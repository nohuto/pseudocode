/*
 * XREFs of PspLockProcessShared
 * Callers:
 *     DbgkForwardException
 *     NtQueryInformationProcess
 *     NtSetInformationThread
 *     PsCaptureExceptionPort
 *     PspApplyCoreIsolationPolicy
 *     PspAssignCpuPartitionsToProcessByHandle
 *     PspAssignPrimaryToken
 *     PspChargeProcessWakeCounter
 *     PspGetPreviousProcessThread
 *     PspInheritSyscallProvider
 *     PsSwapProcessWorkingSet
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

__int64 __fastcall PspLockProcessShared(__int64 a1, __int64 a2)
{
  volatile signed __int64 *v2; // rdi
  __int64 v3; // rbx
  __int64 result; // rax

  --*(_WORD *)(a2 + 484);
  v2 = (volatile signed __int64 *)(a1 + 456);
  v3 = KeAbPreAcquire((struct _KTHREAD *)(a1 + 456), 0LL);
  result = _InterlockedCompareExchange64(v2, 17LL, 0LL);
  if ( result )
  {
    result = ExfAcquirePushLockSharedEx(v2, 0LL, v3, v2);
  }
  if ( v3 )
  {
    result = KiAbpGlobalState;
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v3 + 33) |= 2u;
    }
    else
    {
      *(_BYTE *)(v3 + 10) = 1;
    }
  }
  return result;
}
