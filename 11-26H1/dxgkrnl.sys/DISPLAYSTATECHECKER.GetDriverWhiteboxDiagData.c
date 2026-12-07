/*
 * XREFs of ?GetDriverWhiteboxDiagData@DISPLAYSTATECHECKER@@AEAAJPEAU_DXGK_DIAG_BLACK_SCREEN_DRIVER_WHITEBOX_INFO@@I@Z
 * Callers:
 *     ?CreateBlackScreenLiveDump@DISPLAYSTATECHECKER@@AEAAJK_K000PEAW4DxgkrnlLiveDumpFailureReason@@@Z
 * Callees:
 *     ?GetDisplayAdapterDiagData@DISPLAYSTATECHECKER@@AEAAPEAVDISPLAYDIAGNOSTICADAPTERDATA@@I@Z
 *     ?GetDriverWhiteboxDiagDataSize@DISPLAYSTATECHECKER@@AEAAIXZ
 */

__int64 __fastcall DISPLAYSTATECHECKER::GetDriverWhiteboxDiagData(
        DISPLAYSTATECHECKER *this,
        struct _DXGK_DIAG_BLACK_SCREEN_DRIVER_WHITEBOX_INFO *a2,
        unsigned int a3)
{
  unsigned int v6; // ebp
  unsigned int v7; // edi
  struct DISPLAYDIAGNOSTICADAPTERDATA *DisplayAdapterDiagData; // rax
  __m128i *v9; // r15
  struct DISPLAYDIAGNOSTICADAPTERDATA *v10; // rbx
  struct DISPLAYDIAGNOSTICADAPTERDATA *v11; // rax
  unsigned int v12; // r8d
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // r8d
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rdx

  if ( a3 < (unsigned int)DISPLAYSTATECHECKER::GetDriverWhiteboxDiagDataSize(this) )
  {
    return 3221225507LL;
  }
  v6 = *((_DWORD *)this + 3522);
  v7 = 0;
  *(_DWORD *)a2 = v6;
  for ( *((_QWORD *)a2 + 1) = (char *)a2 + 16; v7 < v6; ++v7 )
  {
    DisplayAdapterDiagData = DISPLAYSTATECHECKER::GetDisplayAdapterDiagData(this, v7);
    v9 = (__m128i *)(*((_QWORD *)a2 + 1) + 32LL * v7);
    v10 = DisplayAdapterDiagData;
    v11 = DISPLAYSTATECHECKER::GetDisplayAdapterDiagData(this, v7);
    v12 = 0;
    v9->m128i_i64[0] = *((_QWORD *)v11 + 1);
    v13 = *((unsigned int *)v10 + 546);
    v9->m128i_i32[2] = v13;
    v9->m128i_i32[3] = *((_DWORD *)v10 + 811);
    for ( v9[1] = _mm_add_epi64(
                    _mm_unpacklo_epi64((__m128i)(unsigned __int64)v9, (__m128i)((unsigned __int64)v9 + 28 * v13)),
                    (__m128i)_xmm);
          v12 < *((_DWORD *)v10 + 546);
          *(_DWORD *)(v14 + v16 + 24) = *((_DWORD *)v10 + 7 * v15 + 496) )
    {
      v14 = v9[1].m128i_i64[0];
      v15 = v12++;
      v16 = 28 * v15;
      *(_DWORD *)(v14 + v16) = *((_DWORD *)v10 + 7 * v15 + 490);
      *(_DWORD *)(v14 + v16 + 4) = *((_DWORD *)v10 + 7 * v15 + 491);
      *(_DWORD *)(v14 + v16 + 8) = *((_DWORD *)v10 + 7 * v15 + 492);
      *(_DWORD *)(v14 + v16 + 12) = *((_DWORD *)v10 + 7 * v15 + 493);
      *(_DWORD *)(v14 + v16 + 16) = *((_DWORD *)v10 + 7 * v15 + 494);
      *(_DWORD *)(v14 + v16 + 20) = *((_DWORD *)v10 + 7 * v15 + 495);
    }
    v17 = *((_DWORD *)v10 + 811);
    if ( v17 )
    {
      v18 = 0LL;
      do
      {
        v19 = v9[1].m128i_i64[1];
        v20 = 264 * v18++;
        *(_DWORD *)(v20 + v19) = *(_DWORD *)((char *)v10 + v20 + 2188);
        *(_DWORD *)(v20 + v19 + 4) = *(_DWORD *)((char *)v10 + v20 + 2192);
        *(_DWORD *)(v20 + v19 + 8) = *(_DWORD *)((char *)v10 + v20 + 2196);
        *(_OWORD *)(v20 + v19 + 12) = *(_OWORD *)((char *)v10 + v20 + 2200);
        *(_OWORD *)(v20 + v19 + 28) = *(_OWORD *)((char *)v10 + v20 + 2216);
        *(_OWORD *)(v20 + v19 + 44) = *(_OWORD *)((char *)v10 + v20 + 2232);
        *(_OWORD *)(v20 + v19 + 60) = *(_OWORD *)((char *)v10 + v20 + 2248);
        *(_OWORD *)(v20 + v19 + 76) = *(_OWORD *)((char *)v10 + v20 + 2264);
        *(_OWORD *)(v20 + v19 + 92) = *(_OWORD *)((char *)v10 + v20 + 2280);
        *(_OWORD *)(v20 + v19 + 108) = *(_OWORD *)((char *)v10 + v20 + 2296);
        *(_OWORD *)(v20 + v19 + 124) = *(_OWORD *)((char *)v10 + v20 + 2312);
        *(_OWORD *)(v20 + v19 + 140) = *(_OWORD *)((char *)v10 + v20 + 2328);
        *(_OWORD *)(v20 + v19 + 156) = *(_OWORD *)((char *)v10 + v20 + 2344);
        *(_OWORD *)(v20 + v19 + 172) = *(_OWORD *)((char *)v10 + v20 + 2360);
        *(_OWORD *)(v20 + v19 + 188) = *(_OWORD *)((char *)v10 + v20 + 2376);
        *(_OWORD *)(v20 + v19 + 204) = *(_OWORD *)((char *)v10 + v20 + 2392);
        *(_OWORD *)(v20 + v19 + 220) = *(_OWORD *)((char *)v10 + v20 + 2408);
        *(_DWORD *)(v20 + v19 + 236) = *(_DWORD *)((char *)v10 + v20 + 2424);
        *(_DWORD *)(v20 + v19 + 240) = *(_DWORD *)((char *)v10 + v20 + 2428);
        *(_DWORD *)(v20 + v19 + 244) = *(_DWORD *)((char *)v10 + v20 + 2432);
        *(_DWORD *)(v20 + v19 + 248) = *(_DWORD *)((char *)v10 + v20 + 2436);
        *(_DWORD *)(v20 + v19 + 252) = *(_DWORD *)((char *)v10 + v20 + 2440);
        *(_DWORD *)(v20 + v19 + 256) = *(_DWORD *)((char *)v10 + v20 + 2444);
        *(_DWORD *)(v20 + v19 + 260) = *(_DWORD *)((char *)v10 + v20 + 2448);
        --v17;
      }
      while ( v17 );
    }
  }
  return 0LL;
}
