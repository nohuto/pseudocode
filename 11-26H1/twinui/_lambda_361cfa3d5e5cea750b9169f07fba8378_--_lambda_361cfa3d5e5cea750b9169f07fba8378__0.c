/*
 * XREFs of _lambda_361cfa3d5e5cea750b9169f07fba8378_::_lambda_361cfa3d5e5cea750b9169f07fba8378__0 @ 0x1801779E4
 * Callers:
 *     ?LogAppBarClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBG@Z @ 0x18017E150 (-LogAppBarClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBG@Z.c)
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z @ 0x1801816B0 (-LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ @ 0x18004CB64 (-InternalAddRef@-$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_361cfa3d5e5cea750b9169f07fba8378_::_lambda_361cfa3d5e5cea750b9169f07fba8378__0(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        __int64 *a6,
        _DWORD *a7)
{
  __int64 *v7; // r10
  __int64 v8; // r11
  __int64 v9; // rax
  __int64 *v10; // r9
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 result; // rax

  *a1 = *a2;
  Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef(a1);
  *(_QWORD *)(v8 + 16) = v7[1];
  *(_QWORD *)(v8 + 24) = v7[2];
  v9 = *v7;
  *v7 = 0LL;
  v7[2] = 0LL;
  v7[1] = 0LL;
  *(_QWORD *)(v8 + 8) = v9;
  *(_BYTE *)(v8 + 32) = 0;
  *((_BYTE *)v7 + 24) = 1;
  *(_QWORD *)(v8 + 48) = v10[1];
  *(_QWORD *)(v8 + 56) = v10[2];
  v11 = *v10;
  *v10 = 0LL;
  v10[2] = 0LL;
  v10[1] = 0LL;
  *(_QWORD *)(v8 + 40) = v11;
  *(_BYTE *)(v8 + 64) = 0;
  *((_BYTE *)v10 + 24) = 1;
  *(_QWORD *)(v8 + 72) = *a5;
  *(_QWORD *)(v8 + 88) = a6[1];
  *(_QWORD *)(v8 + 96) = a6[2];
  v12 = *a6;
  *a6 = 0LL;
  a6[2] = 0LL;
  a6[1] = 0LL;
  *(_QWORD *)(v8 + 80) = v12;
  *(_BYTE *)(v8 + 104) = 0;
  *((_BYTE *)a6 + 24) = 1;
  result = v8;
  *(_DWORD *)(v8 + 112) = *a7;
  return result;
}
