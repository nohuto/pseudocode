/*
 * XREFs of MiUnlockSystemCacheInit
 * Callers:
 *     MiLateInitializeSystemCache
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 */

void __fastcall MiUnlockSystemCacheInit(__int64 a1, __int64 a2)
{
  ULONG_PTR v3; // rdi

  v3 = a1 + 2760;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 2760), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 2760));
  }
  KeAbPostRelease(v3);
  if ( (*(_WORD *)(a2 + 486))++ == 0xFFFF && *(_QWORD *)(a2 + 152) != a2 + 152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
