/*
 * XREFs of _lambda_f455b73cc97dbec045a046354ae82782_::operator() @ 0x1801BDA84
 * Callers:
 *     ?Invoke@?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_f455b73cc97dbec045a046354ae82782_@@$01@Details@WRL@Microsoft@@UEAAJPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@W4AsyncStatus@67ABI@@@Z @ 0x1801C4550 (-Invoke@-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@Syste_ea_1801C4550.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180084FF8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     _lambda_bb7706d2966e54d023699237501ae0f1_::operator() @ 0x1801BD88C (_lambda_bb7706d2966e54d023699237501ae0f1_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_f455b73cc97dbec045a046354ae82782_::operator()(
        struct UserPageTelemetry::ChangePassword *a1,
        _QWORD *a2,
        int a3)
{
  int v5; // esi
  __int64 (__fastcall **v6)(_QWORD *, GUID *, __int64 *); // rbx
  __int64 *v7; // rdi
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+60h] [rbp+18h] BYREF

  v5 = 0;
  v10 = 0;
  if ( a3 != 1 )
  {
    v9 = 0LL;
    v6 = (__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*a2;
    v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v9);
    v10 = (*v6)(a2, &GUID_00000036_0000_0000_c000_000000000046, v7);
    if ( v10 >= 0 )
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 64LL))(v9, &v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    v5 = v10;
  }
  lambda_bb7706d2966e54d023699237501ae0f1_::operator()(a1, v5, (__int64)a2);
  return 0LL;
}
