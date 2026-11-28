/*
 * XREFs of ?UpdateLayout@CTileLayoutGroup@@QEAAXAEBUCTileLayoutConstraints@@AEBVCTileLayoutMetrics@@@Z @ 0x18059BF24
 * Callers:
 *     ?UpdateLayout@CTileLayout@@UEAAXXZ @ 0x180117EB0 (-UpdateLayout@CTileLayout@@UEAAXXZ.c)
 *     ?GetGroupWidthChangeAfterTileRemoval@CTileLayout@@UEAAHI_K_N@Z @ 0x180595890 (-GetGroupWidthChangeAfterTileRemoval@CTileLayout@@UEAAHI_K_N@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     _lambda_cdcb1356ac1fbef425055a92249afe97_::operator() @ 0x18016226C (_lambda_cdcb1356ac1fbef425055a92249afe97_--operator().c)
 *     ?GetPixelSizeFromLayoutSize@CTileLayoutMetrics@@QEBA?AUCSize@Geometry@@W4TILE_LAYOUT_SIZE@@@Z @ 0x1801BE90C (-GetPixelSizeFromLayoutSize@CTileLayoutMetrics@@QEBA-AUCSize@Geometry@@W4TILE_LAYOUT_SIZE@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@W4TILE_LAYOUT_SIZE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4TILE_LAYOUT_SIZE@@@@V?$CSimpleArrayStandardCompareHelper@W4TILE_LAYOUT_SIZE@@@@V?$CSimpleArrayStandardMergeHelper@W4TILE_LAYOUT_SIZE@@@@@@QEAAJ_K0@Z @ 0x1802F3A20 (-_EnsureCapacity@-$CTSimpleArray@W4TILE_LAYOUT_SIZE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@W4TILE_LAYO.c)
 *     ?GetCellSizeFromLayoutSize@CTileLayoutMetrics@@QEBA?AUCSize@Geometry@@W4TILE_LAYOUT_SIZE@@@Z @ 0x1805999B0 (-GetCellSizeFromLayoutSize@CTileLayoutMetrics@@QEBA-AUCSize@Geometry@@W4TILE_LAYOUT_SIZE@@@Z.c)
 *     ?_LayoutFence@CTileLayoutGroup@@AEAA_K_KUCPoint@Geometry@@1HHAEBVCTileLayoutMetrics@@PEAPEAVCTileLayoutItem@@@Z @ 0x18059C88C (-_LayoutFence@CTileLayoutGroup@@AEAA_K_KUCPoint@Geometry@@1HHAEBVCTileLayoutMetrics@@PEAPEAVCTil.c)
 */

void __fastcall CTileLayoutGroup::UpdateLayout(
        CTileLayoutGroup *this,
        const struct CTileLayoutConstraints *a2,
        const struct CTileLayoutMetrics *a3)
{
  int v5; // r9d
  _DWORD *v6; // r8
  unsigned int v7; // r11d
  __int64 v8; // rdx
  int v9; // r13d
  int v10; // r15d
  int v11; // r14d
  unsigned int v12; // r12d
  int v13; // eax
  unsigned int *v14; // rdx
  unsigned __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rcx
  _DWORD *v18; // r9
  int v19; // r10d
  int v20; // eax
  int v21; // edx
  int v22; // ecx
  char v23; // cl
  char v24; // al
  int v25; // r12d
  int v26; // edx
  unsigned int v27; // ecx
  int v28; // r10d
  int v29; // r8d
  unsigned int v30; // r9d
  int v31; // r10d
  void *v32; // r8
  int v33; // r10d
  __int64 v34; // rdx
  int *v35; // rdx
  _DWORD *CellSizeFromLayoutSize; // rax
  __int64 v37; // r9
  __int64 v38; // r11
  _DWORD *v39; // rax
  unsigned int v40; // r10d
  __int64 v41; // rax
  unsigned __int64 v42; // r10
  int v43; // r8d
  _DWORD *v44; // rax
  int v45; // r9d
  _DWORD *v46; // rax
  int v47; // r12d
  int v48; // r8d
  unsigned int v49; // r11d
  unsigned __int64 v50; // r10
  _DWORD *PixelSizeFromLayoutSize; // rax
  __int64 v52; // rcx
  int v53; // r9d
  _DWORD *v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rcx
  _DWORD *v57; // rax
  __int64 v58; // r10
  int v59; // r11d
  int v60; // edx
  __int128 v61; // xmm1
  int v62; // eax
  int v63; // r11d
  int v64; // eax
  char v65; // dl
  unsigned int v66; // eax
  int v67; // ecx
  int v68; // ecx
  bool v69; // cc
  unsigned __int64 v70; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v71; // [rsp+48h] [rbp-B8h] BYREF
  int v72; // [rsp+50h] [rbp-B0h]
  __int64 v73; // [rsp+58h] [rbp-A8h]
  int v74; // [rsp+60h] [rbp-A0h]
  __int64 v75; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v76; // [rsp+70h] [rbp-90h] BYREF
  _DWORD *v77; // [rsp+78h] [rbp-88h] BYREF
  __int64 v78; // [rsp+80h] [rbp-80h]
  int v79; // [rsp+88h] [rbp-78h]
  _DWORD *v80; // [rsp+90h] [rbp-70h]
  __int64 v81; // [rsp+98h] [rbp-68h]
  int v82; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v83; // [rsp+A4h] [rbp-5Ch]
  __int64 v84; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v85; // [rsp+B8h] [rbp-48h]
  __int64 v86; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v87[5]; // [rsp+C8h] [rbp-38h] BYREF
  const struct CTileLayoutConstraints *v88; // [rsp+F0h] [rbp-10h]
  _DWORD *v89[8]; // [rsp+100h] [rbp+0h] BYREF
  int v90; // [rsp+140h] [rbp+40h] BYREF
  int v91; // [rsp+148h] [rbp+48h] BYREF
  int v92; // [rsp+150h] [rbp+50h] BYREF
  int v93; // [rsp+158h] [rbp+58h] BYREF
  int v94; // [rsp+160h] [rbp+60h] BYREF
  int v95; // [rsp+168h] [rbp+68h] BYREF
  int v96; // [rsp+170h] [rbp+70h] BYREF
  int v97; // [rsp+178h] [rbp+78h] BYREF
  __int128 v98; // [rsp+180h] [rbp+80h] BYREF
  __int128 v99; // [rsp+190h] [rbp+90h]

  v88 = a2;
  if ( *((_BYTE *)this + 72) )
  {
    v77 = 0LL;
    *((_BYTE *)this + 72) = 0;
    *(_QWORD *)((char *)this + 84) = 0LL;
    *(_QWORD *)((char *)this + 92) = 0LL;
    CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)this + 40);
    v6 = 0LL;
    if ( *((_QWORD *)this + 2) )
    {
      v7 = *((_DWORD *)a3 + 21);
      v8 = *((_QWORD *)this + 6);
      v9 = 0;
      v10 = 0;
      v72 = 0;
      v11 = 0;
      v12 = 0;
      v85 = *((_DWORD *)a3 + 26);
      LODWORD(v70) = 0;
      HIDWORD(v70) = v7;
      v73 = 0LL;
      v71 = 0LL;
      v76 = __PAIR64__(v85, v7);
      v84 = 0LL;
      v86 = 0LL;
      if ( v8 != *((_QWORD *)this + 8)
        || (v13 = CTSimpleArray<enum TILE_LAYOUT_SIZE,4294967294,CTPolicyCoTaskMem<enum TILE_LAYOUT_SIZE>,CSimpleArrayStandardCompareHelper<enum TILE_LAYOUT_SIZE>,CSimpleArrayStandardMergeHelper<enum TILE_LAYOUT_SIZE>>::_EnsureCapacity(
                    (__int64)this + 40,
                    v8 + 1,
                    0LL),
            v7 = HIDWORD(v70),
            v6 = 0LL,
            v12 = v71,
            v13 >= 0) )
      {
        v14 = (unsigned int *)(*((_QWORD *)this + 5) + 4 * (*((_QWORD *)this + 6))++);
        if ( v14 )
        {
          *v14 = v7;
          v7 = HIDWORD(v70);
          v12 = v71;
        }
      }
      v74 = 0;
      LOBYTE(v5) = 1;
      v15 = 0LL;
      v77 = 0LL;
      v79 = v5;
      v81 = 0LL;
      if ( *((_QWORD *)this + 2) )
      {
        while ( 1 )
        {
          v80 = *(_DWORD **)(*((_QWORD *)this + 1) + 8 * v15);
          CTileLayoutMetrics::GetCellSizeFromLayoutSize((__int64)a3, &v75, v80[6]);
          CTileLayoutMetrics::GetPixelSizeFromLayoutSize(v17, v87, *(_DWORD *)(v16 + 24));
          v20 = *((_DWORD *)this + 29);
          v21 = HIDWORD(v71) + HIDWORD(v75);
          DWORD2(v98) = v12 + v75;
          *(_QWORD *)&v98 = __PAIR64__(HIDWORD(v71), v12);
          HIDWORD(v98) = HIDWORD(v71) + HIDWORD(v75);
          if ( *v18 != v20 )
            break;
          v6 = v18;
          v77 = v18;
LABEL_60:
          v15 = v81 + 1;
          v81 = v15;
          if ( v15 >= *((_QWORD *)this + 2) )
          {
            LOBYTE(v5) = v79;
            goto LABEL_62;
          }
        }
        v22 = v70 + *((_DWORD *)a3 + 22);
        v89[0] = &v71;
        v89[1] = &v70;
        v89[2] = &v84;
        v89[3] = &v76;
        v89[4] = &v86;
        v89[6] = &v98;
        v89[7] = &v75;
        v89[5] = a3;
        if ( (int)(v12 + v75) > v22 )
        {
          lambda_cdcb1356ac1fbef425055a92249afe97_::operator()(v89);
          v21 = HIDWORD(v98);
          v18 = v80;
        }
        if ( v21 <= *((_DWORD *)v88 + 1) || (v23 = 1, SDWORD1(v98) <= 0) )
          v23 = 0;
        if ( !*((_BYTE *)a3 + 146) || v18[7] != 2 || v21 != *((_DWORD *)v88 + 1) || (v24 = 1, SDWORD1(v98) <= 0) )
          v24 = 0;
        if ( v23 || v24 )
        {
          LOBYTE(v25) = 1;
          v26 = HIDWORD(v75);
          if ( *((_DWORD *)this + 24) > v11 )
            v11 = *((_DWORD *)this + 24);
          v27 = v85;
          if ( *((_DWORD *)this + 23) > v10 )
            v10 = *((_DWORD *)this + 23);
          v28 = v19 + 1;
          v29 = v75;
          v74 = v28;
          v87[3] = __PAIR64__(v11, v10);
          *(_QWORD *)((char *)this + 92) = __PAIR64__(v11, v10);
          v30 = v28 * *((_DWORD *)a3 + 22);
          v31 = v74 * (*((_DWORD *)a3 + 1) + *((_DWORD *)a3 + 23));
          v87[2] = 0LL;
          v32 = (void *)(v30 + v29);
          v73 = 0LL;
          v87[4] = 0LL;
          v33 = *((_DWORD *)a3 + 21) + v31;
          v78 = 0LL;
          v87[1] = v30;
          v71 = v30;
          v83 = __PAIR64__(v27, v33);
          HIDWORD(v98) = v26;
          v34 = *((_QWORD *)this + 6);
          v70 = __PAIR64__(v33, v30);
          v76 = __PAIR64__(v27, v33);
          *(_QWORD *)&v98 = v30;
          DWORD2(v98) = (_DWORD)v32;
          if ( v34 != *((_QWORD *)this + 8) )
            goto LABEL_29;
          if ( (int)CTSimpleArray<enum TILE_LAYOUT_SIZE,4294967294,CTPolicyCoTaskMem<enum TILE_LAYOUT_SIZE>,CSimpleArrayStandardCompareHelper<enum TILE_LAYOUT_SIZE>,CSimpleArrayStandardMergeHelper<enum TILE_LAYOUT_SIZE>>::_EnsureCapacity(
                      (__int64)this + 40,
                      v34 + 1,
                      v32) >= 0 )
          {
            v33 = HIDWORD(v70);
LABEL_29:
            ++*((_QWORD *)this + 6);
            v9 = v73;
            v11 = HIDWORD(v78);
            v10 = v78;
            v35 = (int *)(*((_QWORD *)this + 5) + 4 * (*((_QWORD *)this + 6) - 1LL));
            v72 = HIDWORD(v73);
            if ( v35 )
              *v35 = v33;
            goto LABEL_33;
          }
          v9 = v73;
          v11 = HIDWORD(v78);
          v10 = v78;
          v72 = HIDWORD(v73);
        }
        else
        {
          LOBYTE(v25) = v79;
        }
LABEL_33:
        if ( *((_BYTE *)a3 + 145) && v80[7] != 2 && !DWORD1(v98) )
          lambda_cdcb1356ac1fbef425055a92249afe97_::operator()(v89);
        *(_QWORD *)&v99 = v76;
        LODWORD(v80) = LODWORD(v87[0]) + v76;
        DWORD2(v99) = LODWORD(v87[0]) + v76;
        LODWORD(v78) = HIDWORD(v76) + HIDWORD(v87[0]);
        HIDWORD(v99) = HIDWORD(v76) + HIDWORD(v87[0]);
        CellSizeFromLayoutSize = CTileLayoutMetrics::GetCellSizeFromLayoutSize((__int64)a3, &v97, 3);
        if ( v75 != *(_QWORD *)CellSizeFromLayoutSize
          || (v39 = CTileLayoutMetrics::GetCellSizeFromLayoutSize((__int64)a3, &v96, 0),
              __PAIR64__(HIDWORD(v75), v40) == *(_QWORD *)v39) )
        {
          v61 = v99;
          *(_OWORD *)(v38 + 56) = v98;
          LOBYTE(v79) = 0;
          *(_OWORD *)(v38 + 72) = v61;
          if ( (_DWORD)v98 == (_DWORD)v70 )
          {
            v62 = 1;
          }
          else
          {
            v62 = 0;
            if ( DWORD2(v98) == *((_DWORD *)a3 + 22) + (_DWORD)v70 )
              v62 = 2;
          }
          *(_DWORD *)(v38 + 88) = v62;
          *(_DWORD *)(v38 + 92) = v74;
          v47 = v71;
          v58 = v75;
          v60 = HIDWORD(v98);
          v59 = DWORD2(v98);
        }
        else
        {
          v41 = CTileLayoutGroup::_LayoutFence(this, v81, v76, v71, v74, v70, a3, &v77);
          v25 = (unsigned __int8)v25;
          v42 = v41 - v81 + 1;
          v81 = v41;
          if ( v42 > 1 )
            v25 = 0;
          v79 = v25;
          v43 = 3;
          if ( v42 > 2 )
            v43 = 0;
          v44 = CTileLayoutMetrics::GetCellSizeFromLayoutSize((__int64)a3, &v92, v43);
          v82 = v44[1] + HIDWORD(v71);
          v46 = CTileLayoutMetrics::GetCellSizeFromLayoutSize((__int64)a3, &v90, v45);
          v47 = v71;
          v48 = 3;
          v49 = v71 + *v46;
          *(_QWORD *)&v98 = v71;
          *((_QWORD *)&v98 + 1) = __PAIR64__(v82, v49);
          if ( v50 > 2 )
            v48 = 0;
          PixelSizeFromLayoutSize = CTileLayoutMetrics::GetPixelSizeFromLayoutSize((__int64)a3, &v94, v48);
          LODWORD(v78) = PixelSizeFromLayoutSize[1] + HIDWORD(v76);
          v54 = CTileLayoutMetrics::GetPixelSizeFromLayoutSize(v52, &v95, v53);
          LODWORD(v80) = *v54 + v76;
          v75 = *(_QWORD *)CTileLayoutMetrics::GetCellSizeFromLayoutSize(v55, &v91, 0);
          v57 = CTileLayoutMetrics::GetPixelSizeFromLayoutSize(v56, &v93, 0);
          v60 = v82;
          v37 = *(_QWORD *)v57;
          v87[0] = *(_QWORD *)v57;
        }
        v63 = v59 - v70;
        v64 = v72;
        v6 = v77;
        if ( v9 <= v63 )
          v9 = v63;
        v7 = HIDWORD(v70);
        v84 = v58;
        LODWORD(v73) = v9;
        if ( v72 <= (int)v80 - HIDWORD(v70) )
          v64 = (_DWORD)v80 - HIDWORD(v70);
        v86 = v37;
        v72 = v64;
        HIDWORD(v73) = v64;
        if ( v10 <= v60 )
          v10 = v60;
        if ( v11 <= (int)v78 )
          v11 = v78;
        v12 = v58 + v47;
        LODWORD(v76) = v37 + *((_DWORD *)a3 + 1) + v76;
        LODWORD(v71) = v12;
        goto LABEL_60;
      }
LABEL_62:
      v65 = *((_BYTE *)this + 125);
      if ( v65 )
      {
        *((_QWORD *)this + 16) = v73;
        *((_DWORD *)this + 21) = v70 + *((_DWORD *)a3 + 22);
        *((_DWORD *)this + 22) = v7 + *((_DWORD *)a3 + 23);
      }
      else
      {
        v66 = v7 + v72;
        *((_DWORD *)this + 21) = v9 + v70;
        *((_DWORD *)this + 22) = v66;
      }
      if ( v65 )
        v67 = *((_DWORD *)this + 32);
      else
        v67 = *((_DWORD *)this + 21);
      if ( v6 && *((_DWORD *)this + 27) != v67 )
      {
        v68 = *((_DWORD *)a3 + 1);
        if ( v65 )
        {
          if ( (_BYTE)v5 )
            v68 = *((_DWORD *)a3 + 3) + 2 * v68;
          *((_DWORD *)this + 33) += v68;
        }
        else
        {
          if ( (_BYTE)v5 )
            v68 = *((_DWORD *)a3 + 3) + 2 * v68;
          *((_DWORD *)this + 22) += v68;
        }
      }
      *(_QWORD *)((char *)this + 100) = v70;
      if ( *((_DWORD *)this + 24) > v11 )
        v11 = *((_DWORD *)this + 24);
      v69 = *((_DWORD *)this + 23) <= v10;
      HIDWORD(v83) = v11;
      if ( !v69 )
        v10 = *((_DWORD *)this + 23);
      LODWORD(v83) = v10;
      *(_QWORD *)((char *)this + 92) = v83;
      *((_DWORD *)this + 24) += *((_DWORD *)a3 + 21);
      *((_DWORD *)this + 22) += *((_DWORD *)a3 + 21);
    }
  }
}
