/*
 * XREFs of _lambda_2523032462d1e91cfaeb4f9eaa5116b4_::_lambda_2523032462d1e91cfaeb4f9eaa5116b4__0 @ 0x180177B60
 * Callers:
 *     ?LogSuggestionItemLayout@CConnectedSearchShellService@@UEAAJPEBG0PEAUIObjectArray@@@Z @ 0x180181900 (-LogSuggestionItemLayout@CConnectedSearchShellService@@UEAAJPEBG0PEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ @ 0x18004CB64 (-InternalAddRef@-$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_2523032462d1e91cfaeb4f9eaa5116b4_::_lambda_2523032462d1e91cfaeb4f9eaa5116b4__0(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 *v8; // r10
  __int64 v9; // rax
  __int64 *v10; // r9
  __int64 v11; // rax
  __int64 v12; // rax

  *(_QWORD *)a1 = *a2;
  Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)a1);
  *(_QWORD *)(a1 + 16) = v8[1];
  *(_QWORD *)(a1 + 24) = v8[2];
  v9 = *v8;
  *v8 = 0LL;
  v8[2] = 0LL;
  v8[1] = 0LL;
  *(_QWORD *)(a1 + 8) = v9;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)v8 + 24) = 1;
  *(_QWORD *)(a1 + 48) = v10[1];
  *(_QWORD *)(a1 + 56) = v10[2];
  v11 = *v10;
  *v10 = 0LL;
  v10[2] = 0LL;
  v10[1] = 0LL;
  *(_QWORD *)(a1 + 40) = v11;
  *(_BYTE *)(a1 + 64) = 0;
  *((_BYTE *)v10 + 24) = 1;
  *(_QWORD *)(a1 + 80) = a5[1];
  *(_QWORD *)(a1 + 88) = a5[2];
  v12 = *a5;
  *a5 = 0LL;
  a5[2] = 0LL;
  a5[1] = 0LL;
  *(_QWORD *)(a1 + 72) = v12;
  *(_BYTE *)(a1 + 96) = 0;
  *((_BYTE *)a5 + 24) = 1;
  *(_QWORD *)(a1 + 104) = *a6;
  *(_QWORD *)(a1 + 112) = *a7;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 112));
  return a1;
}
