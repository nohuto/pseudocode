/*
 * XREFs of MmUnlockPagableImageSection
 * Callers:
 *     BgkpUnlockBgfxCodeSection
 *     DifMmUnlockPagableImageSectionWrapper
 *     ExQuerySystemLockInformation
 *     HalpPowerInitSystem
 *     HalpPowerStateCallback
 *     IopLiveDumpCapture
 *     IoUnregisterShutdownNotification
 *     KiInitializeMTRR
 *     KiStartDynamicProcessor
 *     MiApplyImageHotPatch
 *     MiInitSystem
 *     MiMirrorComplete
 *     MiShutdownSystem
 *     PnprUnlockPagesForReplace
 *     PopDirectedDripsNotifyAppsAndServices
 *     PopUnlockAfterSleepWorker
 *     PoRunDownDeviceObject
 *     VfClearDifWithoutReboot
 * Callees:
 *     MiUnlockImageSection
 *     MmFindDataTableEntryByAddress
 *     MmLockLoadedModuleListShared
 *     MmUnlockLoadedModuleListShared
 */

void __stdcall MmUnlockPagableImageSection(PVOID ImageSectionHandle)
{
  __int64 *DataTableEntryByAddress; // rax
  char v3; // r11
  __int64 v4; // rcx
  __int64 v5; // rdi
  unsigned __int64 v6; // r8
  __int64 v7; // rdx

  if ( ImageSectionHandle != (PVOID)1 )
  {
    MmLockLoadedModuleListShared();
    DataTableEntryByAddress = MmFindDataTableEntryByAddress((unsigned __int64)ImageSectionHandle);
    LOBYTE(v4) = v3;
    v5 = (__int64)DataTableEntryByAddress;
    MmUnlockLoadedModuleListShared(v4);
    if ( !v5 )
    {
      KeBugCheckEx(0x1Au, 0x1012uLL, (ULONG_PTR)ImageSectionHandle, 0LL, 0LL);
    }
    v6 = *(_QWORD *)(v5 + 288);
    v7 = (__int64)((__int64)ImageSectionHandle - v6) / 40;
    if ( (unsigned __int64)ImageSectionHandle < v6 || (unsigned int)v7 >= *(_DWORD *)(v5 + 296) )
    {
      KeBugCheckEx(0x1Au, 0x1013uLL, (ULONG_PTR)ImageSectionHandle, (unsigned int)v7, *(unsigned int *)(v5 + 296));
    }
    MiUnlockImageSection(
      v5,
      (volatile signed __int32 *)(*(_QWORD *)(v5 + 200) + 12LL * (unsigned int)v7),
      (ULONG_PTR)ImageSectionHandle);
  }
}
