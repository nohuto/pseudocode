/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_ac57269b8cc504f1eed07d275eb404b5_@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOneDriveRedirectedKnownFolders@@YA?AW4RedirectedKnownFolders@@XZ
 *     ?GetOneDriveSyncRootCount@@YAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerPolicy_2021@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall _lambda_ac57269b8cc504f1eed07d275eb404b5_::_lambda_invoker_cdecl_(
        PINIT_ONCE InitOnce,
        PVOID Parameter,
        PVOID *Context)
{
  *(_DWORD *)&g_cachedPolicyData = 0;
  qword_1804DFD2C = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerPolicy_2021>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerPolicy_2021>::GetImpl'::`2'::impl,
    1u,
    (__int64)Context);
  LODWORD(qword_1804DFD2C) = GetOneDriveRedirectedKnownFolders();
  HIDWORD(qword_1804DFD2C) = GetOneDriveSyncRootCount();
  return 1LL;
}
