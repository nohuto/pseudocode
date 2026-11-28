/*
 * XREFs of _lambda_48383e9626dbb31927be53084a38da3c_::operator() @ 0x1801DB114
 * Callers:
 *     ?Invoke@?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@V_lambda_48383e9626dbb31927be53084a38da3c_@@$01@Details@WRL@Microsoft@@UEAAJPEAU?$IAsyncOperation@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@W4AsyncStatus@67ABI@@@Z @ 0x1801DBB70 (-Invoke@-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     _lambda_a2723bb41cfd84ee2a7a2ebc14a4c8a1_::operator() @ 0x1801DB260 (_lambda_a2723bb41cfd84ee2a7a2ebc14a4c8a1_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_48383e9626dbb31927be53084a38da3c_::operator()(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3)
{
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0;
  if ( a3 != 1 )
  {
    v5 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    v6 = (**a2)(a2, &GUID_00000036_0000_0000_c000_000000000046, &v5);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 64LL))(v5, &v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  }
  lambda_a2723bb41cfd84ee2a7a2ebc14a4c8a1_::operator()(a1, a2, a2);
  return 0LL;
}
