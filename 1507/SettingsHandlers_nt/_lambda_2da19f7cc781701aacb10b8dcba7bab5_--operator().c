/*
 * XREFs of _lambda_2da19f7cc781701aacb10b8dcba7bab5_::operator() @ 0x1801BD6C8
 * Callers:
 *     ?Invoke@?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_2da19f7cc781701aacb10b8dcba7bab5_@@$01@Details@WRL@Microsoft@@UEAAJPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@W4AsyncStatus@67ABI@@@Z @ 0x1801C4520 (-Invoke@-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@F.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180084FF8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     _lambda_b059958f2409b7571267f90d67606ca3_::operator() @ 0x1801BD78C (_lambda_b059958f2409b7571267f90d67606ca3_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_2da19f7cc781701aacb10b8dcba7bab5_::operator()(
        struct UserPageTelemetry::ConnectMSAccountInvoke *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3)
{
  __int64 (__fastcall **v5)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v6; // rdi
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = 0;
  if ( a3 != 1 )
  {
    v8 = 0LL;
    v5 = *a2;
    v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v8);
    v9 = (*v5)(a2, &GUID_00000036_0000_0000_c000_000000000046, v6);
    if ( v9 >= 0 )
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 64LL))(v8, &v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  lambda_b059958f2409b7571267f90d67606ca3_::operator()(a1);
  return 0LL;
}
