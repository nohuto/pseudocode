/*
 * XREFs of ??$Callback@UIDataTransferBrokerFetchHandler@@V_lambda_11d0e66de325e9d240b88e0c70a93c9a_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIDataTransferBrokerFetchHandler@@@01@V_lambda_11d0e66de325e9d240b88e0c70a93c9a_@@@Z @ 0x1805A5CF8
 * Callers:
 *     ?_InitTapToSend@DeviceHierarchy@@AEAAXXZ @ 0x1805A6C3C (-_InitTapToSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18048DD98 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataTransferBrokerFetchHandler@@VNil.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<IDataTransferBrokerFetchHandler,_lambda_11d0e66de325e9d240b88e0c70a93c9a_>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // rax
  _QWORD *v5; // rdi

  v3 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDataTransferBrokerFetchHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    v5[2] = a2;
    *v5 = &Microsoft::WRL::Details::InvokeHelper<IDataTransferBrokerFetchHandler,_lambda_11d0e66de325e9d240b88e0c70a93c9a_,0>::`vftable';
    v3 = v5;
  }
  *a1 = v3;
  return a1;
}
