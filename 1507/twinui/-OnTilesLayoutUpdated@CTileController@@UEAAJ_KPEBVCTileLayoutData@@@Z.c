/*
 * XREFs of ?OnTilesLayoutUpdated@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x18058EEF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 *     ?_UpdateTileTimers@CTileController@@AEAAJW4TILE_TIMERS@@_N@Z @ 0x180116FA4 (-_UpdateTileTimers@CTileController@@AEAAJW4TILE_TIMERS@@_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UMOVING_TILE_INFO@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UMOVING_TILE_INFO@@@@V?$CSimpleArrayStandardCompareHelper@UMOVING_TILE_INFO@@@@V?$CSimpleArrayStandardMergeHelper@UMOVING_TILE_INFO@@@@@@QEAAJ_K0@Z @ 0x1802C2D30 (-_EnsureCapacity@-$CTSimpleArray@UMOVING_TILE_INFO@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UMOVING_TILE.c)
 *     ?_GetChangedTilesLayoutData@CTileController@@AEBAJ_KPEBVCTileLayoutData@@PEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@@Z @ 0x180590FC0 (-_GetChangedTilesLayoutData@CTileController@@AEBAJ_KPEBVCTileLayoutData@@PEAV-$CCoSimpleArray@VC.c)
 *     ?_OnTileResized@CTileController@@AEAAXIW4TILE_LAYOUT_SIZE@@@Z @ 0x180591464 (-_OnTileResized@CTileController@@AEAAXIW4TILE_LAYOUT_SIZE@@@Z.c)
 */

__int64 __fastcall CTileController::OnTilesLayoutUpdated(
        CTileController *this,
        __int64 a2,
        const struct CTileLayoutData *a3)
{
  int ChangedTilesLayoutData; // eax
  _DWORD *v5; // r13
  int v6; // esi
  __int64 v7; // rdx
  _DWORD *v8; // r14
  __int64 v9; // rdi
  _DWORD *v10; // r12
  void *v11; // r8
  __int64 v12; // rdx
  char *v13; // r14
  __int128 v15; // [rsp+30h] [rbp-49h]
  __int64 v16; // [rsp+40h] [rbp-39h]
  LPVOID pv; // [rsp+48h] [rbp-31h] BYREF
  unsigned __int64 v18; // [rsp+50h] [rbp-29h]
  __int64 v19; // [rsp+58h] [rbp-21h]
  __int64 v20; // [rsp+60h] [rbp-19h]
  int v21; // [rsp+68h] [rbp-11h] BYREF
  __int64 v22; // [rsp+70h] [rbp-9h]
  __int64 v23; // [rsp+78h] [rbp-1h]
  int v24; // [rsp+80h] [rbp+7h]
  int v25; // [rsp+84h] [rbp+Bh]
  int v26; // [rsp+88h] [rbp+Fh]
  int v27; // [rsp+8Ch] [rbp+13h]
  int v28; // [rsp+90h] [rbp+17h]
  int v29; // [rsp+94h] [rbp+1Bh]
  __int64 v30; // [rsp+98h] [rbp+1Fh]
  char v31; // [rsp+E0h] [rbp+67h] BYREF
  unsigned __int64 v32; // [rsp+F8h] [rbp+7Fh]

  pv = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  ChangedTilesLayoutData = CTileController::_GetChangedTilesLayoutData((char *)this - 16, a2, a3, &pv);
  v5 = pv;
  v6 = ChangedTilesLayoutData;
  if ( ChangedTilesLayoutData >= 0 && v18 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 16) + 456LL))(*((_QWORD *)this + 16), 0LL);
    (*(void (__fastcall **)(_QWORD, __int64, __int64, char *))(**((_QWORD **)this + 8) + 64LL))(
      *((_QWORD *)this + 8),
      1LL,
      4LL,
      &v31);
    v32 = 0LL;
    v8 = v5 + 6;
    do
    {
      if ( v6 < 0 )
        break;
      v9 = *((_QWORD *)this + 16);
      v10 = v8 - 6;
      v21 = 0;
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0;
      v26 = -1;
      v27 = -1;
      v28 = 0;
      v30 = 0LL;
      v25 = 1;
      v29 = 1;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v9 + 32LL))(
             v9,
             (unsigned int)*(v8 - 6),
             0LL,
             &v21,
             0LL,
             0LL);
      if ( v6 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 16) + 640LL))(
          *((_QWORD *)this + 16),
          (unsigned int)*v10);
        if ( v25 == v8[1] && v24 != *v8 && v22 == *((_QWORD *)v8 - 2) && v23 == *((_QWORD *)v8 - 1) )
        {
          CTileController::_OnTileResized((char *)this - 16, (unsigned int)*v10);
        }
        else
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 16) + 536LL))(
                 *((_QWORD *)this + 16),
                 (unsigned int)*v10);
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 16) + 528LL))(
                   *((_QWORD *)this + 16),
                   v8 - 6);
            if ( v6 >= 0 )
            {
              v7 = v22;
              if ( v22 != *((_QWORD *)v8 - 2) || v23 != *((_QWORD *)v8 - 1) )
              {
                *((_QWORD *)&v15 + 1) = v22;
                v6 = 0;
                v12 = *((_QWORD *)this + 72);
                LODWORD(v15) = *v10;
                v16 = *((_QWORD *)v8 - 2);
                if ( v12 != *((_QWORD *)this + 74)
                  || (v6 = CTSimpleArray<MOVING_TILE_INFO,4294967294,CTPolicyCoTaskMem<MOVING_TILE_INFO>,CSimpleArrayStandardCompareHelper<MOVING_TILE_INFO>,CSimpleArrayStandardMergeHelper<MOVING_TILE_INFO>>::_EnsureCapacity(
                             (__int64)this + 568,
                             v12 + 1,
                             v11),
                      v6 >= 0) )
                {
                  ++*((_QWORD *)this + 72);
                  v7 = *((_QWORD *)this + 71) + 8 * (3LL * *((_QWORD *)this + 72) - 3);
                  if ( v7 )
                  {
                    *(_OWORD *)v7 = v15;
                    *(_QWORD *)(v7 + 16) = v16;
                  }
                }
              }
            }
          }
        }
      }
      v8 += 14;
      ++v32;
    }
    while ( v32 < v18 );
    v5 = pv;
    v13 = (char *)this - 16;
    LOBYTE(v7) = 1;
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 16) + 456LL))(*((_QWORD *)this + 16), v7);
    if ( v6 >= 0 )
      v6 = CTileController::_PerformRealization((__int64)v13, 0);
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 8) + 72LL))(*((_QWORD *)this + 8), &v31);
    CTileController::_UpdateTileTimers((__int64)v13, 3, 0);
  }
  if ( v5 )
    CoTaskMemFree(v5);
  return (unsigned int)v6;
}
