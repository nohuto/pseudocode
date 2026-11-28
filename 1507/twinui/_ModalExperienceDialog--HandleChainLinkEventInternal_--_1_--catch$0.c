/*
 * XREFs of _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch$0 @ 0x1804F8AD5
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ @ 0x1800D7968 (-Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1804F7CCC (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1804FB178 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch_0(__int64 a1, __int64 a2)
{
  wil::TraceLoggingProvider *v3; // rax
  ModalExperienceManagerTelemetry *v4; // rcx

  v3 = ModalExperienceManagerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v3) )
  {
    ModalExperienceManagerTelemetry::Instance();
    ModalExperienceManagerTelemetry::TraceDebugMsg_(
      v4,
      L"Unexpected exception in HandleChainLinkEventInternal -- dismissing modal dialog");
  }
  ModalExperienceDialog::DismissExperience(*(ModalExperienceDialog **)(a2 + 272));
  return &loc_1804F8A90;
}
