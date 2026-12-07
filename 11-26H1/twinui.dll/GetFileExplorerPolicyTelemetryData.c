/*
 * XREFs of ?GetFileExplorerPolicyTelemetryData@@YAAEBUFileExplorerPolicyTelemetryData@@XZ
 * Callers:
 *     ?CompleteFileUpdate@CAppInstanceView@@UEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAUIBindCtx@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerPolicy_2021@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ShouldNavigateToKnownFolder@NamespaceRestrictionHelper@@QEAAJPEBU_GUID@@PEA_N@Z
 */

// Hidden C++ exception states: #wind=1
const struct FileExplorerPolicyTelemetryData *GetFileExplorerPolicyTelemetryData(void)
{
  __int64 v0; // r8
  int ShouldNavigateToKnownFolder; // eax
  int v2; // eax
  wil::details::in1diag3 *v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  InitOnceExecuteOnce(
    &s_initTelemetryData,
    (PINIT_ONCE_FN)_lambda_ac57269b8cc504f1eed07d275eb404b5_::_lambda_invoker_cdecl_,
    0LL,
    0LL);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerPolicy_2021>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_FileExplorerPolicy_2021>::GetImpl'::`2'::impl,
    1u,
    v0);
  v6 = 0LL;
  ShouldNavigateToKnownFolder = NamespaceRestrictionHelper::ShouldNavigateToKnownFolder(
                                  (NamespaceRestrictionHelper *)&v6,
                                  &FOLDERID_ComputerFolder,
                                  &g_cachedPolicyData);
  if ( ShouldNavigateToKnownFolder < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      186LL,
      (__int64)"shell\\inc\\SyncRootUtils.h",
      (const char *)(unsigned int)ShouldNavigateToKnownFolder);
  }
  v2 = NamespaceRestrictionHelper::ShouldNavigateToKnownFolder(
         (NamespaceRestrictionHelper *)&v6,
         &FOLDERID_NetworkFolder,
         &g_cachedPolicyData + 1);
  v3 = retaddr;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      187LL,
      (__int64)"shell\\inc\\SyncRootUtils.h",
      (const char *)(unsigned int)v2);
  }
  *(&g_cachedPolicyData + 2) = (unsigned int)IsDesktopExplorerProcess(v3) != 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (const struct FileExplorerPolicyTelemetryData *)&g_cachedPolicyData;
}
