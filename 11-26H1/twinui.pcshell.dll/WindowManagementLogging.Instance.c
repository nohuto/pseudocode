/*
 * XREFs of ?Instance@WindowManagementLogging@@KAPEAV1@XZ
 * Callers:
 *     ??$HitTestPartNotifyEvent@AEB_KAEBHAEBE@CSnapComponentTelemetry@@SAXAEB_KAEBHAEBE@Z
 *     ??$WindowTabHostThumbnailRequested@AEBIAEBI_J@WindowTabHostTelemetry@@SAXAEBI0$$QEA_J@Z
 *     ?PositionViewForActivation_@ShellPositionerTelemetry@@QEBAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z
 *     ?StartActivity@ProcessView@CSnapComponentTelemetry@@QEAAXXZ
 *     ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@22@Z
 *     ?StopActivity@FrameworkViewTypeChanged@ShellPositionerTelemetry@@MEAAXXZ
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 *     atexit
 */

struct WindowManagementLogging *WindowManagementLogging::Instance(void)
{
  void (*v1)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL v2; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  v2 = 0;
  if ( __std_init_once_begin_initialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &v2, &v3) && v2 )
  {
    qword_18092F2E8 = 0LL;
    v3 = &qword_18092F2E0;
    qword_18092F2E0 = &ImmersiveIconsLogging::`vftable';
    byte_18092F2F0 = 0;
    dword_18092F2F4 = 0;
    qword_18092F2F8 = (struct _tlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18092F2E0, qword_18092F2F8, v1);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &qword_18092F2E0);
  }
  return (struct WindowManagementLogging *)v3;
}
