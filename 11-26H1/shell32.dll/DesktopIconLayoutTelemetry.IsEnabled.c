/*
 * XREFs of ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z
 * Callers:
 *     ??$LogAddUnmappedIcon@AEAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SAXAEAVIconGridItemWorker@@@Z
 *     ??$LogIconOnScreenAdjust@AEAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SAXAEAVIconGridItemWorker@@@Z
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 *     ?DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ
 *     ?OnFailure@DesktopIconLayoutDataModel@@AEAAXPEBGAEBUFailureInfo@wil@@_N@Z
 *     ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z
 * Callees:
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z
 */

bool __fastcall DesktopIconLayoutTelemetry::IsEnabled(__int64 a1)
{
  _DWORD *v1; // rcx
  bool result; // al

  v1 = (_DWORD *)wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
                   a1,
                   (void (__cdecl *)())_lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_)[1];
  result = 0;
  if ( v1 )
  {
    return *v1 != 0;
  }
  return result;
}
