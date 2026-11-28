/*
 * XREFs of ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1805A8930
 * Callers:
 *     ?GetAppPackageFamilyName@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@PEAPEAG@Z @ 0x1805A8638 (-GetAppPackageFamilyName@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@PEAPEAG@Z.c)
 *     sub_1805BDD14 @ 0x1805BDD14 (sub_1805BDD14.c)
 *     ?AbandonChanges@CItemLayoutResolver@@UEAAJXZ @ 0x1805C67D0 (-AbandonChanges@CItemLayoutResolver@@UEAAJXZ.c)
 *     ?RepairLayoutUncommitted@CItemLayoutResolver@@UEAAJXZ @ 0x1805C8170 (-RepairLayoutUncommitted@CItemLayoutResolver@@UEAAJXZ.c)
 *     ?s_CreateMigrationHandler@CItemLayoutResolver@@CAJAEBULayoutMigrationOptions@@PEAPEAUIItemMigrationHandler@@@Z @ 0x1805C8E58 (-s_CreateMigrationHandler@CItemLayoutResolver@@CAJAEBULayoutMigrationOptions@@PEAPEAUIItemMigrat.c)
 *     sub_1805DD8AC @ 0x1805DD8AC (sub_1805DD8AC.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x18008A388 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::ReportFailure_Hr((__int64)this, a2, a3, 0LL, 0LL);
}
