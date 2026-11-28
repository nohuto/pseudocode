/*
 * XREFs of _lambda_bcbb7e4b6593598590769be8d81de487_::_lambda_bcbb7e4b6593598590769be8d81de487__0 @ 0x180178460
 * Callers:
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801855C0 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ @ 0x18004CB64 (-InternalAddRef@-$ComPtr@VCConnectedSearchShellService@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_bcbb7e4b6593598590769be8d81de487_::_lambda_bcbb7e4b6593598590769be8d81de487__0(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        _BYTE *a5,
        _BYTE *a6,
        _BYTE *a7,
        _BYTE *a8,
        __int64 a9)
{
  __int64 *v9; // r10
  __int64 v10; // r11
  __int64 v11; // rax
  __int64 *v12; // r9
  __int64 v13; // rax
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int64 result; // rax

  *a1 = *a2;
  Microsoft::WRL::ComPtr<CConnectedSearchShellService>::InternalAddRef(a1);
  *(_QWORD *)(v10 + 16) = v9[1];
  *(_QWORD *)(v10 + 24) = v9[2];
  v11 = *v9;
  *v9 = 0LL;
  v9[2] = 0LL;
  v9[1] = 0LL;
  *(_QWORD *)(v10 + 8) = v11;
  *(_BYTE *)(v10 + 32) = 0;
  *((_BYTE *)v9 + 24) = 1;
  *(_QWORD *)(v10 + 48) = v12[1];
  *(_QWORD *)(v10 + 56) = v12[2];
  v13 = *v12;
  *v12 = 0LL;
  v12[2] = 0LL;
  v12[1] = 0LL;
  *(_QWORD *)(v10 + 40) = v13;
  *(_BYTE *)(v10 + 64) = 0;
  *((_BYTE *)v12 + 24) = 1;
  *(_BYTE *)(v10 + 72) = *a5;
  *(_BYTE *)(v10 + 73) = *a6;
  *(_BYTE *)(v10 + 74) = *a7;
  *(_BYTE *)(v10 + 75) = *a8;
  v14 = *(_OWORD *)(a9 + 16);
  *(_OWORD *)(v10 + 80) = *(_OWORD *)a9;
  v15 = *(_OWORD *)(a9 + 32);
  *(_OWORD *)(v10 + 96) = v14;
  v16 = *(_OWORD *)(a9 + 48);
  *(_OWORD *)(v10 + 112) = v15;
  v17 = *(_OWORD *)(a9 + 64);
  *(_OWORD *)(v10 + 128) = v16;
  v18 = *(_OWORD *)(a9 + 80);
  *(_OWORD *)(v10 + 144) = v17;
  *(_QWORD *)&v17 = *(_QWORD *)(a9 + 96);
  result = v10;
  *(_OWORD *)(v10 + 160) = v18;
  *(_QWORD *)(v10 + 176) = v17;
  return result;
}
