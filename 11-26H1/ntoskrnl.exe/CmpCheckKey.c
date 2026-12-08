/*
 * XREFs of CmpCheckKey
 * Callers:
 *     CmpCheckRegistry2
 * Callees:
 *     CmpCheckLeaf
 *     CmpCheckValueList
 *     CmpFindSecurityCellCacheIndex
 *     CmpGetIndexElementSize
 *     CmpKeySecurityIncrementReferenceCount
 *     HvIsCellAllocated
 *     HvLockHiveWriter
 *     HvpGetBinContextInitialize
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellMap
 *     HvpGetCellPaged
 *     HvpMapEntryGetBinAddress
 *     HvpMarkCellDirty
 *     HvpMarkDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveWriter
 *     RtlClearBits
 *     SetFailureLocation
 */

__int64 __fastcall CmpCheckKey(
        ULONG_PTR BugCheckParameter2,
        int a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        PRTL_BITMAP BitMapHeader,
        __int64 a7)
{
  __int64 v7; // r13
  unsigned __int64 v9; // r15
  unsigned int v10; // esi
  unsigned __int64 v12; // rdx
  __int64 CellMap; // rax
  __int64 v14; // rbx
  unsigned __int64 CellFlat; // rax
  __int64 v16; // rcx
  int *v17; // r9
  unsigned __int64 BinAddress; // rax
  int v19; // r8d
  __int64 v20; // r10
  bool v21; // bl
  unsigned __int64 CellPaged; // rax
  unsigned __int64 v23; // rbx
  int v24; // r9d
  unsigned int v25; // r8d
  __int64 i; // rax
  int v27; // r14d
  unsigned __int64 v28; // rax
  unsigned int v29; // r13d
  unsigned int v30; // esi
  unsigned __int64 v31; // r12
  int v32; // r14d
  char v33; // dl
  unsigned int v34; // r9d
  int v35; // ecx
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // r14
  int v38; // eax
  unsigned __int16 v39; // cx
  __int64 v40; // r14
  int v41; // edx
  __int64 v42; // rdx
  unsigned int v43; // eax
  unsigned int v44; // esi
  unsigned __int64 v45; // rdx
  __int64 v46; // rax
  __int64 v47; // rsi
  unsigned __int64 v48; // rax
  __int64 v49; // rcx
  int *v50; // r9
  unsigned __int64 v51; // rax
  int v52; // edx
  unsigned __int64 v53; // r8
  unsigned __int64 v54; // rax
  __int64 v55; // r10
  bool v56; // si
  bool v57; // zf
  unsigned __int64 v58; // rax
  __int64 v59; // r14
  unsigned __int64 v60; // rax
  __int64 v61; // r15
  int v62; // r13d
  int v63; // esi
  int v64; // eax
  int v65; // eax
  int v66; // r15d
  char v67; // r12
  int v68; // r13d
  unsigned __int64 v69; // rax
  _DWORD *v70; // rbx
  __int64 v71; // rsi
  __int16 *v72; // r14
  bool v73; // cl
  char v74; // r15
  bool v75; // al
  unsigned int *v76; // rdx
  int v77; // r9d
  int v78; // edx
  __int64 v79; // rcx
  int v80; // eax
  char v81; // al
  unsigned int v82; // edx
  __int16 *v83; // rax
  int IndexElementSize; // eax
  int v85; // r10d
  unsigned int v86; // r9d
  __int16 v87; // cx
  int v88; // eax
  __int16 v89; // ax
  __int64 v90; // rcx
  __int64 j; // rcx
  int v92; // eax
  int v93; // eax
  __int64 v94; // r12
  unsigned __int64 v95; // rax
  int *v96; // rsi
  int v97; // eax
  __int64 v98; // rax
  int v99; // eax
  __int64 v100; // rax
  int v101; // eax
  __int64 v102; // rax
  int v103; // eax
  __int64 v104; // rax
  int v105; // eax
  unsigned __int64 v106; // rax
  unsigned __int64 v107; // r14
  int v108; // eax
  int v109; // eax
  int v110; // eax
  __int64 v111; // rax
  int v112; // eax
  __int64 v113; // rax
  __int64 v114; // r14
  int v115; // eax
  __int64 v116; // rax
  int v117; // eax
  __int16 v118; // dx
  __int16 v119; // cx
  int v120; // eax
  int v121; // eax
  int v122; // eax
  __int64 v123; // rax
  unsigned __int64 v124; // rax
  char v125; // cl
  int v126; // esi
  __int64 v127; // rax
  unsigned int v128; // edx
  unsigned __int64 v129; // rax
  __int64 v130; // r15
  int v131; // eax
  int v132; // eax
  int v133; // eax
  int v134; // eax
  __int64 v135; // rax
  unsigned int v136; // esi
  __int64 v137; // rcx
  unsigned int v138; // eax
  __int64 v139; // rsi
  unsigned int v140; // edx
  _WORD *v141; // rax
  _WORD *v142; // r13
  int v143; // eax
  int v144; // r10d
  unsigned int v145; // r9d
  int v146; // eax
  ULONG_PTR v147; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-81h]
  int BugCheckParameter4a; // [rsp+20h] [rbp-81h]
  int BugCheckParameter4b; // [rsp+20h] [rbp-81h]
  int BugCheckParameter4c; // [rsp+20h] [rbp-81h]
  __int64 v153; // [rsp+50h] [rbp-51h] BYREF
  int v154; // [rsp+58h] [rbp-49h]
  unsigned int v155[2]; // [rsp+60h] [rbp-41h] BYREF
  unsigned int v156[2]; // [rsp+68h] [rbp-39h] BYREF
  __int64 v157; // [rsp+70h] [rbp-31h] BYREF
  unsigned int v158; // [rsp+78h] [rbp-29h] BYREF
  unsigned int v159[2]; // [rsp+80h] [rbp-21h] BYREF
  __int64 v160; // [rsp+88h] [rbp-19h] BYREF
  unsigned int v161; // [rsp+90h] [rbp-11h]
  unsigned int v162[4]; // [rsp+98h] [rbp-9h] BYREF
  unsigned int v163; // [rsp+F0h] [rbp+4Fh] BYREF
  int v164; // [rsp+F4h] [rbp+53h]
  int v165; // [rsp+F8h] [rbp+57h]
  ULONG_PTR BugCheckParameter3; // [rsp+100h] [rbp+5Fh]
  ULONG_PTR v167; // [rsp+108h] [rbp+67h]

  LODWORD(v167) = a4;
  LODWORD(BugCheckParameter3) = a3;
  v165 = a2;
  v7 = a7;
  v9 = a3;
  v159[0] = -1;
  v159[1] = 0;
  v10 = a4;
  v160 = 0LL;
  v162[0] = -1;
  v162[1] = 0;
  v156[0] = -1;
  v156[1] = 0;
  v155[0] = -1;
  v155[1] = 0;
  v153 = 0xFFFFFFFFLL;
  if ( a7 )
  {
    *(_DWORD *)(a7 + 240) = a3;
    *(_QWORD *)(v7 + 248) = 0LL;
    *(_QWORD *)(v7 + 256) = 0LL;
    *(_DWORD *)(v7 + 264) = -1;
  }
  v157 = 0LL;
  LOWORD(v163) = 0;
  HvpGetCellContextInitialize((__int64)&v157);
  HvpGetBinContextInitialize(&v163);
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    goto LABEL_28;
  }
  if ( (v9 & 0x7FFFFFFF) >= *(_DWORD *)(632 * (v9 >> 31) + BugCheckParameter2 + 280) || (v9 & 7) != 0 )
  {
    goto LABEL_470;
  }
  if ( !BitMapHeader || (v9 & 0x80000000) != 0LL )
  {
    goto LABEL_10;
  }
  v12 = (unsigned int)v9 >> 3;
  if ( !_bittest64((const signed __int64 *)BitMapHeader->Buffer, v12) )
  {
LABEL_470:
    v63 = -1073741492;
    BugCheckParameter4b = 0;
LABEL_471:
    v90 = v7;
    goto LABEL_207;
  }
  RtlClearBits(BitMapHeader, v12, 1u);
LABEL_10:
  CellMap = HvpGetCellMap(BugCheckParameter2, v9);
  v14 = CellMap;
  if ( !CellMap || (*(_DWORD *)(CellMap + 20) & 2) != 0 )
  {
    goto LABEL_470;
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter2, v9, (unsigned int *)&v157);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter2, v9, &v157);
  }
  if ( CellFlat )
  {
    v17 = (int *)(CellFlat - 4);
  }
  else
  {
    v17 = 0LL;
  }
  if ( v17 )
  {
    BinAddress = HvpMapEntryGetBinAddress(v16, v14, &v163);
    v19 = *v17;
    v21 = 0;
    if ( *v17 < 0 && (unsigned int)(-v19 - 8) <= 0xFFFF8 )
    {
      v20 = *(unsigned int *)(BinAddress + 8);
      if ( (unsigned int)-v19 <= (unsigned __int64)(v20 - 32)
        && (int)v17 - (int)BinAddress - v19 <= (unsigned int)v20
        && (unsigned int)((_DWORD)v17 - BinAddress) >= 0x20 )
      {
        v21 = 1;
      }
    }
  }
  else
  {
    v21 = 1;
  }
  if ( v17 )
  {
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v157);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v157);
    }
  }
  if ( !v21 )
  {
    goto LABEL_470;
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
LABEL_28:
    CellPaged = HvpGetCellFlat(BugCheckParameter2, v9, v162);
    goto LABEL_29;
  }
  CellPaged = HvpGetCellPaged(BugCheckParameter2, v9, v162);
LABEL_29:
  v23 = CellPaged;
  if ( !CellPaged )
  {
    v63 = -1073741670;
    BugCheckParameter4b = 16;
    goto LABEL_471;
  }
  if ( v7 )
  {
    *(_QWORD *)(v7 + 248) = CellPaged;
  }
  v24 = *(_DWORD *)(CellPaged - 4);
  if ( (unsigned int)(-80 - v24) > 0x410 )
  {
    BugCheckParameter4a = 32;
LABEL_192:
    v63 = -1073741492;
    v77 = -1073741492;
LABEL_193:
    v78 = 0;
    v79 = v7;
    goto LABEL_153;
  }
  v25 = *(unsigned __int16 *)(CellPaged + 72);
  if ( !(_WORD)v25 || v25 + 76 > -4 - v24 )
  {
    BugCheckParameter4a = 48;
    goto LABEL_192;
  }
  if ( (*(_BYTE *)(CellPaged + 2) & 0x20) != 0 )
  {
    if ( (unsigned __int16)v25 > 0x100u )
    {
      BugCheckParameter4a = 53;
    }
    else if ( *(_BYTE *)(CellPaged + 76) )
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        if ( (unsigned int)i >= v25 )
        {
          goto LABEL_42;
        }
        if ( *(_BYTE *)(v23 + i + 76) == 92 )
        {
          break;
        }
      }
      BugCheckParameter4a = 1280;
    }
    else
    {
      BugCheckParameter4a = 64;
    }
    goto LABEL_192;
  }
  if ( (unsigned __int16)v25 > 0x200u )
  {
    BugCheckParameter4a = 69;
    goto LABEL_192;
  }
  if ( (v25 & 1) != 0 )
  {
    BugCheckParameter4a = 80;
    goto LABEL_192;
  }
  if ( !*(_WORD *)(CellPaged + 76) )
  {
    BugCheckParameter4a = 96;
    goto LABEL_192;
  }
  for ( j = 0LL; (unsigned int)j < v25 >> 1; j = (unsigned int)(j + 1) )
  {
    if ( *(_WORD *)(CellPaged + 2 * j + 76) == 92 )
    {
      v63 = -1073741492;
      SetFailureLocation(v7, 0, 14, -1073741492, 1296);
      goto LABEL_150;
    }
  }
LABEL_42:
  v27 = a2 & 0x20000;
  LOBYTE(v163) = 0;
  v154 = v27;
  if ( *(_WORD *)v23 != 27502 )
  {
    if ( v27 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
    {
      v63 = -1073741492;
      SetFailureLocation(v7, 1, 14, -1073741492, 144);
      goto LABEL_150;
    }
    SetFailureLocation(v7, 1, 14, -1073741492, 112);
    v99 = HvpMarkCellDirty(BugCheckParameter2, v9, 0, 0);
    v63 = v99;
    if ( v99 < 0 )
    {
      BugCheckParameter4a = 128;
      v77 = v99;
      goto LABEL_193;
    }
    v10 = v167;
    *(_WORD *)v23 = 27502;
    v100 = *(_QWORD *)(BugCheckParameter2 + 64);
    LOBYTE(v163) = 1;
    *(_DWORD *)(v100 + 4088) |= 4u;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 144LL) & 2) == 0 && (*(_BYTE *)(v23 + 13) & 3) != 0 )
  {
    if ( v27 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
    {
      v63 = -1073741492;
      SetFailureLocation(v7, 0, 14, -1073741492, 148);
      goto LABEL_150;
    }
    SetFailureLocation(v7, 1, 14, -1073741492, 146);
    v97 = HvpMarkCellDirty(BugCheckParameter2, v9, 0, 0);
    v63 = v97;
    if ( v97 < 0 )
    {
      BugCheckParameter4a = 150;
      v77 = v97;
      goto LABEL_193;
    }
    *(_BYTE *)(v23 + 13) &= 0xFCu;
    v98 = *(_QWORD *)(BugCheckParameter2 + 64);
    v10 = v167;
    LOBYTE(v163) = 1;
    *(_DWORD *)(v98 + 4088) |= 4u;
  }
  if ( v10 == -1 )
  {
    if ( (*(_BYTE *)(v23 + 13) & 1) != 0 )
    {
      if ( v27 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
      {
        v63 = -1073741492;
        SetFailureLocation(v7, 0, 14, -1073741492, 492);
        goto LABEL_150;
      }
      SetFailureLocation(v7, 1, 14, -1073741492, 484);
      v80 = HvpMarkCellDirty(BugCheckParameter2, v9, 0, 0);
      v63 = v80;
      if ( v80 < 0 )
      {
        BugCheckParameter4a = 488;
        v77 = v80;
        goto LABEL_193;
      }
      v81 = *(_BYTE *)(v23 + 13) & 0xFE;
      LOBYTE(v163) = 1;
      *(_BYTE *)(v23 + 13) = v81 | 2;
      *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 4088LL) |= 4u;
    }
  }
  else
  {
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      v28 = HvpGetCellFlat(BugCheckParameter2, v10, v156);
    }
    else
    {
      v28 = HvpGetCellPaged(BugCheckParameter2, v10, v156);
    }
    if ( (*(_BYTE *)(v28 + 13) & 3) == 3 && (((*(_BYTE *)(v23 + 13) & 3) - 1) & 0xFD) != 0 )
    {
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)v156);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, v156);
      }
      if ( v27 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
      {
        v63 = -1073741492;
        SetFailureLocation(v7, 0, 14, -1073741492, 156);
        goto LABEL_150;
      }
      SetFailureLocation(v7, 1, 14, -1073741492, 152);
      v101 = HvpMarkCellDirty(BugCheckParameter2, v9, 0, 0);
      v63 = v101;
      if ( v101 < 0 )
      {
        BugCheckParameter4a = 154;
        v77 = v101;
        goto LABEL_193;
      }
      *(_BYTE *)(v23 + 13) |= 3u;
      v102 = *(_QWORD *)(BugCheckParameter2 + 64);
      LOBYTE(v163) = 1;
      *(_DWORD *)(v102 + 4088) |= 4u;
    }
    else if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)v156);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, v156);
    }
  }
  v29 = *(unsigned __int16 *)(v23 + 74);
  v30 = *(_DWORD *)(v23 + 48);
  v31 = *(unsigned int *)(v23 + 40);
  v32 = *(_DWORD *)(v23 + 44);
  v161 = *(_DWORD *)(v23 + 36);
  if ( (_WORD)v29 )
  {
    if ( v30 == -1 )
    {
      if ( v154 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
      {
        v63 = -1073741492;
        SetFailureLocation(a7, 0, 14, -1073741492, 157);
        goto LABEL_150;
      }
      v7 = a7;
      SetFailureLocation(a7, 0, 14, -1073741492, 155);
      v109 = HvpMarkCellDirty(BugCheckParameter2, BugCheckParameter3, 0, 0);
      v63 = v109;
      if ( v109 < 0 )
      {
        BugCheckParameter4a = 159;
        v77 = v109;
        goto LABEL_193;
      }
      v29 = 0;
      v33 = 1;
      LOBYTE(v163) = 1;
      *(_WORD *)(v23 + 74) = 0;
      goto LABEL_54;
    }
    if ( (*(_BYTE *)(v23 + 13) & 3) == 1 )
    {
      BugCheckParameter4c = 158;
    }
    else
    {
      if ( !HvIsCellAllocated(BugCheckParameter2, v30) )
      {
        v7 = a7;
LABEL_289:
        if ( v154 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
        {
          SetFailureLocation(v7, 0, 14, -1073741492, 192);
          v63 = -1073741492;
          goto LABEL_150;
        }
        SetFailureLocation(v7, 1, 14, -1073741492, 160);
        v103 = HvpMarkCellDirty(BugCheckParameter2, BugCheckParameter3, 0, 0);
        v63 = v103;
        if ( v103 < 0 )
        {
          BugCheckParameter4a = 176;
          v77 = v103;
          goto LABEL_193;
        }
        *(_DWORD *)(v23 + 48) = -1;
        *(_WORD *)(v23 + 74) = 0;
        v29 = 0;
        v104 = *(_QWORD *)(BugCheckParameter2 + 64);
        v33 = 1;
        LOBYTE(v163) = 1;
        *(_DWORD *)(v104 + 4088) |= 4u;
        goto LABEL_54;
      }
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        v124 = HvpGetCellFlat(BugCheckParameter2, v30, (unsigned int *)&v153);
      }
      else
      {
        v124 = HvpGetCellPaged(BugCheckParameter2, v30, &v153);
      }
      if ( !v124 )
      {
        v63 = -1073741670;
        SetFailureLocation(a7, 0, 14, -1073741670, 208);
        goto LABEL_150;
      }
      v125 = *(_BYTE *)(BugCheckParameter2 + 140) & 1;
      if ( v29 <= -4 - *(_DWORD *)(v124 - 4) )
      {
        if ( v125 )
        {
          HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v153);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v153);
        }
        goto LABEL_53;
      }
      if ( v125 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v153);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v153);
      }
      BugCheckParameter4c = 224;
    }
    v7 = a7;
    SetFailureLocation(a7, 1, 14, -1073741492, BugCheckParameter4c);
    goto LABEL_289;
  }
  if ( v30 == -1 )
  {
LABEL_53:
    v33 = v163;
    goto LABEL_54;
  }
  if ( v154 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
  {
    v63 = -1073741492;
    SetFailureLocation(a7, 0, 14, -1073741492, 228);
    goto LABEL_150;
  }
  SetFailureLocation(a7, 1, 14, -1073741492, 232);
  v122 = HvpMarkCellDirty(BugCheckParameter2, BugCheckParameter3, 0, 0);
  v63 = v122;
  if ( v122 < 0 )
  {
    SetFailureLocation(a7, 1, 14, v122, 236);
    goto LABEL_150;
  }
  *(_DWORD *)(v23 + 48) = -1;
  v33 = 1;
  v123 = *(_QWORD *)(BugCheckParameter2 + 64);
  LOBYTE(v163) = 1;
  *(_DWORD *)(v123 + 4088) |= 4u;
LABEL_54:
  if ( v32 == -1 )
  {
    v40 = a7;
    SetFailureLocation(a7, 1, 14, -1073741492, 256);
    v35 = v154;
    v34 = v167;
    goto LABEL_218;
  }
  v34 = v167;
  v35 = v154;
  if ( (_DWORD)v167 == -1 )
  {
    goto LABEL_186;
  }
  if ( !v154 && (BYTE2(NlsMbOemCodePageTag) || (CmpBootType & 6) != 0) && a5 )
  {
    v40 = a7;
    goto LABEL_218;
  }
  if ( (_DWORD)v167 == -1 )
  {
LABEL_186:
    v89 = *(_WORD *)(v23 + 2);
    if ( (v89 & 0x50) != 0 )
    {
      v63 = -1073741492;
      SetFailureLocation(a7, 0, 14, -1073741492, 432);
      goto LABEL_150;
    }
    if ( (v89 & 2) != 0 )
    {
      v63 = -1073741492;
      if ( v154 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
      {
        SetFailureLocation(a7, 0, 14, -1073741492, 480);
        goto LABEL_150;
      }
      v40 = a7;
      SetFailureLocation(a7, 1, 14, -1073741492, 448);
      v105 = HvpMarkCellDirty(BugCheckParameter2, BugCheckParameter3, 0, 0);
      v63 = v105;
      if ( v105 < 0 )
      {
        SetFailureLocation(v40, 0, 14, v105, 464);
        goto LABEL_150;
      }
      LOBYTE(v163) = 1;
      *(_WORD *)(v23 + 2) &= ~2u;
      *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 4088LL) |= 4u;
      goto LABEL_72;
    }
    LOBYTE(v163) = v33;
    goto LABEL_71;
  }
  while ( 1 )
  {
    if ( *(_DWORD *)(v23 + 16) != v34 )
    {
      v63 = -1073741492;
      if ( v154 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
      {
        SetFailureLocation(a7, 0, 14, -1073741492, 352);
        goto LABEL_150;
      }
      v114 = a7;
      SetFailureLocation(a7, 1, 14, -1073741492, 320);
      v115 = HvpMarkCellDirty(BugCheckParameter2, BugCheckParameter3, 0, 0);
      v63 = v115;
      if ( v115 < 0 )
      {
        SetFailureLocation(v114, 0, 14, v115, 336);
        goto LABEL_150;
      }
      v34 = v167;
      *(_DWORD *)(v23 + 16) = v167;
      v116 = *(_QWORD *)(BugCheckParameter2 + 64);
      LOBYTE(v163) = 1;
      *(_DWORD *)(v116 + 4088) |= 4u;
    }
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      v36 = HvpGetCellFlat(BugCheckParameter2, v34, v156);
    }
    else
    {
      v36 = HvpGetCellPaged(BugCheckParameter2, v34, v156);
    }
    v37 = v36;
    if ( !v36 )
    {
      v63 = -1073741670;
      SetFailureLocation(a7, 0, 14, -1073741670, 368);
      goto LABEL_150;
    }
    v38 = *(_DWORD *)(v36 + 52);
    v39 = 2 * *(_WORD *)(v23 + 72);
    if ( (*(_BYTE *)(v23 + 2) & 0x20) == 0 )
    {
      v39 = *(_WORD *)(v23 + 72);
    }
    if ( (unsigned __int16)v38 < (unsigned int)v39 )
    {
      v63 = -1073741492;
      if ( v154 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
      {
        SetFailureLocation(a7, 0, 14, -1073741492, 370);
        goto LABEL_403;
      }
      SetFailureLocation(a7, 1, 14, -1073741492, 372);
      v117 = HvpMarkCellDirty(BugCheckParameter2, v167, 0, 0);
      v63 = v117;
      if ( v117 < 0 )
      {
        SetFailureLocation(a7, 1, 14, v117, 374);
        goto LABEL_403;
      }
      v118 = *(_WORD *)(v23 + 72);
      LOBYTE(v163) = 1;
      v119 = 2 * v118;
      if ( (*(_BYTE *)(v23 + 2) & 0x20) == 0 )
      {
        v119 = v118;
      }
      *(_WORD *)(v37 + 52) = v119;
      *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 4088LL) |= 4u;
    }
    if ( *(_DWORD *)(v37 + 56) >= v29 )
    {
      goto LABEL_68;
    }
    v63 = -1073741492;
    if ( v154 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
    {
      SetFailureLocation(a7, 0, 14, -1073741492, 376);
LABEL_403:
      v76 = v156;
      goto LABEL_147;
    }
    SetFailureLocation(a7, 1, 14, -1073741492, 378);
    v112 = HvpMarkCellDirty(BugCheckParameter2, v167, 0, 0);
    v63 = v112;
    if ( v112 < 0 )
    {
      SetFailureLocation(a7, 0, 14, v112, 380);
      goto LABEL_403;
    }
    *(_DWORD *)(v37 + 56) = v29;
    v113 = *(_QWORD *)(BugCheckParameter2 + 64);
    LOBYTE(v163) = 1;
    *(_DWORD *)(v113 + 4088) |= 4u;
LABEL_68:
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)v156);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, v156);
    }
    if ( (*(_BYTE *)(v23 + 2) & 0xE) != 0 )
    {
      v63 = -1073741492;
      if ( v154 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
      {
        SetFailureLocation(a7, 0, 14, -1073741492, 416);
        goto LABEL_150;
      }
      v40 = a7;
      SetFailureLocation(a7, 1, 14, -1073741492, 384);
      v92 = HvpMarkCellDirty(BugCheckParameter2, BugCheckParameter3, 0, 0);
      v63 = v92;
      if ( v92 < 0 )
      {
        SetFailureLocation(v40, 0, 14, v92, 400);
        goto LABEL_150;
      }
      LOBYTE(v163) = 1;
      *(_WORD *)(v23 + 2) &= 0xFFF1u;
      *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 4088LL) |= 4u;
    }
    else
    {
LABEL_71:
      v40 = a7;
    }
LABEL_72:
    v41 = *(_DWORD *)(v23 + 44);
    v158 = 0;
    if ( CmpFindSecurityCellCacheIndex(BugCheckParameter2, v41, &v158) )
    {
      break;
    }
    SetFailureLocation(v40, 1, 14, -1073741492, 496);
    v35 = v154;
    v34 = v167;
LABEL_218:
    if ( v35 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
    {
      SetFailureLocation(v40, 0, 14, -1073741492, 304);
      v63 = -1073741492;
      goto LABEL_150;
    }
    v157 = 0xFFFFFFFFLL;
    v153 = 0xFFFFFFFFLL;
    if ( v34 == -1 )
    {
      v63 = -1073741492;
      SetFailureLocation(v40, 0, 14, -1073741492, 272);
      goto LABEL_150;
    }
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      v106 = HvpGetCellFlat(BugCheckParameter2, v34, (unsigned int *)&v157);
    }
    else
    {
      v106 = HvpGetCellPaged(BugCheckParameter2, v34, &v157);
    }
    v107 = v106;
    if ( !v106 )
    {
      v63 = -1073741670;
      SetFailureLocation(a7, 0, 14, -1073741670, 276);
      goto LABEL_150;
    }
    v128 = *(_DWORD *)(v106 + 44);
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      v129 = HvpGetCellFlat(BugCheckParameter2, v128, (unsigned int *)&v153);
    }
    else
    {
      v129 = HvpGetCellPaged(BugCheckParameter2, v128, &v153);
    }
    v130 = v129;
    if ( !v129 )
    {
      v63 = -1073741670;
      SetFailureLocation(a7, 0, 14, -1073741670, 280);
      v76 = (unsigned int *)&v157;
      goto LABEL_147;
    }
    v131 = HvpMarkCellDirty(BugCheckParameter2, BugCheckParameter3, 0, 0);
    v63 = v131;
    if ( v131 < 0 )
    {
      SetFailureLocation(a7, 0, 14, v131, 284);
      v147 = BugCheckParameter2;
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        goto LABEL_502;
      }
      goto LABEL_491;
    }
    v132 = HvpMarkCellDirty(BugCheckParameter2, *(_DWORD *)(v107 + 44), 0, 0);
    v63 = v132;
    if ( v132 < 0 )
    {
      SetFailureLocation(a7, 0, 14, v132, 288);
      v147 = BugCheckParameter2;
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        goto LABEL_502;
      }
      goto LABEL_491;
    }
    v133 = CmpKeySecurityIncrementReferenceCount(v130, BugCheckParameter2, *(_DWORD *)(v107 + 44), 1);
    v63 = v133;
    if ( v133 < 0 )
    {
      SetFailureLocation(a7, 0, 14, v133, 292);
      v147 = BugCheckParameter2;
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
LABEL_502:
        HvpReleaseCellFlat(v147, (__int64)&v153);
        v76 = (unsigned int *)&v157;
        goto LABEL_147;
      }
LABEL_491:
      HvpReleaseCellPaged(v147, (unsigned int *)&v153);
      v76 = (unsigned int *)&v157;
      goto LABEL_147;
    }
    *(_DWORD *)(v23 + 44) = *(_DWORD *)(v107 + 44);
    *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 4088LL) |= 4u;
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v153);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v153);
    }
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v157);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v157);
    }
    v34 = v167;
    LOBYTE(v163) = 1;
  }
  v42 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 1896) + 16LL * v158 + 8);
  v43 = *(_DWORD *)(v42 + 28);
  if ( v43 + 1 < v43 )
  {
    v63 = -1073741492;
    BugCheckParameter4a = 500;
    v77 = -1073741492;
    v78 = 1;
    v79 = v40;
LABEL_153:
    SetFailureLocation(v79, v78, 14, v77, BugCheckParameter4a);
    goto LABEL_150;
  }
  *(_DWORD *)(v42 + 28) = v43 + 1;
  if ( (*(_BYTE *)(v23 + 2) & 0x40) != 0 )
  {
    if ( v154 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
    {
      v63 = -1073741492;
      SetFailureLocation(v40, 0, 14, -1073741492, 648);
      goto LABEL_150;
    }
    v68 = BugCheckParameter3;
    v108 = HvpMarkCellDirty(BugCheckParameter2, BugCheckParameter3, 0, 0);
    v63 = v108;
    if ( v108 < 0 )
    {
      SetFailureLocation(v40, 0, 14, v108, 652);
      goto LABEL_150;
    }
    *(_DWORD *)(v23 + 36) = 0;
    *(_WORD *)(v23 + 2) &= ~0x40u;
    v67 = 1;
    *(_DWORD *)(v23 + 40) = -1;
    v127 = *(_QWORD *)(BugCheckParameter2 + 64);
    LOBYTE(v163) = 1;
    *(_DWORD *)(v127 + 4088) |= 4u;
  }
  else
  {
    v44 = v161;
    if ( !v161 )
    {
      goto LABEL_118;
    }
    if ( (*(_BYTE *)(v23 + 13) & 3) == 1 )
    {
      v64 = 504;
      goto LABEL_278;
    }
    v153 = 0LL;
    LOWORD(v158) = 0;
    HvpGetCellContextInitialize((__int64)&v153);
    HvpGetBinContextInitialize(&v158);
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) == 0 )
    {
      if ( (v31 & 0x7FFFFFFF) >= *(_DWORD *)(632 * (v31 >> 31) + BugCheckParameter2 + 280) || (v31 & 7) != 0 )
      {
        goto LABEL_284;
      }
      if ( !BitMapHeader || (v31 & 0x80000000) != 0LL )
      {
        goto LABEL_84;
      }
      v45 = (unsigned int)v31 >> 3;
      if ( !_bittest64((const signed __int64 *)BitMapHeader->Buffer, v45) )
      {
        goto LABEL_284;
      }
      RtlClearBits(BitMapHeader, v45, 1u);
LABEL_84:
      v46 = HvpGetCellMap(BugCheckParameter2, v31);
      v47 = v46;
      if ( !v46 || (*(_DWORD *)(v46 + 20) & 2) != 0 )
      {
        goto LABEL_284;
      }
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        v48 = HvpGetCellFlat(BugCheckParameter2, v31, (unsigned int *)&v153);
      }
      else
      {
        v48 = HvpGetCellPaged(BugCheckParameter2, v31, &v153);
      }
      if ( v48 )
      {
        v50 = (int *)(v48 - 4);
      }
      else
      {
        v50 = 0LL;
      }
      if ( v50 )
      {
        v51 = HvpMapEntryGetBinAddress(v49, v47, &v158);
        v52 = *v50;
        v53 = v51;
        v56 = 0;
        if ( *v50 < 0 )
        {
          v54 = (unsigned int)-v52;
          if ( (unsigned int)(v54 - 8) <= 0xFFFF8 )
          {
            v55 = *(unsigned int *)(v53 + 8);
            if ( v54 <= v55 - 32
              && (int)v50 - (int)v53 - v52 <= (unsigned int)v55
              && (unsigned int)((_DWORD)v50 - v53) >= 0x20 )
            {
              v56 = 1;
            }
          }
        }
      }
      else
      {
        v56 = 1;
      }
      if ( v50 )
      {
        if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v153);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v153);
        }
      }
      if ( !v56 )
      {
LABEL_284:
        v64 = 512;
        goto LABEL_278;
      }
      v44 = v161;
    }
    v57 = (*(_BYTE *)(BugCheckParameter2 + 140) & 1) == 0;
    v153 = 0xFFFFFFFFLL;
    if ( v57 )
    {
      v58 = HvpGetCellPaged(BugCheckParameter2, v31, &v153);
    }
    else
    {
      v58 = HvpGetCellFlat(BugCheckParameter2, v31, (unsigned int *)&v153);
    }
    v59 = v58;
    if ( !v58 )
    {
      v63 = -1073741670;
      SetFailureLocation(a7, 0, 14, -1073741670, 528);
      goto LABEL_150;
    }
    v60 = 4LL * v44;
    if ( v60 > 0xFFFFFFFF || (unsigned int)v60 > -4 - *(_DWORD *)(v59 - 4) )
    {
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v153);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v153);
      }
      v64 = 544;
      goto LABEL_277;
    }
    v61 = a7;
    v62 = BugCheckParameter3;
    LODWORD(BugCheckParameter4) = BugCheckParameter3;
    v63 = CmpCheckValueList(
            BugCheckParameter2,
            (*(_BYTE *)(v23 + 2) & 0x10) != 0,
            v59,
            v44,
            BugCheckParameter4,
            v165,
            BitMapHeader,
            a7,
            &v160,
            (unsigned int *)&v160 + 1);
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v153);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v153);
    }
    if ( v63 == -2147483606 )
    {
      goto LABEL_117;
    }
    if ( v63 >= 0 )
    {
      goto LABEL_118;
    }
    if ( v63 != -1073741492 )
    {
      goto LABEL_150;
    }
    if ( v61 )
    {
      *(_QWORD *)(v61 + 248) = v59;
    }
    v40 = v61;
    v64 = 560;
    while ( 1 )
    {
      SetFailureLocation(v40, 1, 14, -1073741492, v64);
      if ( v154 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
      {
        SetFailureLocation(v40, 0, 14, -1073741492, 592);
        goto LABEL_150;
      }
      v65 = HvpMarkCellDirty(BugCheckParameter2, v62, 0, 0);
      v63 = v65;
      if ( v65 < 0 )
      {
        SetFailureLocation(v40, 0, 14, v65, 576);
        goto LABEL_150;
      }
      *(_DWORD *)(v23 + 36) = 0;
      *(_DWORD *)(v23 + 40) = -1;
      *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 4088LL) |= 4u;
LABEL_117:
      LOBYTE(v163) = 1;
LABEL_118:
      if ( *(_DWORD *)(v23 + 36) )
      {
        break;
      }
      if ( *(_DWORD *)(v23 + 40) == -1 )
      {
        v160 = 0LL;
        break;
      }
      v64 = 608;
LABEL_277:
      v40 = a7;
LABEL_278:
      v62 = BugCheckParameter3;
      v63 = -1073741492;
    }
    v66 = v154;
    if ( *(_DWORD *)(v23 + 60) < (unsigned int)v160 )
    {
      if ( v154 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
      {
        v63 = -1073741492;
        SetFailureLocation(a7, 0, 14, -1073741492, 610);
        goto LABEL_150;
      }
      v68 = BugCheckParameter3;
      v134 = HvpMarkCellDirty(BugCheckParameter2, BugCheckParameter3, 0, 0);
      v63 = v134;
      if ( v134 < 0 )
      {
        SetFailureLocation(a7, 0, 14, v134, 612);
        goto LABEL_150;
      }
      v67 = 1;
      *(_DWORD *)(v23 + 60) = v160;
      v135 = *(_QWORD *)(BugCheckParameter2 + 64);
      LOBYTE(v163) = 1;
      *(_DWORD *)(v135 + 4088) |= 4u;
    }
    else
    {
      v67 = v163;
      v68 = BugCheckParameter3;
    }
    if ( *(_DWORD *)(v23 + 64) < HIDWORD(v160) )
    {
      if ( v66 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
      {
        v63 = -1073741492;
        SetFailureLocation(a7, 0, 14, -1073741492, 614);
        goto LABEL_150;
      }
      v110 = HvpMarkCellDirty(BugCheckParameter2, v68, 0, 0);
      v63 = v110;
      if ( v110 < 0 )
      {
        SetFailureLocation(a7, 0, 14, v110, 616);
        goto LABEL_150;
      }
      v67 = 1;
      *(_DWORD *)(v23 + 64) = HIDWORD(v160);
      v111 = *(_QWORD *)(BugCheckParameter2 + 64);
      LOBYTE(v163) = 1;
      *(_DWORD *)(v111 + 4088) |= 4u;
LABEL_123:
      if ( *(_DWORD *)(v23 + 60) != (_DWORD)v160 && (int)HvpMarkCellDirty(BugCheckParameter2, v68, 0, 0) >= 0 )
      {
        *(_DWORD *)(v23 + 60) = v160;
      }
      if ( *(_DWORD *)(v23 + 64) != HIDWORD(v160) && (int)HvpMarkCellDirty(BugCheckParameter2, v68, 0, 0) >= 0 )
      {
        *(_DWORD *)(v23 + 64) = HIDWORD(v160);
      }
    }
    else if ( !v66 )
    {
      goto LABEL_123;
    }
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter2, (__int64)v162);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter2, v162);
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    v69 = HvpGetCellFlat(BugCheckParameter2, v68, v162);
  }
  else
  {
    v69 = HvpGetCellPaged(BugCheckParameter2, v68, v162);
  }
  v70 = (_DWORD *)v69;
  if ( !v69 )
  {
    v90 = a7;
    v63 = -1073741670;
    BugCheckParameter4b = 688;
LABEL_207:
    SetFailureLocation(v90, 0, 14, v63, BugCheckParameter4b);
    return (unsigned int)v63;
  }
  v71 = a7;
  if ( a7 )
  {
    *(_QWORD *)(a7 + 248) = v69;
  }
  if ( v68 < 0 )
  {
    if ( *(_DWORD *)(v69 + 20) )
    {
      v63 = -1073741492;
      SetFailureLocation(a7, 0, 14, -1073741492, 704);
      goto LABEL_150;
    }
LABEL_134:
    v72 = 0LL;
LABEL_135:
    v73 = v70[8] != -1 || v70[6];
    v74 = v165;
    if ( (v165 & 0x40000) != 0 && v73 )
    {
      v63 = -1073741492;
      SetFailureLocation(a7, 0, 14, -1073741492, 1040);
      goto LABEL_145;
    }
    v75 = (v165 & 2) != 0;
    if ( (v165 & 0xD) != 0 && v73 )
    {
      v75 = 1;
    }
    if ( (v165 & 8) != 0 && *(_DWORD *)(BugCheckParameter2 + 220) < 4u || v75 )
    {
      v120 = HvpMarkCellDirty(BugCheckParameter2, v68, 0, 0);
      v63 = v120;
      if ( v120 < 0 )
      {
        SetFailureLocation(a7, 0, 14, v120, 1056);
        goto LABEL_145;
      }
      v70[6] = 0;
      if ( (v74 & 4) != 0 && *(_DWORD *)(BugCheckParameter2 + 220) >= 4u )
      {
        v121 = -1163005939;
      }
      else
      {
        v121 = -1;
      }
      v70[8] = v121;
    }
    v63 = v67 != 0 ? 0x8000002A : 0;
    goto LABEL_145;
  }
  if ( !*(_DWORD *)(v69 + 20) )
  {
    goto LABEL_134;
  }
  v72 = 0LL;
  if ( (*(_BYTE *)(v69 + 13) & 3) == 1 )
  {
    v63 = -1073741492;
    v93 = 712;
    goto LABEL_245;
  }
  if ( !HvIsCellAllocated(BugCheckParameter2, *(_DWORD *)(v69 + 28)) )
  {
    v63 = -1073741492;
    v93 = 720;
    goto LABEL_245;
  }
  v82 = v70[7];
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    v83 = (__int16 *)HvpGetCellFlat(BugCheckParameter2, v82, v155);
  }
  else
  {
    v83 = (__int16 *)HvpGetCellPaged(BugCheckParameter2, v82, v155);
  }
  v72 = v83;
  if ( !v83 )
  {
    v63 = -1073741670;
    SetFailureLocation(a7, 0, 14, -1073741670, 736);
    goto LABEL_150;
  }
  if ( (unsigned int)(-4 - *((_DWORD *)v83 - 1)) < 8
    || (IndexElementSize = CmpGetIndexElementSize(v83),
        (unsigned __int64)(unsigned int)(v85 * IndexElementSize) + 4 > v86) )
  {
    v63 = -1073741492;
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)v155);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, v155);
    }
    v93 = 752;
    v72 = 0LL;
    goto LABEL_245;
  }
  if ( !(_WORD)v85 )
  {
    v63 = -1073741492;
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)v155);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, v155);
    }
    v93 = 784;
    v72 = 0LL;
    goto LABEL_245;
  }
  if ( v71 )
  {
    *(_QWORD *)(v71 + 256) = v72;
  }
  v87 = *v72;
  if ( ((*v72 - 26220) & 0xFCFF) == 0 && v87 != 26476 )
  {
    if ( (unsigned __int16)v72[1] != v70[5] )
    {
      v63 = -1073741492;
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)v155);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, v155);
      }
      v93 = 816;
      v72 = 0LL;
      goto LABEL_245;
    }
    v88 = CmpCheckLeaf(BugCheckParameter2, (unsigned int)v165, v72, v70[7], v71);
    v63 = v88;
    if ( v88 == -2147483606 )
    {
      v67 = 1;
    }
    else
    {
      if ( v88 < 0 )
      {
        if ( v88 == -1073741492 )
        {
          v93 = 832;
          goto LABEL_245;
        }
        goto LABEL_146;
      }
LABEL_210:
      v67 = v163;
    }
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)v155);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, v155);
    }
    goto LABEL_134;
  }
  if ( v87 != 26994 )
  {
    v63 = -1073741492;
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)v155);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, v155);
    }
    v93 = 992;
    v72 = 0LL;
    goto LABEL_245;
  }
  v136 = 0;
  v161 = 0;
  v137 = 0LL;
  while ( 2 )
  {
    v138 = (unsigned __int16)v72[1];
    v158 = v137;
    if ( (unsigned int)v137 >= v138 )
    {
      if ( v70[5] == v136 )
      {
        v68 = BugCheckParameter3;
        goto LABEL_210;
      }
      v63 = -1073741492;
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)v155);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, v155);
      }
      v68 = BugCheckParameter3;
      v93 = 960;
      v72 = 0LL;
      goto LABEL_245;
    }
    if ( a7 )
    {
      *(_DWORD *)(a7 + 264) = v137;
    }
    v139 = (unsigned int)v137;
    if ( !HvIsCellAllocated(BugCheckParameter2, *(_DWORD *)&v72[2 * v137 + 2]) )
    {
      v63 = -1073741492;
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)v155);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, v155);
      }
      v68 = BugCheckParameter3;
      v93 = 848;
      v72 = 0LL;
      goto LABEL_245;
    }
    v140 = *(_DWORD *)&v72[2 * v139 + 2];
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      v141 = (_WORD *)HvpGetCellFlat(BugCheckParameter2, v140, v159);
    }
    else
    {
      v141 = (_WORD *)HvpGetCellPaged(BugCheckParameter2, v140, v159);
    }
    v142 = v141;
    if ( !v141 )
    {
      v63 = -1073741670;
      SetFailureLocation(a7, 0, 14, -1073741670, 864);
      goto LABEL_146;
    }
    if ( (unsigned int)(-4 - *((_DWORD *)v141 - 1)) < 8
      || (v143 = CmpGetIndexElementSize(v141), (unsigned __int64)(unsigned int)(v144 * v143) + 4 > v145) )
    {
      v63 = -1073741492;
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)v159);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, v159);
      }
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)v155);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, v155);
      }
      v68 = BugCheckParameter3;
      v93 = 880;
      v72 = 0LL;
      goto LABEL_245;
    }
    if ( !(_WORD)v144 )
    {
      v63 = -1073741492;
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)v159);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, v159);
      }
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)v155);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, v155);
      }
      v68 = BugCheckParameter3;
      v93 = 912;
      v72 = 0LL;
      goto LABEL_245;
    }
    if ( ((*v142 - 26220) & 0xFCFF) != 0 || *v142 == 26476 )
    {
      v63 = -1073741492;
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)v159);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, v159);
      }
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)v155);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, v155);
      }
      v68 = BugCheckParameter3;
      v93 = 944;
      v72 = 0LL;
      goto LABEL_245;
    }
    v146 = CmpCheckLeaf(BugCheckParameter2, (unsigned int)v165, v142, *(_DWORD *)&v72[2 * v139 + 2], a7);
    v63 = v146;
    if ( v146 == -2147483606 )
    {
      LOBYTE(v163) = 1;
      goto LABEL_456;
    }
    if ( v146 >= 0 )
    {
LABEL_456:
      v136 = (unsigned __int16)v142[1] + v161;
      v57 = (*(_BYTE *)(BugCheckParameter2 + 140) & 1) == 0;
      v161 = v136;
      if ( v57 )
      {
        HvpReleaseCellPaged(BugCheckParameter2, v159);
      }
      else
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)v159);
      }
      v137 = v158 + 1;
      continue;
    }
    break;
  }
  if ( v146 != -1073741492 )
  {
    goto LABEL_146;
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter2, (__int64)v159);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter2, v159);
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter2, (__int64)v155);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter2, v155);
  }
  v68 = BugCheckParameter3;
  v93 = 952;
  v72 = 0LL;
LABEL_245:
  v94 = a7;
  SetFailureLocation(a7, 1, 14, v63, v93);
  if ( v154 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
  {
    SetFailureLocation(v94, 0, 14, v63, 1040);
    goto LABEL_145;
  }
  SetFailureLocation(v94, 1, 14, v63, 1008);
  v163 = -1;
  v164 = 0;
  if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 1) != 0 || v68 < 0 )
  {
LABEL_387:
    v70[5] = 0;
    v67 = 1;
    v70[7] = -1;
    *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 4088LL) |= 4u;
    goto LABEL_135;
  }
  HvLockHiveWriter(BugCheckParameter2);
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    v95 = HvpGetCellFlat(BugCheckParameter2, v68, &v163);
  }
  else
  {
    v95 = HvpGetCellPaged(BugCheckParameter2, v68, &v163);
  }
  if ( !v95 || (v96 = (int *)(v95 - 4), v95 == 4) )
  {
    HvUnlockHiveWriter(BugCheckParameter2);
    v63 = -1073741670;
  }
  else
  {
    if ( !HvpGetCellMap(BugCheckParameter2, v68) )
    {
      KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, (unsigned int)v68, 0x2A7uLL);
    }
    v126 = *v96;
    if ( v126 < 0 )
    {
      v126 = -v126;
    }
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v163);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, &v163);
    }
    v63 = HvpMarkDirty(BugCheckParameter2, v68 - 4, v126, 0);
    HvUnlockHiveWriter(BugCheckParameter2);
    if ( v63 >= 0 )
    {
      *(_BYTE *)(BugCheckParameter2 + 141) = 1;
      goto LABEL_387;
    }
  }
  SetFailureLocation(v94, 0, 14, v63, 1024);
LABEL_145:
  if ( v72 )
  {
LABEL_146:
    v76 = v155;
LABEL_147:
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)v76);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, v76);
    }
  }
LABEL_150:
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter2, (__int64)v162);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter2, v162);
  }
  return (unsigned int)v63;
}
