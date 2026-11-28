/*
 * XREFs of ??0?$DelegateInvokeHelper@U?$IEventHandler@_N@Foundation@Windows@@V_lambda_40faed0f44fdb2c9089c4360c769fbf7_@@$0?0PEAUIInspectable@@E@?$DelegateArgTraits@P8?$IEventHandler_impl@U?$AggregateType@_NE@Internal@Foundation@Windows@@@Foundation@Windows@@EAAJPEAUIInspectable@@E@Z@Details@WRL@Microsoft@@QEAA@$$QEAV_lambda_40faed0f44fdb2c9089c4360c769fbf7_@@@Z @ 0x1803633C8
 * Callers:
 *     ??$Callback@U?$IEventHandler@_N@Foundation@Windows@@V_lambda_40faed0f44fdb2c9089c4360c769fbf7_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@_N@Foundation@Windows@@@01@$$QEAV_lambda_40faed0f44fdb2c9089c4360c769fbf7_@@@Z @ 0x1803632B8 (--$Callback@U-$IEventHandler@_N@Foundation@Windows@@V_lambda_40faed0f44fdb2c9089c4360c769fbf7_@@.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IEventHandler_impl<Windows::Foundation::Internal::AggregateType<bool,unsigned char>>::*)(IInspectable *,unsigned char)>::DelegateInvokeHelper<Windows::Foundation::IEventHandler<bool>,_lambda_40faed0f44fdb2c9089c4360c769fbf7_,-1,IInspectable *,unsigned char>::DelegateInvokeHelper<Windows::Foundation::IEventHandler<bool>,_lambda_40faed0f44fdb2c9089c4360c769fbf7_,-1,IInspectable *,unsigned char>(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a1 = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<bool>>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_OWORD *)(a1 + 16) = *(_OWORD *)a2;
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)a1 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IEventHandler_impl<Windows::Foundation::Internal::AggregateType<bool,unsigned char>>::*)(IInspectable *,unsigned char)>::DelegateInvokeHelper<Windows::Foundation::IEventHandler<bool>,_lambda_40faed0f44fdb2c9089c4360c769fbf7_,-1,IInspectable *,unsigned char>::`vftable';
  return a1;
}
