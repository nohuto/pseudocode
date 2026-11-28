/*
 * XREFs of _guard_dispatch_icall @ 0x140011D20
 * Callers:
 *     ?PmIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z @ 0x140001A20 (-PmIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z.c)
 *     ?PmRead@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140001DB0 (-PmRead@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140001F90 (-PmWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmGlobalDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400021C0 (-PmGlobalDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400021F0 (-PmIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmEnumerateOverlaps@@YAJPEAU_LIST_ENTRY@@_K1P6AJW4_PM_OVERLAP_TYPE@@PEAU_PM_PATCH@@11PEAX@Z4@Z @ 0x140002D50 (-PmEnumerateOverlaps@@YAJPEAU_LIST_ENTRY@@_K1P6AJW4_PM_OVERLAP_TYPE@@PEAU_PM_PATCH@@11PEAX@Z4@Z.c)
 *     ?Initialize@SC_DEVICE@@UEAAJXZ @ 0x140004890 (-Initialize@SC_DEVICE@@UEAAJXZ.c)
 *     ?ResetPartitionCache@SC_DISK@@QEAAJXZ @ 0x140004BD8 (-ResetPartitionCache@SC_DISK@@QEAAJXZ.c)
 *     ?ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x140005214 (-ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?Initialize@SC_DISK@@UEAAJXZ @ 0x140009910 (-Initialize@SC_DISK@@UEAAJXZ.c)
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x14000B8BC (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x14000B944 (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x14000BA28 (wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState.c)
 *     ?PartitionReleaseRundownExclusive@@YAXPEAU_PARTITION_EXTENSION@@@Z @ 0x14000C134 (-PartitionReleaseRundownExclusive@@YAXPEAU_PARTITION_EXTENSION@@@Z.c)
 *     ?UpdateControl@SC_DISK@@QEAAJXZ @ 0x14000FCDC (-UpdateControl@SC_DISK@@QEAAJXZ.c)
 *     ?WriteSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x14000FDF8 (-WriteSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z @ 0x14001056C (-WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z.c)
 *     ?ZeroMetadata@SC_DRIVE@@QEAAJXZ @ 0x140010634 (-ZeroMetadata@SC_DRIVE@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x140013010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 *     _tlgEnableCallback @ 0x1400272C0 (_tlgEnableCallback.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall guard_dispatch_icall()
{
  __int64 (__fastcall *v0)(); // rax

  return v0();
}
