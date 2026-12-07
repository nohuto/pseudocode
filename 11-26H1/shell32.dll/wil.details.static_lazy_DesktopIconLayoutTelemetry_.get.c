/*
 * XREFs of ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z
 * Callers:
 *     ??$LogAddUnmappedIcon@AEAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SAXAEAVIconGridItemWorker@@@Z
 *     ??$LogIconOnScreenAdjust@AEAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SAXAEAVIconGridItemWorker@@@Z
 *     ?DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ
 *     ?OnFailure@DesktopIconLayoutDataModel@@AEAAXPEBGAEBUFailureInfo@wil@@_N@Z
 *     ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z
 *     ?TraceLoggingInfo@DesktopIconLayoutTelemetry@@SAXPEBDZZ
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 *     atexit
 */

__int64 *__fastcall wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  v7 = 0;
  if ( __std_init_once_begin_initialize(&`DesktopIconLayoutTelemetry::Instance'::`2'::wrapper, 0, &v7, (LPVOID *)&v6)
    && v7 )
  {
    v4 = &`DesktopIconLayoutTelemetry::Instance'::`2'::wrapper;
    v6 = &qword_180729CA0;
    qword_180729CA8 = 0LL;
    qword_180729CA0 = (__int64)&DesktopWallpaperTelemetry::`vftable';
    byte_180729CB0 = 0;
    dword_180729CB4 = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<DesktopIconLayoutTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v6;
}
