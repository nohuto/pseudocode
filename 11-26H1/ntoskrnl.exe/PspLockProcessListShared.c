/*
 * XREFs of PspLockProcessListShared
 * Callers:
 *     PsChangeQuantumTable
 *     PsGetNextProcessEx
 *     PsGetPreviousProcess
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

signed __int64 __fastcall PspLockProcessListShared(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  AutoBoost *v4; // rbx
  signed __int64 result; // rax

  --*(_WORD *)(a1 + 486);
  v4 = (AutoBoost *)KeAbPreAcquire((__int64)&PspActiveProcessLock, 0LL, 0LL, a4);
  result = _InterlockedCompareExchange64((volatile signed __int64 *)&PspActiveProcessLock, 17LL, 0LL);
  if ( result )
  {
    result = ExfAcquirePushLockSharedEx(&PspActiveProcessLock, 0, v4, (struct _KLOCK_ENTRIES *)&PspActiveProcessLock);
  }
  if ( v4 )
  {
    result = KiAbpGlobalState;
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v4 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v4 + 10) = 1;
    }
  }
  return result;
}
