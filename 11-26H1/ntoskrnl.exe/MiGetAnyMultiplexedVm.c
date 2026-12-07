/*
 * XREFs of MiGetAnyMultiplexedVm
 * Callers:
 *     HvTrimHive
 *     MiAddLoaderHalIoMappings
 *     MiAddRangeToCrashDump
 *     MiApplyDriverHotPatch
 *     MiBuildPagedPool
 *     MiBuildSystemDataViews
 *     MiCalibrateTbFlush
 *     MiCapturePfnVm
 *     MiConvertHiberPhasePages
 *     MiCountSharedPages
 *     MiCreateInitialSystemWsles
 *     MiDecommitSystemPageTables
 *     MiDeleteBootRange
 *     MiGetCcAccessLog
 *     MiGetNextPageTable
 *     MiInitializeDynamicBitmap
 *     MiInitializeNonPagedPool
 *     MiInitializeSystemPtes
 *     MiInitNucleus
 *     MiInsertInSystemSpace
 *     MiLockAndMapEntireDriver
 *     MiLockPatchIatForDV
 *     MiMakeZeroedPageTablesEx
 *     MiMapDummyPages
 *     MiMapMdlWithLargePages
 *     MiMapSystemImage
 *     MiMarkLargePageMappings
 *     MiMarkNonPagedHiberPhasePages
 *     MiPageBootRegistry
 *     MiProtectLargeKernelHalRange
 *     MiProtectSharedUserPage
 *     MiQueryAddressState
 *     MiReplaceImportEntry
 *     MiSystemFault
 *     MiTranslatePageForCopy
 *     MiTrimAllSystemPagableMemory
 *     MiUnloadSystemImageSoftWsles
 *     MiUpdateCfgSystemWideBitmapWorker
 *     MmLogSystemShareablePfnInfo
 *     MmMapLockedRestartPages
 *     MmMarkHiberPhase
 *     MmProtectDriverSection
 *     MmReapplyBootPatchImports
 *     MmRemoveSystemCacheFromDump
 *     MmUnmapLockedRestartPages
 *     MmWriteSystemImageTracepoint
 * Callees:
 *     <none>
 */

char *__fastcall MiGetAnyMultiplexedVm(int a1)
{
  __int64 v1; // rax
  char *v2; // rcx

  if ( a1 >= 1 )
  {
    v1 = 320LL * a1;
    v2 = (char *)&unk_140E37080;
  }
  else
  {
    v1 = (__int64)a1 << 9;
    v2 = (char *)&unk_140E3D8C0;
  }
  return &v2[v1];
}
