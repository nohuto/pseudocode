/*
 * XREFs of ??4?$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z
 *     ?_ExtractViewInfoForView@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?RuntimeClassInitialize@CGlobalRudeWindowManager@@QEAAJPEAUIRudeWindowWin32Functions@@@Z
 *     ?SubscribeToServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z
 *     _lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator()
 * Callees:
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAA@$$QEAV01@@Z
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?swap@?$shared_ptr@UViewInfoAuto@@@std@@QEAAXAEAV12@@Z
 */

__int64 *__fastcall std::shared_ptr<wil::srwlock>::operator=(__int64 *a1, _QWORD *a2)
{
  __int64 *v3; // rax
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
         v5,
         a2);
  std::shared_ptr<ViewInfoAuto>::swap(v3, a1);
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v5);
  return a1;
}
