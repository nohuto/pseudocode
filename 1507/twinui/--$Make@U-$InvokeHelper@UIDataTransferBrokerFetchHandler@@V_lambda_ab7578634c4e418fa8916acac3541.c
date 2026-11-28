/*
 * XREFs of ??$Make@U?$InvokeHelper@UIDataTransferBrokerFetchHandler@@V_lambda_ab7578634c4e418fa8916acac3541a69_@@$0A@@Details@WRL@Microsoft@@AEAV_lambda_ab7578634c4e418fa8916acac3541a69_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIDataTransferBrokerFetchHandler@@V_lambda_ab7578634c4e418fa8916acac3541a69_@@$0A@@Details@WRL@Microsoft@@@12@AEAV_lambda_ab7578634c4e418fa8916acac3541a69_@@@Z @ 0x18048D96C
 * Callers:
 *     ??$Callback@UIDataTransferBrokerFetchHandler@@V_lambda_ab7578634c4e418fa8916acac3541a69_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIDataTransferBrokerFetchHandler@@@01@V_lambda_ab7578634c4e418fa8916acac3541a69_@@@Z @ 0x18048D584 (--$Callback@UIDataTransferBrokerFetchHandler@@V_lambda_ab7578634c4e418fa8916acac3541a69_@@@WRL@M.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18010B980 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180110570 (-Release@-$RuntimeClass@U-$InterfaceList@UIImmersiveUpdateNotificationDialog@@VNil@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18048DD98 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@VNil.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IDataTransferBrokerFetchHandler,_lambda_ab7578634c4e418fa8916acac3541a69_,0>,_lambda_ab7578634c4e418fa8916acac3541a69_ &>(
        __int64 *a1,
        volatile signed __int32 **a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  volatile signed __int32 *v6; // rbx
  volatile int *v7; // rdx
  CSafeElementProxy *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    v9 = (CSafeElementProxy *)v6;
    if ( v6 )
    {
      _InterlockedIncrement(v6 + 8);
      v6 = (volatile signed __int32 *)v9;
    }
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v4);
    *v5 = &Microsoft::WRL::Details::InvokeHelper<IDataTransferBrokerFetchHandler,_lambda_ab7578634c4e418fa8916acac3541a69_,0>::`vftable';
    v5[2] = v6;
    if ( v6 )
      _InterlockedIncrement(v6 + 8);
    Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v9);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveUpdateNotificationDialog,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v7);
    *a1 = (__int64)v5;
  }
  return a1;
}
