/*
 * XREFs of PspUnlockProcessSharedUnsafe
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 */

void __fastcall PspUnlockProcessSharedUnsafe(__int64 a1)
{
  unsigned __int64 *v1; // rbx

  v1 = (unsigned __int64 *)(a1 + 456);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 456), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v1);
  }
  KeAbPostRelease((ULONG_PTR)v1);
}
