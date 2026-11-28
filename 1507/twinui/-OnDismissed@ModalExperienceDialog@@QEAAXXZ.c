/*
 * XREFs of ?OnDismissed@ModalExperienceDialog@@QEAAXXZ @ 0x1804F92A4
 * Callers:
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x1804FB8E0 (-_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ @ 0x1800D7968 (-Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?AssertLockNotHeld@ObjectWithSrwLock@@IEAAXXZ @ 0x1804F7770 (-AssertLockNotHeld@ObjectWithSrwLock@@IEAAXXZ.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1804FB178 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

void __fastcall ModalExperienceDialog::OnDismissed(ModalExperienceDialog *this)
{
  wil::TraceLoggingProvider *v2; // rax
  ModalExperienceManagerTelemetry *v3; // rcx

  v2 = ModalExperienceManagerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v2) )
  {
    ModalExperienceManagerTelemetry::Instance();
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v3, L"ModalExpereinceDialog OnDismissed");
  }
  ObjectWithSrwLock::AssertLockNotHeld((RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8));
  Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::RemoveFromChainIfPreviousMatches(this, 0LL);
}
