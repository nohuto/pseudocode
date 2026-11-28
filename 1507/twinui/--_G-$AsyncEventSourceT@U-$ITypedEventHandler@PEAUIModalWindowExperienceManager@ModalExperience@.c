/*
 * XREFs of ??_G?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QEAAPEAXI@Z @ 0x1804F6D58
 * Callers:
 *     _std::shared_ptr_wil::AsyncEventSourceT_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager_____ptr64_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____ptr64__Windows::Internal::GitEventSourceSupportsAgile_Microsoft::WRL::InvokeModeOptions_2__1_wil::err_returncode_policy___::_Resetp_wil::AsyncEventSourceT_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager_____ptr64_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____ptr64__Windows::Internal::GitEventSourceSupportsAgile_Microsoft::WRL::InvokeModeOptions_2__1_wil::err_returncode_policy____::_1_::catch$0 @ 0x1804F54EE (_std--shared_ptr_wil--AsyncEventSourceT_Windows--Foundation--ITypedEventHandler_Windows--Interna.c)
 *     ?_Destroy@?$_Ref_count@V?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@@std@@EEAAXXZ @ 0x1804FB8C0 (-_Destroy@-$_Ref_count@V-$AsyncEventSourceT@U-$ITypedEventHandler@PEAUIModalWindowExperienceMana.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038040 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAXPEAU_TP_WORK@@@Z @ 0x1804F7C40 (-Destroy@-$DestroyThreadPoolWork@$00@details@wil@@SAXPEAU_TP_WORK@@@Z.c)
 *     ?_Delete@?$unique_ptr@UAsyncEventWorkItemBase@details@wil@@U?$default_delete@UAsyncEventWorkItemBase@details@wil@@@wistd@@@wistd@@AEAAXXZ @ 0x1804FB7C0 (-_Delete@-$unique_ptr@UAsyncEventWorkItemBase@details@wil@@U-$default_delete@UAsyncEventWorkItem.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x1804FE5D4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 */

_QWORD *__fastcall wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::`scalar deleting destructor'(
        _QWORD *a1)
{
  volatile int *v2; // rdx
  CO_MTA_USAGE_COOKIE v3; // rcx
  LPSTREAM *v4; // rcx

  wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,0,std::nullptr_t>>::reset(
    a1 + 6,
    0LL);
  wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase>>::_Delete(a1 + 8);
  if ( a1[6] )
    wil::details::DestroyThreadPoolWork<1>::Destroy();
  v3 = (CO_MTA_USAGE_COOKIE)a1[5];
  if ( v3 )
    CoDecrementMTAUsage(v3);
  v4 = (LPSTREAM *)a1[1];
  if ( v4 )
  {
    a1[1] = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v4,
      v2);
  }
  operator delete(a1);
  return a1;
}
