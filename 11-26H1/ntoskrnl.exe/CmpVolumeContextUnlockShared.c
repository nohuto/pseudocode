/*
 * XREFs of CmpVolumeContextUnlockShared
 * Callers:
 *     CmpVolumeContextCanHiveSectionBeExtended
 *     CmpVolumeContextMustHiveFilePagesBeKeptLocal
 *     CmpVolumeContextSendDeviceUsageNotification
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 */

void __fastcall CmpVolumeContextUnlockShared(__int64 a1)
{
  unsigned __int64 *v1; // rbx

  v1 = (unsigned __int64 *)(a1 + 56);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 56), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v1);
  }
  KeAbPostRelease((ULONG_PTR)v1);
}
