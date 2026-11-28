/*
 * XREFs of _lambda_2db3897e18f161b6a2109038c2a61c3c_::_lambda_2db3897e18f161b6a2109038c2a61c3c__0 @ 0x180177CE4
 * Callers:
 *     ?LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x180181490 (-LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_MET.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ @ 0x18004CB64 (-InternalAddRef@-$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_2db3897e18f161b6a2109038c2a61c3c_::_lambda_2db3897e18f161b6a2109038c2a61c3c__0(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        _QWORD *a6,
        _DWORD *a7,
        _QWORD *a8,
        _DWORD *a9)
{
  __int64 *v10; // r10
  __int64 v11; // rax
  __int64 *v12; // r9
  __int64 v13; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)a1);
  *(_QWORD *)(a1 + 16) = v10[1];
  *(_QWORD *)(a1 + 24) = v10[2];
  v11 = *v10;
  *v10 = 0LL;
  v10[2] = 0LL;
  v10[1] = 0LL;
  *(_QWORD *)(a1 + 8) = v11;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)v10 + 24) = 1;
  *(_QWORD *)(a1 + 48) = v12[1];
  *(_QWORD *)(a1 + 56) = v12[2];
  v13 = *v12;
  *v12 = 0LL;
  v12[2] = 0LL;
  v12[1] = 0LL;
  *(_QWORD *)(a1 + 40) = v13;
  *(_BYTE *)(a1 + 64) = 0;
  *((_BYTE *)v12 + 24) = 1;
  *(_QWORD *)(a1 + 72) = *a5;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 72));
  *(_QWORD *)(a1 + 80) = *a6;
  *(_DWORD *)(a1 + 88) = *a7;
  *(_QWORD *)(a1 + 96) = *a8;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 96));
  result = a1;
  *(_DWORD *)(a1 + 104) = *a9;
  return result;
}
