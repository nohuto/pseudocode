/*
 * XREFs of ?DismissExperience@ModalExperienceDialog@@AEAAXXZ
 * Callers:
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z
 *     ?OnDismiss@ModalExperienceDialog@@UEAAJXZ
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ
 *     _lambda_585eb69854ab49d3b576d2a174270b4b_::operator()
 *     _lambda_93dca31ea19bab29293211be26f69c10_::operator()
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::catch$10
 *     wil::details::ScopeExitFn__lambda_42df815c7210f3d23cd10cb6edfab669___::_ScopeExitFn__lambda_42df815c7210f3d23cd10cb6edfab669___
 * Callees:
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??B?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEBA_NXZ
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ
 *     ?swap@?$shared_ptr@UViewInfoAuto@@@std@@QEAAXAEAV12@@Z
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall ModalExperienceDialog::DismissExperience(ModalExperienceDialog *this)
{
  __int64 *v2; // rcx
  __int64 v3; // rcx
  ModalExperienceManagerTelemetry **Reserved1; // rbx
  __int64 v5; // rcx
  ModalExperienceManagerTelemetry *v6; // rcx
  HSTRING_HEADER v7; // [rsp+20h] [rbp-18h] BYREF
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+8h] BYREF

  std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(&v7);
  ObjectWithSrwLock::LockExclusive((RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16), &v8);
  if ( std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::operator bool((_QWORD *)this + 21) )
  {
    std::shared_ptr<ViewInfoAuto>::swap(v2, (__int64 *)&v7);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v8);
  if ( std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::operator bool(&v7) )
  {
    Reserved1 = (ModalExperienceManagerTelemetry **)v7.Reserved.Reserved1;
    if ( ModalExperienceManagerTelemetry::IsEnabled(v3) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v5,
        (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v6, L"DismissExperience", Reserved1[4]);
    }
    ModalWindowExperienceManager::Dismiss(
      (ModalWindowExperienceManager *)(*((_QWORD *)this + 20) + 120LL),
      (struct EventRegistrationToken)Reserved1[4]);
  }
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref(&v7);
}
