/*
 * XREFs of ??$Make@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_2ac501d1de4920b1b776b5d943ce80e9_@@$00@Details@WRL@Microsoft@@AEAV_lambda_2ac501d1de4920b1b776b5d943ce80e9_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_2ac501d1de4920b1b776b5d943ce80e9_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_2ac501d1de4920b1b776b5d943ce80e9_@@@Z @ 0x1801CE3E4
 * Callers:
 *     ??$Callback@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_2ac501d1de4920b1b776b5d943ce80e9_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIUICommandInvokedHandler@Popups@UI@Windows@@@01@V_lambda_2ac501d1de4920b1b776b5d943ce80e9_@@@Z @ 0x1801CE248 (--$Callback@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_2ac501d1de4920b1b776b5d943ce80.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180110570 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_::_lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_ @ 0x1801CE5A0 (_lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_--_lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUICommandInvokedHandler@Popups@UI@Windows@@VNil@Details@23@V8923@V8923@V8923@V8923@V8923@V8923@V8923@@WRL@Microsoft@@QEAA@XZ @ 0x1801CE5E4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUICommandInvokedHandler@Popups@UI@Wi.c)
 *     _lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_::__lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_ @ 0x1801CE644 (_lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_--__lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_2ac501d1de4920b1b776b5d943ce80e9_,1>,_lambda_2ac501d1de4920b1b776b5d943ce80e9_ &>(
        __int64 *a1,
        __int64 a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rdi
  volatile int *v6; // rdx
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_::_lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_(v8, a2);
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v4);
    *v4 = &Microsoft::WRL::Details::InvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_2ac501d1de4920b1b776b5d943ce80e9_,1>::`vftable';
    lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_::_lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_(v4 + 2, v5);
    lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_::__lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_(v5);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveUpdateNotificationDialog,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v6);
    *a1 = (__int64)v4;
  }
  return a1;
}
