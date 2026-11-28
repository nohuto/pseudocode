/*
 * XREFs of IPSecInitializePacketQueue @ 0x14019B89C
 * Callers:
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x14019A880 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     LwAllocQueue @ 0x140171E0C (LwAllocQueue.c)
 *     LwInitializeQueueEx @ 0x14017204C (LwInitializeQueueEx.c)
 */

__int64 __fastcall IPSecInitializePacketQueue(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 result; // rax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp-18h]
  _PROCESSOR_NUMBER ProcNumbera; // [rsp+40h] [rbp-18h]

  v2 = LwAllocQueue((__int64 *)(a1 + 8));
  if ( v2 )
    return WfpReportSysErrorAsNtStatus(v3, (int)"WFP_ERROR_NONE", v2);
  LOBYTE(ProcNumber.Group) = 1;
  v2 = LwInitializeQueueEx(gIPSec, *(char **)(a1 + 8), (__int64)IPsecPacketQueueWorkerV4, 0LL, 1, 0, 0, 128, ProcNumber);
  if ( v2 )
    return WfpReportSysErrorAsNtStatus(v3, (int)"WFP_ERROR_NONE", v2);
  v2 = LwAllocQueue((__int64 *)(a1 + 16));
  if ( v2 )
    return WfpReportSysErrorAsNtStatus(v3, (int)"WFP_ERROR_NONE", v2);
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
    return WfpReportSysErrorAsNtStatus(v3, (int)"WFP_ERROR_NONE", v2);
  result = 0LL;
  *(_DWORD *)a1 = 1;
  return result;
}
