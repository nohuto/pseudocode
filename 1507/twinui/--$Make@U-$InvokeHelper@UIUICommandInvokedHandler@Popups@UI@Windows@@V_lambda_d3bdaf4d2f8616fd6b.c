/*
 * XREFs of ??$Make@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_d3bdaf4d2f8616fd6b0f8ae7135d20a9_@@$00@Details@WRL@Microsoft@@AEAV_lambda_d3bdaf4d2f8616fd6b0f8ae7135d20a9_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_d3bdaf4d2f8616fd6b0f8ae7135d20a9_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_d3bdaf4d2f8616fd6b0f8ae7135d20a9_@@@Z @ 0x1801E9E5C
 * Callers:
 *     ??$Callback@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_d3bdaf4d2f8616fd6b0f8ae7135d20a9_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIUICommandInvokedHandler@Popups@UI@Windows@@@01@V_lambda_d3bdaf4d2f8616fd6b0f8ae7135d20a9_@@@Z @ 0x1801E9DC8 (--$Callback@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_d3bdaf4d2f8616fd6b0f8ae7135d20.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180110570 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUICommandInvokedHandler@Popups@UI@Windows@@VNil@Details@23@V8923@V8923@V8923@V8923@V8923@V8923@V8923@@WRL@Microsoft@@QEAA@XZ @ 0x1801CE5E4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUICommandInvokedHandler@Popups@UI@Wi.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_d3bdaf4d2f8616fd6b0f8ae7135d20a9_,1>,_lambda_d3bdaf4d2f8616fd6b0f8ae7135d20a9_ &>(
        __int64 *a1,
        __int64 *a2)
{
  _QWORD *v4; // rdi
  __int64 v5; // rbx
  volatile int *v6; // rdx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = *a2;
    v8 = v5;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v8);
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    *v4 = &Microsoft::WRL::Details::InvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_d3bdaf4d2f8616fd6b0f8ae7135d20a9_,1>::`vftable';
    v4[2] = v5;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v4 + 2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveUpdateNotificationDialog,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v6);
    *a1 = (__int64)v4;
  }
  return a1;
}
