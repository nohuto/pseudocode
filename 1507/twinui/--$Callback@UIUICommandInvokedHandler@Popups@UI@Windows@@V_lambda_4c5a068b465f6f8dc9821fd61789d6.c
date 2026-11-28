/*
 * XREFs of ??$Callback@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_4c5a068b465f6f8dc9821fd61789d688_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIUICommandInvokedHandler@Popups@UI@Windows@@@01@V_lambda_4c5a068b465f6f8dc9821fd61789d688_@@@Z @ 0x1801CE2A0
 * Callers:
 *     ?_AddHideUnhideVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1801CEAC0 (-_AddHideUnhideVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V-$ComPtr@U-$IVector.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180110570 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@M.c)
 *     ??$Make@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_4c5a068b465f6f8dc9821fd61789d688_@@$00@Details@WRL@Microsoft@@AEAV_lambda_4c5a068b465f6f8dc9821fd61789d688_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_4c5a068b465f6f8dc9821fd61789d688_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_4c5a068b465f6f8dc9821fd61789d688_@@@Z @ 0x1801CE478 (--$Make@U-$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_4c5a068b465f6f8dc9.c)
 *     _lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_::__lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_ @ 0x1801CE644 (_lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_--__lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_4c5a068b465f6f8dc9821fd61789d688_>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = (__int64 *)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_4c5a068b465f6f8dc9821fd61789d688_,1>,_lambda_4c5a068b465f6f8dc9821fd61789d688_ &>(&v9);
  v6 = *v4;
  *v4 = 0LL;
  v7 = v9;
  *a1 = v6;
  if ( v7 )
  {
    v9 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveUpdateNotificationDialog,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v7,
      v5);
  }
  lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_::__lambda_f2cf5a9b8796b1e5c3fd899e4db4c03f_(a2);
  return a1;
}
