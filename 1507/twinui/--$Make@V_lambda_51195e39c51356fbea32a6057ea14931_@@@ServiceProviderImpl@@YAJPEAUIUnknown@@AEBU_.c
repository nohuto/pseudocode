/*
 * XREFs of ??$Make@V_lambda_51195e39c51356fbea32a6057ea14931_@@@ServiceProviderImpl@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAXAEBV_lambda_51195e39c51356fbea32a6057ea14931_@@@Z @ 0x180024644
 * Callers:
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180024174 (-Execute@CExecuteItem@@QEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIServiceProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180024700 (-Release@-$RuntimeClass@U-$InterfaceList@UIServiceProvider@@VNil@Details@WRL@Microsoft@@@Details.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIServiceProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800247A0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIServiceProvider@@VNil@Details@WRL@Microsoft@@@.c)
 *     ??0?$CServiceProviderImpl@V_lambda_51195e39c51356fbea32a6057ea14931_@@@Details@ServiceProviderImpl@@QEAA@PEAUIUnknown@@AEBV_lambda_51195e39c51356fbea32a6057ea14931_@@@Z @ 0x180024884 (--0-$CServiceProviderImpl@V_lambda_51195e39c51356fbea32a6057ea14931_@@@Details@ServiceProviderIm.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall ServiceProviderImpl::Make<_lambda_51195e39c51356fbea32a6057ea14931_>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 (__fastcall ***v4)(_QWORD, _QWORD, _QWORD); // rbx
  void *v6; // rax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // rax
  __int64 (__fastcall *v8)(_QWORD, GUID *, _QWORD *); // rdi
  unsigned int Interface; // eax
  unsigned int v10; // esi
  void (__fastcall *v11)(_QWORD); // rdi

  *a3 = 0LL;
  v4 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6
    && (v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))ServiceProviderImpl::Details::CServiceProviderImpl<_lambda_51195e39c51356fbea32a6057ea14931_>::CServiceProviderImpl<_lambda_51195e39c51356fbea32a6057ea14931_>(
                                                                   v6,
                                                                   a1),
        (v4 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v7) != 0LL) )
  {
    v8 = **v7;
    if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v7,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    a3);
    else
      Interface = v8(v7, &GUID_00000000_0000_0000_c000_000000000046, a3);
    v10 = Interface;
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v4 )
  {
    v11 = (void (__fastcall *)(_QWORD))(*v4)[2];
    if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
    else
      v11(v4);
  }
  return v10;
}
