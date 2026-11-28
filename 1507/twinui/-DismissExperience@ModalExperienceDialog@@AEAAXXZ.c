/*
 * XREFs of ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1804F7CCC
 * Callers:
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1804F8750 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch$0 @ 0x1804F8AD5 (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--catch$0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ @ 0x1800D7968 (-Instance@ModalExperienceManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1804F7C70 (-Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x1804F8DB0 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x1804FB0E0 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ModalExperienceDialog::DismissExperience(ModalExperienceDialog *this)
{
  std::_Ref_count_base *v2; // rdi
  struct EventRegistrationToken *v3; // rbx
  wil::TraceLoggingProvider *v4; // rax
  ModalExperienceManagerTelemetry *v5; // rcx
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+8h] BYREF

  ObjectWithSrwLock::LockExclusive((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8, &SRWLock);
  if ( *((_QWORD *)this + 14) )
  {
    v2 = (std::_Ref_count_base *)*((_QWORD *)this + 15);
    *((_QWORD *)this + 15) = 0LL;
    v3 = (struct EventRegistrationToken *)*((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = 0LL;
  }
  else
  {
    v2 = 0LL;
    v3 = 0LL;
  }
  ReleaseSRWLockExclusive(SRWLock);
  if ( v3 )
  {
    v4 = ModalExperienceManagerTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
    {
      ModalExperienceManagerTelemetry::Instance();
      ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v5, L"DismissExperience", v3[4].value);
    }
    ModalWindowExperienceManager::Dismiss((ModalWindowExperienceManager *)(*((_QWORD *)this + 13) + 96LL), v3[4]);
  }
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
}
