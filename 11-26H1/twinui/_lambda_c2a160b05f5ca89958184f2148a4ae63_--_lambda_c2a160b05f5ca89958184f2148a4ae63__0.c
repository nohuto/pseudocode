/*
 * XREFs of _lambda_c2a160b05f5ca89958184f2148a4ae63_::_lambda_c2a160b05f5ca89958184f2148a4ae63__0 @ 0x180178640
 * Callers:
 *     ?UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z @ 0x1801840B0 (-UploadParsingErrorsForQuery@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ @ 0x18004CB64 (-InternalAddRef@-$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_c2a160b05f5ca89958184f2148a4ae63_::_lambda_c2a160b05f5ca89958184f2148a4ae63__0(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        _QWORD *a6,
        __int64 *a7,
        _DWORD *a8,
        _QWORD *a9)
{
  __int64 *v10; // r10
  __int64 v11; // rax
  __int64 *v12; // r9
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax

  *(_QWORD *)a1 = *a2;
  Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef((__int64 *)a1);
  *(_QWORD *)(a1 + 16) = v10[1];
  *(_QWORD *)(a1 + 24) = v10[2];
  v11 = *v10;
  *v10 = 0LL;
  v10[2] = 0LL;
  v10[1] = 0LL;
  *(_QWORD *)(a1 + 8) = v11;
  v13 = *v12;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)v10 + 24) = 1;
  *(_QWORD *)(a1 + 40) = v13;
  *(_QWORD *)(a1 + 56) = a5[1];
  *(_QWORD *)(a1 + 64) = a5[2];
  v14 = *a5;
  *a5 = 0LL;
  a5[2] = 0LL;
  a5[1] = 0LL;
  *(_QWORD *)(a1 + 48) = v14;
  *(_BYTE *)(a1 + 72) = 0;
  *((_BYTE *)a5 + 24) = 1;
  *(_QWORD *)(a1 + 80) = *a6;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 80));
  *(_QWORD *)(a1 + 96) = a7[1];
  *(_QWORD *)(a1 + 104) = a7[2];
  v15 = *a7;
  *a7 = 0LL;
  a7[2] = 0LL;
  a7[1] = 0LL;
  *(_QWORD *)(a1 + 88) = v15;
  *(_BYTE *)(a1 + 112) = 0;
  *((_BYTE *)a7 + 24) = 1;
  *(_DWORD *)(a1 + 120) = *a8;
  *(_QWORD *)(a1 + 128) = *a9;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 128));
  return a1;
}
