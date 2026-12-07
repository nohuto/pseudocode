/*
 * XREFs of PspLockProcessSharedUnsafe
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

signed __int64 __fastcall PspLockProcessSharedUnsafe(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  volatile signed __int64 *v4; // rdi
  AutoBoost *v5; // rbx
  signed __int64 result; // rax

  v4 = (volatile signed __int64 *)(a1 + 456);
  v5 = (AutoBoost *)KeAbPreAcquire(a1 + 456, 0LL, 0LL, a4);
  result = _InterlockedCompareExchange64(v4, 17LL, 0LL);
  if ( result )
  {
    result = ExfAcquirePushLockSharedEx((unsigned __int64 *)v4, 0, v5, (struct _KLOCK_ENTRIES *)v4);
  }
  if ( v5 )
  {
    result = KiAbpGlobalState;
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v5 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v5 + 10) = 1;
    }
  }
  return result;
}
