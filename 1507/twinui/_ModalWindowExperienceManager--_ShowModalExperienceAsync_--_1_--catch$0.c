/*
 * XREFs of _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::catch$0 @ 0x1804FDFC3
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ @ 0x1800D7968 (-Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1804FB178 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::catch_0()
{
  wil::TraceLoggingProvider *v0; // rax
  ModalExperienceManagerTelemetry *v1; // rcx

  v0 = ModalExperienceManagerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v0) )
  {
    ModalExperienceManagerTelemetry::Instance();
    ModalExperienceManagerTelemetry::TraceDebugMsg_(
      v1,
      (const WCHAR *)L"Unexpected exception when adding the view info to the list");
  }
  return &loc_1804FD738;
}
