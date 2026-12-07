/*
 * XREFs of IPSecInitializePacketQueue
 * Callers:
 *     IPsecInsertProcessedNblToPerSaPacketQueue
 * Callees:
 *     LwAllocQueue
 *     LwInitializeQueueEx
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecInitializePacketQueue(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 result; // rax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp-18h]
  _PROCESSOR_NUMBER ProcNumbera; // [rsp+40h] [rbp-18h]

  v2 = LwAllocQueue((_QWORD *)(a1 + 8));
  if ( v2 )
  {
    return WfpReportSysErrorAsNtStatus(v3, "WFP_ERROR_NONE", v2);
  }
  LOBYTE(ProcNumber.Group) = 1;
  v2 = LwInitializeQueueEx(gIPSec, *(char **)(a1 + 8), (__int64)IPsecPacketQueueWorkerV4, 0LL, 1, 0, 0, 128, ProcNumber);
  if ( v2 )
  {
    return WfpReportSysErrorAsNtStatus(v3, "WFP_ERROR_NONE", v2);
  }
  v2 = LwAllocQueue((_QWORD *)(a1 + 16));
  if ( v2 )
  {
    return WfpReportSysErrorAsNtStatus(v3, "WFP_ERROR_NONE", v2);
  }
  LOBYTE(ProcNumbera.Group) = 1;
  v2 = LwInitializeQueueEx(
         gIPSec,
         *(char **)(a1 + 16),
         (__int64)IPsecPacketQueueWorkerV6,
         0LL,
         1,
         0,
         0,
         128,
         ProcNumbera);
  if ( v2 )
  {
    return WfpReportSysErrorAsNtStatus(v3, "WFP_ERROR_NONE", v2);
  }
  result = 0LL;
  *(_DWORD *)a1 = 1;
  return result;
}
