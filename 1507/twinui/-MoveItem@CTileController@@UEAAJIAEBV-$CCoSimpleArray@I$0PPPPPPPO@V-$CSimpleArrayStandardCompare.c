/*
 * XREFs of ?MoveItem@CTileController@@UEAAJIAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@IW4TILE_MOVE_LOCATION@@W4MOVE_ITEM_OPTIONS@@PEBVCTileLayoutData@@PEBG@Z @ 0x18058D380
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_zzq @ 0x180215230 (Template_zzq.c)
 *     ?_ApplyPreMoveUpdateFencepostAdjustments@CTileController@@AEAAJIIW4TILE_MOVE_LOCATION@@W4MOVE_ITEM_OPTIONS@@@Z @ 0x18059089C (-_ApplyPreMoveUpdateFencepostAdjustments@CTileController@@AEAAJIIW4TILE_MOVE_LOCATION@@W4MOVE_IT.c)
 */

__int64 __fastcall CTileController::MoveItem(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // rdi
  __int64 v12; // rdi
  __int64 v13; // rcx
  unsigned int v14; // r15d
  int v15; // r13d
  __int64 v16; // rdx
  int updated; // esi
  __int64 v18; // rdi
  __int64 v19; // r12
  __int64 v20; // rdi
  __int64 v21; // rcx
  LPVOID v23; // [rsp+48h] [rbp-41h] BYREF
  int v24; // [rsp+50h] [rbp-39h] BYREF
  __int64 v25; // [rsp+58h] [rbp-31h]
  __int64 v26; // [rsp+60h] [rbp-29h]
  int v27; // [rsp+68h] [rbp-21h]
  int v28; // [rsp+6Ch] [rbp-1Dh]
  int v29; // [rsp+70h] [rbp-19h]
  int v30; // [rsp+74h] [rbp-15h]
  int v31; // [rsp+78h] [rbp-11h]
  int v32; // [rsp+7Ch] [rbp-Dh]
  __int64 v33; // [rsp+80h] [rbp-9h]
  LPVOID pv; // [rsp+D8h] [rbp+4Fh] BYREF
  unsigned int v35; // [rsp+E0h] [rbp+57h]
  __int64 v36; // [rsp+E8h] [rbp+5Fh]
  unsigned int v37; // [rsp+F0h] [rbp+67h]

  v37 = a4;
  v36 = a3;
  v35 = a2;
  v8 = *(_QWORD *)(a1 + 72);
  v23 = 0LL;
  pv = 0LL;
  CoTaskMemFree(0LL);
  (*(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v8 + 32LL))(v8, a2, &v23);
  v12 = *(_QWORD *)(a1 + 72);
  CoTaskMemFree(pv);
  (*(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v12 + 32LL))(v12, a4, &pv);
  v14 = a5;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zzq(v13, &Grid_Controller_MoveItem_Start, (const wchar_t *)v23, (const wchar_t *)pv, a5);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 120) + 456LL))(*(_QWORD *)(a1 + 120), 0LL);
  v15 = a6;
  updated = CTileController::_ApplyPreMoveUpdateFencepostAdjustments(a1 - 24, a2, a4, v14, a6);
  if ( updated >= 0 )
  {
    v18 = *(_QWORD *)(a1 + 48);
    *(_DWORD *)(a1 + 252) = a2;
    v19 = a8;
    updated = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, unsigned int, int, __int64, __int64))(*(_QWORD *)v18 + 216LL))(
                v18,
                v35,
                v36,
                v37,
                v14,
                v15,
                a7,
                a8);
    *(_DWORD *)(a1 + 252) = -1;
    if ( updated >= 0 && (v15 & 4) != 0 )
    {
      if ( v19 )
      {
        v20 = *(_QWORD *)(a1 + 120);
        v29 = -1;
        v30 = -1;
        v24 = 0;
        v25 = 0LL;
        v26 = 0LL;
        v27 = 0;
        v28 = 1;
        v31 = 0;
        v32 = 1;
        v33 = 0LL;
        updated = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, int *, _QWORD, _QWORD))(*(_QWORD *)v20 + 32LL))(
                    v20,
                    v35,
                    1LL,
                    &v24,
                    0LL,
                    0LL);
        if ( updated >= 0 )
          updated = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 56) + 248LL))(
                      *(_QWORD *)(a1 + 56),
                      v25,
                      v19);
      }
    }
  }
  LOBYTE(v16) = 1;
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 120) + 456LL))(*(_QWORD *)(a1 + 120), v16);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zzq(v21, &Grid_Controller_MoveItem_Stop, (const wchar_t *)v23, (const wchar_t *)pv, v14);
  CoTaskMemFree(pv);
  CoTaskMemFree(v23);
  return (unsigned int)updated;
}
