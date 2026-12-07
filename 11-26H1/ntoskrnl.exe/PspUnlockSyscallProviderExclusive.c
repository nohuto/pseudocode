/*
 * XREFs of PspUnlockSyscallProviderExclusive
 * Callers:
 *     PspAttachProcessToSyscallProvider
 *     PspDetachProcessFromSyscallProvider
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 */

void __fastcall PspUnlockSyscallProviderExclusive(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = a1 + 64;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 64), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 64));
  }
  KeAbPostRelease(v1);
  KeLeaveCriticalRegion();
}
