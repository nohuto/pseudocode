/*
 * XREFs of RtlWalkFrameChain
 * Callers:
 *     CmpGetSharedLockHandle
 *     CmpGetThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpIsRegistryLockAcquiredRecursively
 *     CmpRecordRegistryLockRelease
 *     CmpRecordRegistryLockSharedAcquire
 *     CmpTestRegistryLock
 *     CmpTestRegistryLockExclusive
 *     EtwpCovSampCaptureKernelStack
 *     EtwpCovSampCaptureUserStack
 *     EtwpExpandedStackWalk
 *     EtwpGetStackExtendedHeaderItem
 *     EtwpTraceStackWalk
 *     EtwTimLogRedirectionTrustPolicy
 *     ExpUpdateDebugInfo
 *     KiDpcWatchdogCaptureStack
 *     PoDiagCaptureUsermodeStack
 *     PspCriticalProcessDeathUserModulesCollect
 *     RtlCaptureStackBackTrace
 *     SepCreateTokenEx
 *     SepDuplicateToken
 *     SepFilterToken
 *     SepGetStackTraceHash
 * Callees:
 *     KeGetCurrentStackPointer
 *     MmCanThreadFault
 *     RtlpGetStackLimits
 *     RtlpWalkFrameChain
 */

ULONG __stdcall RtlWalkFrameChain(PVOID *Callers, ULONG Count, ULONG Flags)
{
  char v3; // di
  ULONG v6; // ebx
  BOOL v7; // r14d
  ULONG result; // eax
  int v9; // ecx
  unsigned __int64 v10[9]; // [rsp+30h] [rbp-48h] BYREF
  char *v11; // [rsp+98h] [rbp+20h] BYREF

  v3 = Flags;
  if ( (Flags & 0xFFFF00FC) != 0 )
  {
    return 0;
  }
  v6 = Flags >> 8;
  if ( Flags >> 8 > 0xFE )
  {
    return 0;
  }
  if ( Count == -1 )
  {
    return 0;
  }
  v7 = (Flags & 2) == 0;
  if ( !MmCanThreadFault() && (v3 & 1) != 0 )
  {
    return 0;
  }
  v10[0] = 0LL;
  v11 = 0LL;
  if ( !RtlpGetStackLimits(&v11, v10) || (unsigned __int64)(KeGetCurrentStackPointer() - v11) < 0xE30 )
  {
    return 0;
  }
  v9 = RtlpWalkFrameChain((__int64)Callers, v7 + Count, v3 & 3, v6 + v7, 0LL);
  result = v9 - v7;
  if ( !v9 )
  {
    return 0;
  }
  return result;
}
