/*
 * XREFs of _lambda_5a12ce77cac226cc097894d01f19b331_::_lambda_5a12ce77cac226cc097894d01f19b331__0 @ 0x180177E70
 * Callers:
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x1801810D0 (-LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ @ 0x18004CB64 (-InternalAddRef@-$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_5a12ce77cac226cc097894d01f19b331_::_lambda_5a12ce77cac226cc097894d01f19b331__0(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        _DWORD *a6,
        _DWORD *a7,
        __int64 *a8)
{
  __int64 *v9; // r10
  __int64 v10; // rax
  _QWORD *v11; // r9
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)a1);
  *(_QWORD *)(a1 + 16) = v9[1];
  *(_QWORD *)(a1 + 24) = v9[2];
  v10 = *v9;
  *v9 = 0LL;
  v9[2] = 0LL;
  v9[1] = 0LL;
  *(_QWORD *)(a1 + 8) = v10;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)v9 + 24) = 1;
  *(_QWORD *)(a1 + 40) = *v11;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 40));
  *(_QWORD *)(a1 + 56) = a5[1];
  *(_QWORD *)(a1 + 64) = a5[2];
  v12 = *a5;
  *a5 = 0LL;
  a5[2] = 0LL;
  a5[1] = 0LL;
  *(_QWORD *)(a1 + 48) = v12;
  *(_BYTE *)(a1 + 72) = 0;
  *((_BYTE *)a5 + 24) = 1;
  *(_DWORD *)(a1 + 80) = *a6;
  *(_DWORD *)(a1 + 84) = *a7;
  *(_QWORD *)(a1 + 96) = a8[1];
  *(_QWORD *)(a1 + 104) = a8[2];
  v13 = *a8;
  *a8 = 0LL;
  a8[2] = 0LL;
  a8[1] = 0LL;
  *(_QWORD *)(a1 + 88) = v13;
  result = a1;
  *(_BYTE *)(a1 + 112) = 0;
  *((_BYTE *)a8 + 24) = 1;
  return result;
}
