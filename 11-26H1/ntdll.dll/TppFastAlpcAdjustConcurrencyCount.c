/*
 * XREFs of TppFastAlpcAdjustConcurrencyCount
 * Callers:
 *     TpAlpcRegisterCompletionList
 *     TpCallbackMayRunLong
 * Callees:
 *     NtAlpcSetInformation
 */

__int64 __fastcall TppFastAlpcAdjustConcurrencyCount(PTP_ALPC a1)
{
  __int64 result; // rax
  signed __int32 LastConcurrencyCount; // r8d
  _TP_POOL *Pool; // rax
  signed __int32 v5; // ecx
  signed __int32 v6; // edx
  void *AlpcPort; // rcx
  signed __int32 PortInformation; // [rsp+30h] [rbp+8h] BYREF

  result = a1->Flags & 3;
  if ( (a1->Flags & 3) == 3 )
  {
    while ( 1 )
    {
      LastConcurrencyCount = a1->LastConcurrencyCount;
      Pool = a1->CleanupGroupMember.Pool;
      if ( !Pool || (result = Pool->SelectedCpuSetCount, !(_DWORD)result) )
      {
        result = SharedUserData.ActiveProcessorCount;
      }
      v5 = result + a1->CleanupGroupMember.Pool->LongRunningWorkerCount;
      v6 = result + v5;
      if ( LastConcurrencyCount >= v5 && LastConcurrencyCount <= (int)result + v6 )
      {
        break;
      }
      if ( LastConcurrencyCount == _InterlockedCompareExchange(&a1->LastConcurrencyCount, v6, LastConcurrencyCount) )
      {
        AlpcPort = a1->AlpcPort;
        PortInformation = v6;
        NtAlpcSetInformation(AlpcPort, AlpcAdjustCompletionListConcurrencyCountInformation, &PortInformation, 4u);
      }
    }
  }
  return result;
}
