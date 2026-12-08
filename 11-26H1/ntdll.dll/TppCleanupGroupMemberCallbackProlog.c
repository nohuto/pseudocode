/*
 * XREFs of TppCleanupGroupMemberCallbackProlog
 * Callers:
 *     TppExecuteWaitCallback
 *     TppIopExecuteCallback
 *     TppJobpExecuteCallback
 * Callees:
 *     __security_check_cookie
 *     NtAlpcSetInformation
 *     NtSetInformationThread
 *     NtSetInformationWorkerFactory
 *     NtTraceEvent
 *     RtlActivateActivationContextUnsafeFast
 *     RtlGetCurrentServiceSessionId
 *     TppRaiseInvalidParameter
 */

int __fastcall TppCleanupGroupMemberCallbackProlog(_TP_CALLBACK_INSTANCE *a1, __int64 a2)
{
  bool v4; // zf
  _TPP_CLEANUP_GROUP_MEMBER *CleanupGroupMember; // rdi
  _TP_POOL *Pool; // rdi
  signed __int32 v7; // r14d
  signed __int64 Exchange; // rax
  signed __int64 v9; // r8
  _TP_ALPC *AlpcWorkItem; // rbp
  void *v11; // rcx
  unsigned __int8 *v12; // rdi
  struct _TEB *v13; // rax
  void *SubProcessTag; // r8
  _DWORD *SharedData; // rdx
  _BYTE *v16; // rdx
  struct _TEB *v17; // rax
  unsigned __int64 *v18; // rdi
  signed __int32 LastConcurrencyCount; // r8d
  _TP_POOL *v20; // rax
  unsigned int ActiveProcessorCount; // eax
  signed __int32 v22; // ecx
  signed __int32 v23; // edx
  void *AlpcPort; // rcx
  int WorkerFactoryInformation; // [rsp+20h] [rbp-58h] BYREF
  signed __int64 PortInformation; // [rsp+28h] [rbp-50h] BYREF
  _OWORD Fields[2]; // [rsp+30h] [rbp-48h] BYREF
  int v29; // [rsp+50h] [rbp-28h]
  int v30; // [rsp+54h] [rbp-24h]

  if ( (unsigned __int64)(*(_QWORD *)(a2 + 96) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    a1->ActivationFrame.Size = 72LL;
    a1->ActivationFrame.Format = 1;
    RtlActivateActivationContextUnsafeFast(a1, *(_QWORD *)(a2 + 96));
    *((_BYTE *)a1 + 76) |= 1u;
  }
  a1->CallbackEpilogFlags |= 0x240u;
  a1->CleanupGroupMember = (_TPP_CLEANUP_GROUP_MEMBER *)a2;
  if ( (*(_DWORD *)(a2 + 168) & 3) == 1 )
  {
    v4 = a1->CallbackRunType == TppCallbackRunTypeNormal;
    WorkerFactoryInformation = 0;
    if ( v4 )
    {
      CleanupGroupMember = a1->CleanupGroupMember;
      if ( CleanupGroupMember )
      {
        Pool = CleanupGroupMember->Pool;
      }
      else
      {
        Pool = a1->Pool;
      }
      if ( Pool && TppPoolpSerializedPool != Pool )
      {
        v7 = _InterlockedDecrement(&Pool->AvailableWorkerCount);
        _InterlockedIncrement(&Pool->LongRunningWorkerCount);
        _m_prefetchw((const void *)&Pool->QueueState);
        Exchange = Pool->QueueState.Exchange;
        PortInformation = Exchange;
        do
        {
          v9 = Exchange;
          LODWORD(PortInformation) = ((__int16)Exchange + 1) ^ (Exchange ^ ((__int16)Exchange + 1)) & 0xFFFF0000;
          Exchange = _InterlockedCompareExchange64(&Pool->QueueState.Exchange, PortInformation, Exchange);
          PortInformation = Exchange;
        }
        while ( Exchange != v9 );
        a1->CallbackEpilogFlags |= 0x10u;
        AlpcWorkItem = a1->AlpcWorkItem;
        a1->CallbackRunType = TppCallbackRunTypeLong;
        if ( AlpcWorkItem && (AlpcWorkItem->Flags & 3) == 3 )
        {
          while ( 1 )
          {
            LastConcurrencyCount = AlpcWorkItem->LastConcurrencyCount;
            v20 = AlpcWorkItem->CleanupGroupMember.Pool;
            if ( !v20 || (ActiveProcessorCount = v20->SelectedCpuSetCount) == 0 )
            {
              ActiveProcessorCount = SharedUserData.ActiveProcessorCount;
            }
            v22 = ActiveProcessorCount + AlpcWorkItem->CleanupGroupMember.Pool->LongRunningWorkerCount;
            v23 = ActiveProcessorCount + v22;
            if ( LastConcurrencyCount >= v22 && LastConcurrencyCount <= (int)(ActiveProcessorCount + v23) )
            {
              break;
            }
            if ( LastConcurrencyCount == _InterlockedCompareExchange(
                                           &AlpcWorkItem->LastConcurrencyCount,
                                           v23,
                                           LastConcurrencyCount) )
            {
              AlpcPort = AlpcWorkItem->AlpcPort;
              LODWORD(PortInformation) = v23;
              NtAlpcSetInformation(AlpcPort, AlpcAdjustCompletionListConcurrencyCountInformation, &PortInformation, 4u);
            }
          }
        }
        if ( !v7 )
        {
          WorkerFactoryInformation = 1;
          NtSetInformationWorkerFactory(Pool->WorkerFactory, WorkerFactoryCallbackType, &WorkerFactoryInformation, 4u);
        }
      }
    }
    else
    {
      TppRaiseInvalidParameter();
    }
  }
  v11 = *(void **)(a2 + 104);
  if ( v11 )
  {
    a1->SubProcessTag = v11;
    v12 = (_BYTE *)(&SharedUserData + 912);
    v13 = NtCurrentTeb();
    SubProcessTag = v13->SubProcessTag;
    v13->SubProcessTag = v11;
    SharedData = NtCurrentPeb()->SharedData;
    if ( SharedData && *SharedData )
    {
      v16 = (char *)NtCurrentPeb()->SharedData + 566;
    }
    else
    {
      v16 = (_BYTE *)(&SharedUserData + 912);
    }
    if ( *v16 && v11 != SubProcessTag )
    {
      memset(Fields, 0, sizeof(Fields));
      WORD3(Fields[0]) = 1349;
      v29 = (int)SubProcessTag;
      v30 = (int)v11;
      if ( RtlGetCurrentServiceSessionId() )
      {
        v12 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 566;
      }
      NtTraceEvent((HANDLE)*v12, 0x402u, 8u, Fields);
    }
  }
  v17 = NtCurrentTeb();
  v18 = (unsigned __int64 *)(a2 + 128);
  v17->ActivityId = *(_GUID *)(a2 + 112);
  if ( a2 != -128 )
  {
    if ( *(_QWORD *)NtCurrentTeb()->WorkingOnBehalfTicket == *v18 )
    {
LABEL_23:
      v17 = (struct _TEB *)*v18;
      a1->WorkOnBehalf = *v18;
      return (int)v17;
    }
    LODWORD(v17) = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadWorkOnBehalfTicket, v18, 8u);
    if ( (int)v17 >= 0 )
    {
      *(_QWORD *)NtCurrentTeb()->WorkingOnBehalfTicket = *v18;
      goto LABEL_23;
    }
  }
  return (int)v17;
}
