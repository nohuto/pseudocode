/*
 * XREFs of TpCallbackMayRunLong
 * Callers:
 *     RtlpTpWorkCallback
 *     TppAlpcpExecuteCallback
 *     TppWorkCallbackPrologRelease
 * Callees:
 *     NtSetInformationWorkerFactory
 *     TppFastAlpcAdjustConcurrencyCount
 *     TppRaiseInvalidParameter
 */

NTSTATUS TpCallbackMayRunLong(PTP_CALLBACK_INSTANCE Instance)
{
  _TPP_CLEANUP_GROUP_MEMBER *CleanupGroupMember; // rbx
  _TP_POOL *Pool; // rbx
  signed __int32 v4; // edi
  signed __int64 Exchange; // rax
  signed __int64 v6; // r8
  _TP_ALPC *AlpcWorkItem; // rcx
  NTSTATUS result; // eax
  NTSTATUS v9; // ecx
  int WorkerFactoryInformation; // [rsp+30h] [rbp+8h] BYREF
  signed __int64 v11; // [rsp+38h] [rbp+10h]

  WorkerFactoryInformation = 0;
  if ( !Instance || Instance->CallbackRunType )
  {
    TppRaiseInvalidParameter();
LABEL_20:
    v9 = STATUS_INVALID_PARAMETER;
    goto LABEL_16;
  }
  CleanupGroupMember = Instance->CleanupGroupMember;
  if ( CleanupGroupMember )
  {
    Pool = CleanupGroupMember->Pool;
  }
  else
  {
    Pool = Instance->Pool;
  }
  if ( !Pool )
  {
    goto LABEL_20;
  }
  if ( TppPoolpSerializedPool != Pool )
  {
    v4 = _InterlockedDecrement(&Pool->AvailableWorkerCount);
    _InterlockedIncrement(&Pool->LongRunningWorkerCount);
    _m_prefetchw((const void *)&Pool->QueueState);
    Exchange = Pool->QueueState.Exchange;
    v11 = Exchange;
    do
    {
      v6 = Exchange;
      LODWORD(v11) = ((__int16)Exchange + 1) ^ (Exchange ^ ((__int16)Exchange + 1)) & 0xFFFF0000;
      Exchange = _InterlockedCompareExchange64(&Pool->QueueState.Exchange, v11, Exchange);
      v11 = Exchange;
    }
    while ( Exchange != v6 );
    Instance->CallbackEpilogFlags |= 0x10u;
    AlpcWorkItem = Instance->AlpcWorkItem;
    Instance->CallbackRunType = TppCallbackRunTypeLong;
    if ( AlpcWorkItem )
    {
      TppFastAlpcAdjustConcurrencyCount((__int64)AlpcWorkItem);
    }
    result = 0;
    if ( !v4 )
    {
      WorkerFactoryInformation = 1;
      return NtSetInformationWorkerFactory(
               Pool->WorkerFactory,
               WorkerFactoryCallbackType,
               &WorkerFactoryInformation,
               4u);
    }
    return result;
  }
  v9 = STATUS_NOT_SUPPORTED;
LABEL_16:
  result = 0;
  if ( v9 != STATUS_NOT_SUPPORTED )
  {
    return v9;
  }
  return result;
}
