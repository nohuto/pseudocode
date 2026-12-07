/*
 * XREFs of _BmlLogDiagnosticsPacket
 * Callers:
 *     _BmlGetPathModalityForAdapter
 *     _BmlGetPathModeListForAdapter
 * Callees:
 *     ??$_BmlFillOnePathModalityFromVidPn@U_DXGK_DIAG_CCD_PATHMODALITY_DESCRIPTOR3@@@@YAXPEBVDMMVIDPNPRESENTPATH@@PEAU_DXGK_DIAG_CCD_PATHMODALITY_DESCRIPTOR3@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?WriteDiagEntry@VIDPN_MGR@@QEAAJPEAU_DXGK_DIAG_HEADER@@@Z
 */

__int64 __fastcall BmlLogDiagnosticsPacket(struct _KTHREAD **this, int a2, __int64 a3, unsigned __int8 *a4)
{
  unsigned int v8; // ebp
  struct _DXGK_DIAG_HEADER *v9; // rax
  struct _DXGK_DIAG_HEADER *v10; // rbx
  VIDPN_MGR *v12; // r15
  _QWORD *v13; // r12
  unsigned int v14; // r14d
  __int64 v15; // rdx
  __int64 v16; // rsi
  __int64 v17; // rcx
  _QWORD *v18; // rbp
  _QWORD *v19; // rcx
  _QWORD *v20; // [rsp+88h] [rbp+20h]

  v8 = 408 * *a4 + 64;
  v9 = (struct _DXGK_DIAG_HEADER *)operator new[](v8, 0x63644356u, POOL_FLAG_PAGED);
  v10 = v9;
  if ( v9 )
  {
    *(_DWORD *)v9 = 50;
    *((_DWORD *)v9 + 1) = v8;
    *((_DWORD *)v9 + 10) = 0;
    *((_QWORD *)v9 + 4) = 0LL;
    *((_QWORD *)v9 + 1) = 0LL;
    *((_OWORD *)v9 + 1) = 0LL;
    *((_DWORD *)v9 + 12) = *a4;
    *((_DWORD *)v9 + 13) = *((_DWORD *)a4 + 1);
    *((_DWORD *)v9 + 14) = a2;
    if ( *a4 )
    {
      v12 = *(VIDPN_MGR **)(a3 + 48);
      v13 = (_QWORD *)(a3 + 120);
      v14 = 0;
      do
      {
        v15 = 120LL * v14;
        v16 = *(_QWORD *)&a4[v15 + 16];
        if ( (*(_QWORD *)v16 & 0x700000000000LL) == 0x700000000000LL )
        {
          v17 = 408LL * v14;
          *(_QWORD *)((char *)v10 + v17 + 64) = *(_QWORD *)v16;
          *(_QWORD *)((char *)v10 + v17 + 72) = *(_QWORD *)(v16 + 8);
          *(_QWORD *)((char *)v10 + v17 + 80) = *(_QWORD *)(v16 + 16);
          *(_DWORD *)((char *)v10 + v17 + 88) = *(_DWORD *)(v16 + 24);
          *(_DWORD *)((char *)v10 + v17 + 92) = *(_DWORD *)(v16 + 28);
          *(_DWORD *)((char *)v10 + v17 + 136) = *(_DWORD *)(v16 + 32);
          *(_QWORD *)((char *)v10 + v17 + 104) = *(_QWORD *)(v16 + 36);
          *(_QWORD *)((char *)v10 + v17 + 112) = *(_QWORD *)(v16 + 44);
          *(_QWORD *)((char *)v10 + v17 + 120) = *(_QWORD *)(v16 + 52);
          *(_QWORD *)((char *)v10 + v17 + 128) = *(_QWORD *)(v16 + 60);
          *(_QWORD *)((char *)v10 + v17 + 96) = *(unsigned int *)(v16 + 72);
          *(_DWORD *)((char *)v10 + v17 + 140) = (int)(*(_DWORD *)(v16 + 80) << 29) >> 29;
          *(_DWORD *)((char *)v10 + v17 + 144) = *(_DWORD *)(v16 + 88);
          *(_DWORD *)((char *)v10 + v17 + 148) = *(_DWORD *)(v16 + 92);
          *(_OWORD *)((char *)v10 + v17 + 152) = *(_OWORD *)(v16 + 96);
          *(_OWORD *)((char *)v10 + v17 + 168) = *(_OWORD *)(v16 + 112);
          *(_DWORD *)((char *)v10 + v17 + 184) = *(_DWORD *)(v16 + 132);
          *(_DWORD *)((char *)v10 + v17 + 188) = *(_DWORD *)(v16 + 136);
          *(_DWORD *)((char *)v10 + v17 + 192) = *(_DWORD *)(v16 + 140);
          *(_QWORD *)((char *)v10 + v17 + 196) = *(_QWORD *)(v16 + 144);
          *(_QWORD *)((char *)v10 + v17 + 204) = *(_QWORD *)(v16 + 224);
          *(_DWORD *)((char *)v10 + v17 + 220) = *(_DWORD *)(v16 + 240);
          *(_DWORD *)((char *)v10 + v17 + 384) = *(_DWORD *)&a4[v15 + 24];
          *(_DWORD *)((char *)v10 + v17 + 388) = *(_DWORD *)&a4[v15 + 28];
          *(_WORD *)((char *)v10 + v17 + 392) = *(_WORD *)&a4[v15 + 32];
          *(_QWORD *)((char *)v10 + v17 + 396) = *(_QWORD *)&a4[v15 + 36];
          *(_QWORD *)((char *)v10 + v17 + 404) = *(_QWORD *)&a4[v15 + 44];
          *(_QWORD *)((char *)v10 + v17 + 412) = *(_QWORD *)&a4[v15 + 52];
          *(_DWORD *)((char *)v10 + v17 + 420) = *(_DWORD *)&a4[v15 + 60];
          *(_WORD *)((char *)v10 + v17 + 424) = *(_WORD *)&a4[v15 + 64];
          *(_WORD *)((char *)v10 + v17 + 426) = *(_WORD *)&a4[v15 + 66];
          *(_WORD *)((char *)v10 + v17 + 428) = *(_WORD *)&a4[v15 + 68];
          *(_WORD *)((char *)v10 + v17 + 430) = *(_WORD *)&a4[v15 + 70];
          *(_DWORD *)((char *)v10 + v17 + 432) = *(_DWORD *)&a4[v15 + 72];
          *(_DWORD *)((char *)v10 + v17 + 436) = *(_DWORD *)&a4[v15 + 76];
          *(_DWORD *)((char *)v10 + v17 + 440) = *(_DWORD *)&a4[v15 + 80];
          *(_DWORD *)((char *)v10 + v17 + 444) = *(_DWORD *)&a4[v15 + 84];
          *(_DWORD *)((char *)v10 + v17 + 448) = *(_DWORD *)&a4[v15 + 88];
          *(_DWORD *)((char *)v10 + v17 + 456) = *(_DWORD *)&a4[v15 + 96];
          *(_DWORD *)((char *)v10 + v17 + 452) = *(_DWORD *)&a4[v15 + 92];
          v18 = 0LL;
          *(_DWORD *)((char *)v10 + v17 + 464) = *(_DWORD *)&a4[v15 + 104];
          *(_DWORD *)((char *)v10 + v17 + 460) = *(_DWORD *)&a4[v15 + 100];
          *(_QWORD *)((char *)v10 + v17 + 240) = *(_QWORD *)(v16 + 16);
          *(_DWORD *)((char *)v10 + v17 + 248) = *(_DWORD *)(v16 + 24);
          *(_DWORD *)((char *)v10 + v17 + 252) = *(_DWORD *)(v16 + 28);
          v20 = (_QWORD *)((char *)v10 + v17 + 224);
          *v20 = 0x700000000000LL;
          if ( (_QWORD *)*v13 != v13 )
          {
            v18 = (_QWORD *)(*v13 - 8LL);
          }
          while ( v18 )
          {
            if ( *(_DWORD *)(v16 + 16) == *((_DWORD *)VIDPN_MGR::GetContainingAdapter(v12) + 103)
              && *(_DWORD *)(v16 + 20) == *((_DWORD *)VIDPN_MGR::GetContainingAdapter(v12) + 104)
              && *(_DWORD *)(v16 + 24) == *(_DWORD *)(v18[11] + 24LL)
              && *(_DWORD *)(v16 + 28) == *(_DWORD *)(v18[12] + 24LL) )
            {
              _BmlFillOnePathModalityFromVidPn<_DXGK_DIAG_CCD_PATHMODALITY_DESCRIPTOR3>((__int64)v18, (__int64)v20);
              break;
            }
            v19 = (_QWORD *)v18[1];
            v18 = v19 - 1;
            if ( v19 == v13 )
            {
              v18 = 0LL;
            }
          }
        }
        else
        {
          WdLogSingleEntry2(3LL, v14, v16);
          WdLogGlobalForLineNumber = 5530;
        }
        ++v14;
      }
      while ( v14 < *a4 );
    }
    VIDPN_MGR::WriteDiagEntry(this, v10);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v10);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry2(6LL, (__int64)a4, *a4);
    WdLogGlobalForLineNumber = 5501;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    return 3221225626LL;
  }
}
