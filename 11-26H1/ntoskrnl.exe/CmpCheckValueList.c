/*
 * XREFs of CmpCheckValueList
 * Callers:
 *     CmpCheckKey
 * Callees:
 *     CmpCompareCompressedName
 *     CmpCompareUnicodeString
 *     HvIsCellAllocated
 *     HvLockHiveWriter
 *     HvpGetBinContextInitialize
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellMap
 *     HvpGetCellPaged
 *     HvpMapEntryGetBinAddress
 *     HvpMapEntryReleaseBinAddress
 *     HvpMarkCellDirty
 *     HvpMarkDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveWriter
 *     memmove
 *     RtlClearBits
 *     SetFailureLocation
 */

__int64 __fastcall CmpCheckValueList(
        ULONG_PTR BugCheckParameter3,
        char a2,
        __int64 a3,
        unsigned int a4,
        ULONG_PTR BugCheckParameter3a,
        int a6,
        PRTL_BITMAP BitMapHeader,
        __int64 a8,
        _DWORD *a9,
        unsigned int *a10)
{
  unsigned int v11; // edi
  char v12; // bl
  unsigned int v13; // r15d
  int v14; // esi
  unsigned __int64 v15; // rdi
  int *v16; // r14
  ULONG v17; // r10d
  unsigned __int64 v18; // rdx
  __int64 CellMap; // rax
  __int64 v20; // rbx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  int *v23; // r9
  unsigned __int64 BinAddress; // rax
  __int64 v25; // rcx
  int v26; // r8d
  __int64 v27; // rdx
  unsigned __int64 v28; // rax
  __int64 v29; // r10
  bool v30; // bl
  _WORD *v31; // rax
  _WORD *v32; // r12
  unsigned int v33; // ecx
  int v34; // edx
  __int16 v35; // r8
  unsigned __int16 v36; // cx
  unsigned int v37; // r14d
  unsigned int v38; // esi
  unsigned int v39; // r15d
  unsigned __int64 v40; // rdi
  unsigned __int64 v41; // rdx
  __int64 v42; // rax
  __int64 v43; // rbx
  unsigned __int64 v44; // rax
  __int64 v45; // rcx
  int *v46; // r11
  unsigned __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  int v50; // r9d
  __int64 v51; // r8
  bool v52; // bl
  unsigned __int64 v53; // rax
  unsigned int v54; // eax
  unsigned int v55; // ecx
  __int64 v56; // rbx
  __int64 v57; // rcx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v59; // rsi
  unsigned __int64 CellPaged; // rax
  int *v61; // r8
  unsigned int v62; // ebx
  unsigned __int64 v63; // rdx
  __int64 v64; // rax
  __int64 v65; // rsi
  unsigned __int64 v66; // rax
  __int64 v67; // rcx
  int *v68; // r10
  unsigned __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // rcx
  int v72; // r11d
  __int64 v73; // r9
  bool v74; // bl
  unsigned int v75; // edx
  unsigned __int64 v76; // rax
  unsigned __int64 v77; // r15
  __int64 v78; // r8
  __int64 i; // r14
  unsigned int v80; // edx
  unsigned __int64 v81; // rax
  int v82; // ebx
  int v83; // r9d
  int v84; // eax
  unsigned int *v85; // rdx
  __int64 v86; // rcx
  int v88; // ebx
  ULONG_PTR v89; // rbx
  unsigned __int64 v90; // rax
  int *v91; // r8
  int v92; // edi
  __int16 v93; // ax
  int v94; // eax
  int v95; // eax
  __int64 v96; // rax
  int v97; // r9d
  int BugCheckParameter4; // [rsp+20h] [rbp-79h]
  int BugCheckParameter4a; // [rsp+20h] [rbp-79h]
  int BugCheckParameter4b; // [rsp+20h] [rbp-79h]
  int BugCheckParameter4c; // [rsp+20h] [rbp-79h]
  int BugCheckParameter4d; // [rsp+20h] [rbp-79h]
  unsigned int v103; // [rsp+30h] [rbp-69h]
  _WORD v104[2]; // [rsp+34h] [rbp-65h] BYREF
  int v105; // [rsp+38h] [rbp-61h]
  char v106; // [rsp+3Ch] [rbp-5Dh]
  unsigned int v107[2]; // [rsp+40h] [rbp-59h] BYREF
  unsigned int v108[2]; // [rsp+48h] [rbp-51h] BYREF
  void *v109; // [rsp+50h] [rbp-49h]
  __int64 v110; // [rsp+58h] [rbp-41h] BYREF
  unsigned int v111[2]; // [rsp+60h] [rbp-39h] BYREF
  int v112; // [rsp+68h] [rbp-31h]
  unsigned int v113[2]; // [rsp+70h] [rbp-29h] BYREF
  unsigned int v114[2]; // [rsp+78h] [rbp-21h] BYREF
  unsigned int v115[2]; // [rsp+80h] [rbp-19h] BYREF
  unsigned int v116[2]; // [rsp+88h] [rbp-11h] BYREF
  __int128 v117; // [rsp+90h] [rbp-9h] BYREF
  __int64 v119; // [rsp+F0h] [rbp+57h]
  unsigned int v120; // [rsp+F8h] [rbp+5Fh]

  v120 = a4;
  v119 = a3;
  v107[0] = -1;
  v103 = 0;
  v107[1] = 0;
  v11 = a4;
  v108[0] = -1;
  v12 = a2;
  v108[1] = 0;
  v13 = 0;
  v114[0] = -1;
  v114[1] = 0;
  v113[0] = -1;
  v113[1] = 0;
  v111[0] = -1;
  v111[1] = 0;
  v106 = 0;
  v117 = 0LL;
  if ( a8 )
  {
    *(_QWORD *)(a8 + 272) = a3;
    *(_DWORD *)(a8 + 280) = -1;
    *(_DWORD *)(a8 + 284) = 0;
    *(_QWORD *)(a8 + 288) = 0LL;
  }
  *a9 = 0;
  *a10 = 0;
LABEL_4:
  v14 = a6 & 0x20000;
  v105 = a6 & 0x20000;
  while ( 1 )
  {
    if ( v13 >= v11 )
    {
      if ( v106 )
      {
        return (unsigned int)-2147483606;
      }
      else
      {
        return 0;
      }
    }
    v15 = *(unsigned int *)(a3 + 4LL * v13);
    v16 = (int *)(a3 + 4LL * v13);
    v112 = *v16;
    v109 = v16;
    if ( v12 )
    {
      if ( v120 != 1 )
      {
        break;
      }
    }
    if ( (_DWORD)v15 == -1 )
    {
      BugCheckParameter4c = 80;
      goto LABEL_284;
    }
    v110 = 0LL;
    v104[0] = 0;
    HvpGetCellContextInitialize((__int64)&v110);
    HvpGetBinContextInitialize(v104);
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      goto LABEL_35;
    }
    if ( (v15 & 0x7FFFFFFF) >= *(_DWORD *)(632 * (v15 >> 31) + BugCheckParameter3 + 280) || (v15 & 7) != 0 )
    {
      goto LABEL_283;
    }
    if ( BitMapHeader && (v15 & 0x80000000) == 0LL )
    {
      v18 = (unsigned int)v15 >> 3;
      if ( !_bittest64((const signed __int64 *)BitMapHeader->Buffer, v18) )
      {
        goto LABEL_283;
      }
      RtlClearBits(BitMapHeader, v18, v17);
    }
    CellMap = HvpGetCellMap(BugCheckParameter3, v15);
    v20 = CellMap;
    if ( !CellMap || (*(_DWORD *)(CellMap + 20) & 2) != 0 )
    {
      goto LABEL_283;
    }
    v21 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0
        ? HvpGetCellFlat(BugCheckParameter3, v15, (unsigned int *)&v110)
        : HvpGetCellPaged(BugCheckParameter3, v15, &v110);
    v23 = v21 ? (int *)(v21 - 4) : 0LL;
    if ( v23 )
    {
      BinAddress = HvpMapEntryGetBinAddress(v22, v20, v104);
      v26 = *v23;
      v27 = BinAddress;
      v30 = 0;
      if ( *v23 < 0 )
      {
        v28 = (unsigned int)-v26;
        v25 = (unsigned int)(v28 - 8);
        if ( (unsigned int)v25 <= 0xFFFF8 )
        {
          v29 = *(unsigned int *)(v27 + 8);
          v25 = v29 - 32;
          if ( v28 <= v29 - 32 )
          {
            v25 = (unsigned int)((_DWORD)v23 - v27);
            if ( (int)v23 - (int)v27 - v26 <= (unsigned int)v29 && (unsigned int)v25 >= 0x20 )
            {
              v30 = 1;
            }
          }
        }
      }
      if ( v27 )
      {
        HvpMapEntryReleaseBinAddress(v25, v27, v104);
      }
    }
    else
    {
      v30 = 1;
    }
    if ( v23 )
    {
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v110);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v110);
      }
    }
    if ( !v30 )
    {
LABEL_283:
      BugCheckParameter4c = 96;
LABEL_284:
      v56 = a8;
      SetFailureLocation(a8, 1, 15, -1073741492, BugCheckParameter4c);
      if ( a8 )
      {
        *(_DWORD *)(a8 + 280) = v13;
        *(_DWORD *)(a8 + 284) = v15;
      }
LABEL_111:
      if ( v14 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
      {
        SetFailureLocation(v56, 0, 15, -1073741492, 48);
        return (unsigned int)-1073741492;
      }
      SetFailureLocation(v56, 1, 15, -1073741492, 0);
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        CellFlat = HvpGetCellFlat(BugCheckParameter3, BugCheckParameter3a, v114);
      }
      else
      {
        CellFlat = HvpGetCellPaged(BugCheckParameter3, BugCheckParameter3a, v114);
      }
      v59 = CellFlat;
      if ( !CellFlat )
      {
        v82 = -1073741670;
        SetFailureLocation(a8, 0, 15, -1073741670, 16);
        return (unsigned int)v82;
      }
      v115[0] = -1;
      v115[1] = 0;
      if ( (*(_DWORD *)(BugCheckParameter3 + 160) & 1) == 0 && (BugCheckParameter3a & 0x80000000) == 0LL )
      {
        HvLockHiveWriter(BugCheckParameter3);
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          CellPaged = HvpGetCellFlat(BugCheckParameter3, BugCheckParameter3a, v115);
        }
        else
        {
          CellPaged = HvpGetCellPaged(BugCheckParameter3, BugCheckParameter3a, v115);
        }
        if ( !CellPaged || CellPaged == 4 )
        {
          HvUnlockHiveWriter(BugCheckParameter3);
          v83 = -1073741670;
          v82 = -1073741670;
        }
        else
        {
          if ( !HvpGetCellMap(BugCheckParameter3, BugCheckParameter3a) )
          {
            KeBugCheckEx(0x51u, 1uLL, BugCheckParameter3, (unsigned int)BugCheckParameter3a, 0x2A7uLL);
          }
          v88 = *v61;
          if ( *v61 < 0 )
          {
            v88 = -v88;
          }
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter3, (__int64)v115);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter3, v115);
          }
          v82 = HvpMarkDirty(BugCheckParameter3, (int)BugCheckParameter3a - 4, v88, 0);
          HvUnlockHiveWriter(BugCheckParameter3);
          if ( v82 >= 0 )
          {
            *(_BYTE *)(BugCheckParameter3 + 141) = 1;
            goto LABEL_232;
          }
          v83 = v82;
        }
        v84 = 24;
LABEL_178:
        SetFailureLocation(a8, 0, 15, v83, v84);
        v85 = v114;
        v86 = BugCheckParameter3;
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          goto LABEL_185;
        }
        goto LABEL_179;
      }
LABEL_232:
      v116[0] = -1;
      v116[1] = 0;
      if ( (*(_DWORD *)(BugCheckParameter3 + 160) & 1) == 0 )
      {
        v89 = *(unsigned int *)(v59 + 40);
        if ( (v89 & 0x80000000) == 0LL )
        {
          HvLockHiveWriter(BugCheckParameter3);
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            v90 = HvpGetCellFlat(BugCheckParameter3, v89, v116);
          }
          else
          {
            v90 = HvpGetCellPaged(BugCheckParameter3, v89, v116);
          }
          if ( !v90 || v90 == 4 )
          {
            HvUnlockHiveWriter(BugCheckParameter3);
            v83 = -1073741670;
            v82 = -1073741670;
            v84 = 40;
            goto LABEL_178;
          }
          if ( !HvpGetCellMap(BugCheckParameter3, v89) )
          {
            KeBugCheckEx(0x51u, 1uLL, BugCheckParameter3, v89, 0x2A7uLL);
          }
          v92 = *v91;
          if ( *v91 < 0 )
          {
            v92 = -v92;
          }
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter3, (__int64)v116);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter3, v116);
          }
          v82 = HvpMarkDirty(BugCheckParameter3, (int)v89 - 4, v92, 0);
          HvUnlockHiveWriter(BugCheckParameter3);
          if ( v82 < 0 )
          {
            v83 = v82;
            v84 = 40;
            goto LABEL_178;
          }
          *(_BYTE *)(BugCheckParameter3 + 141) = 1;
        }
      }
      --*(_DWORD *)(v59 + 36);
      v11 = --v120;
      memmove(v16, (const void *)(v119 + 4LL * (v13 + 1)), 4LL * (v120 - v13));
      *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 4088LL) |= 4u;
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v114);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, v114);
      }
      v12 = a2;
      a3 = v119;
      v106 = 1;
      goto LABEL_4;
    }
    v12 = a2;
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
LABEL_35:
      v31 = (_WORD *)HvpGetCellFlat(BugCheckParameter3, v15, v107);
    }
    else
    {
      v31 = (_WORD *)HvpGetCellPaged(BugCheckParameter3, v15, v107);
    }
    v32 = v31;
    if ( !v31 )
    {
      v97 = -1073741670;
      BugCheckParameter4d = 112;
      v82 = -1073741670;
      goto LABEL_292;
    }
    v33 = -4 - *((_DWORD *)v31 - 1);
    if ( v33 < 0x14 )
    {
      BugCheckParameter4 = 128;
LABEL_274:
      v56 = a8;
      SetFailureLocation(a8, 1, 15, -1073741492, BugCheckParameter4);
      if ( a8 )
      {
        *(_DWORD *)(a8 + 280) = v13;
        *(_DWORD *)(a8 + 284) = v15;
        *(_QWORD *)(a8 + 288) = v32;
      }
LABEL_108:
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0 )
      {
        goto LABEL_109;
      }
LABEL_334:
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v107);
      goto LABEL_111;
    }
    if ( *v31 != 27510 )
    {
      BugCheckParameter4 = 136;
      goto LABEL_274;
    }
    v34 = (unsigned __int16)v31[1];
    if ( v34 + 20 > v33 )
    {
      v56 = a8;
      SetFailureLocation(a8, 1, 15, -1073741492, 144);
      if ( a8 )
      {
        *(_DWORD *)(a8 + 280) = v13;
        *(_DWORD *)(a8 + 284) = v15;
        *(_QWORD *)(a8 + 288) = v32;
      }
      v57 = BugCheckParameter3;
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        goto LABEL_334;
      }
LABEL_110:
      HvpReleaseCellPaged(v57, v107);
      goto LABEL_111;
    }
    if ( (v31[8] & 1) != 0 )
    {
      if ( (unsigned __int16)v34 > 0x3FFFu )
      {
        BugCheckParameter4 = 146;
        goto LABEL_274;
      }
    }
    else
    {
      if ( (v34 & 1) != 0 )
      {
        BugCheckParameter4 = 148;
        goto LABEL_274;
      }
      if ( (unsigned __int16)v34 > 0x7FFFu )
      {
        BugCheckParameter4 = 150;
        goto LABEL_274;
      }
    }
    if ( (v31[8] & 2) != 0 && (*(_BYTE *)(*(_QWORD *)(BugCheckParameter3 + 64) + 144LL) & 2) == 0 )
    {
      v82 = -1073741492;
      if ( a8 )
      {
        *(_DWORD *)(a8 + 280) = v13;
        *(_DWORD *)(a8 + 284) = v15;
        *(_QWORD *)(a8 + 288) = v31;
      }
      if ( v14 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
      {
        SetFailureLocation(a8, 0, 15, -1073741492, 156);
        v85 = v107;
        v86 = BugCheckParameter3;
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          goto LABEL_185;
        }
        goto LABEL_179;
      }
      SetFailureLocation(a8, 1, 15, -1073741492, 152);
      v95 = HvpMarkCellDirty(BugCheckParameter3, v15, 0, 0);
      v82 = v95;
      if ( v95 < 0 )
      {
        SetFailureLocation(a8, 1, 15, v95, 154);
        goto LABEL_184;
      }
      v12 = a2;
      v32[8] &= ~2u;
      v96 = *(_QWORD *)(BugCheckParameter3 + 64);
      v106 = 1;
      *(_DWORD *)(v96 + 4088) |= 4u;
    }
    if ( v12 )
    {
      v93 = v32[1];
      if ( (v32[8] & 1) != 0 )
      {
        v94 = CmpCompareCompressedName((__int64)&CmSymbolicLinkValueName, (unsigned __int8 *)v32 + 20, v32[1], 0);
      }
      else
      {
        *((_QWORD *)&v117 + 1) = v32 + 10;
        LOWORD(v117) = v93;
        WORD1(v117) = v93;
        v94 = CmpCompareUnicodeString((__int64)&CmSymbolicLinkValueName, (__int64)&v117, 0);
      }
      if ( v94 )
      {
        BugCheckParameter4b = 160;
LABEL_313:
        v82 = -1073741492;
        SetFailureLocation(a8, 0, 15, -1073741492, BugCheckParameter4b);
        if ( a8 )
        {
          *(_DWORD *)(a8 + 280) = v13;
          *(_DWORD *)(a8 + 284) = v15;
          *(_QWORD *)(a8 + 288) = v32;
        }
        goto LABEL_184;
      }
      if ( *((_DWORD *)v32 + 3) != 6 && (v32[8] & 2) == 0 )
      {
        BugCheckParameter4b = 176;
        goto LABEL_313;
      }
    }
    v35 = v32[8];
    v36 = 2 * v32[1];
    if ( (v35 & 1) == 0 )
    {
      v36 = v32[1];
    }
    if ( *a9 < (unsigned int)v36 )
    {
      *a9 = v36;
    }
    v37 = *((_DWORD *)v32 + 1);
    if ( v12 )
    {
      if ( (v37 & 1) != 0 )
      {
        BugCheckParameter4b = 192;
        goto LABEL_313;
      }
      if ( v37 > 0xFFFF )
      {
        BugCheckParameter4b = 208;
        goto LABEL_313;
      }
    }
    if ( (v35 & 2) != 0 )
    {
      if ( v37 || *((_DWORD *)v32 + 3) )
      {
        v56 = a8;
        SetFailureLocation(a8, 1, 15, -1073741492, 224);
        if ( a8 )
        {
          *(_DWORD *)(a8 + 280) = v13;
          *(_DWORD *)(a8 + 284) = v15;
          *(_QWORD *)(a8 + 288) = v32;
        }
      }
      else
      {
        v38 = *((_DWORD *)v32 + 2);
        v39 = v38;
LABEL_262:
        if ( v38 == -1 )
        {
          goto LABEL_52;
        }
        v56 = a8;
        SetFailureLocation(a8, 1, 15, -1073741492, 224);
        v13 = v103;
        if ( a8 )
        {
          *(_DWORD *)(a8 + 280) = v103;
          *(_DWORD *)(a8 + 284) = v15;
          *(_QWORD *)(a8 + 288) = v32;
        }
        v14 = v105;
      }
      v16 = (int *)v109;
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        goto LABEL_334;
      }
LABEL_109:
      v57 = BugCheckParameter3;
      goto LABEL_110;
    }
    if ( v37 >= 0x80000000 )
    {
      if ( v37 + 0x80000000 <= 4 )
      {
        goto LABEL_89;
      }
      v56 = a8;
      SetFailureLocation(a8, 1, 15, -1073741492, 416);
      if ( a8 )
      {
        *(_DWORD *)(a8 + 280) = v13;
        *(_DWORD *)(a8 + 284) = v15;
        *(_QWORD *)(a8 + 288) = v32;
      }
      v16 = (int *)v109;
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        goto LABEL_334;
      }
      goto LABEL_109;
    }
    v38 = *((_DWORD *)v32 + 2);
    v39 = v38;
    if ( !v37 )
    {
      goto LABEL_262;
    }
LABEL_52:
    v40 = 0LL;
    if ( v37 )
    {
      v110 = 0LL;
      v104[0] = 0;
      HvpGetCellContextInitialize((__int64)&v110);
      HvpGetBinContextInitialize(v104);
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        goto LABEL_80;
      }
      if ( (v38 & 0x7FFFFFFF) >= *(_DWORD *)(632 * ((unsigned __int64)v38 >> 31) + BugCheckParameter3 + 280)
        || (v38 & 7) != 0 )
      {
        goto LABEL_105;
      }
      if ( BitMapHeader && (v38 & 0x80000000) == 0 )
      {
        v41 = v38 >> 3;
        if ( !_bittest64((const signed __int64 *)BitMapHeader->Buffer, v41) )
        {
          goto LABEL_105;
        }
        RtlClearBits(BitMapHeader, v41, 1u);
      }
      v42 = HvpGetCellMap(BugCheckParameter3, v38);
      v43 = v42;
      if ( !v42 || (*(_DWORD *)(v42 + 20) & 2) != 0 )
      {
        goto LABEL_105;
      }
      v44 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0
          ? HvpGetCellFlat(BugCheckParameter3, v38, (unsigned int *)&v110)
          : HvpGetCellPaged(BugCheckParameter3, v38, &v110);
      v46 = v44 ? (int *)(v44 - 4) : 0LL;
      if ( v46 )
      {
        v47 = HvpMapEntryGetBinAddress(v45, v43, v104);
        v50 = *v46;
        v52 = 0;
        if ( *v46 < 0 )
        {
          v48 = (unsigned int)-v50;
          v49 = (unsigned int)(v48 - 8);
          if ( (unsigned int)v49 <= 0xFFFF8 )
          {
            v51 = *(unsigned int *)(v47 + 8);
            v49 = v51 - 32;
            if ( (unsigned int)v48 <= (unsigned __int64)(v51 - 32) )
            {
              v49 = (unsigned int)((_DWORD)v46 - v47);
              if ( (int)v46 - (int)v47 - v50 <= (unsigned int)v51 && (unsigned int)v49 >= 0x20 )
              {
                v52 = 1;
              }
            }
          }
        }
        if ( v47 )
        {
          HvpMapEntryReleaseBinAddress(v49, v48, v104);
        }
      }
      else
      {
        v52 = 1;
      }
      if ( v46 )
      {
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v110);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v110);
        }
      }
      if ( !v52 )
      {
LABEL_105:
        v56 = a8;
        SetFailureLocation(a8, 1, 15, -1073741492, 240);
        v13 = v103;
        if ( a8 )
        {
          *(_DWORD *)(a8 + 284) = v112;
          *(_DWORD *)(a8 + 280) = v103;
          *(_QWORD *)(a8 + 288) = v32;
        }
        goto LABEL_107;
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
LABEL_80:
        v53 = HvpGetCellFlat(BugCheckParameter3, v38, v108);
      }
      else
      {
        v53 = HvpGetCellPaged(BugCheckParameter3, v38, v108);
      }
      v40 = v53;
      if ( !v53 )
      {
        v82 = -1073741670;
        SetFailureLocation(a8, 0, 15, -1073741670, 256);
        if ( a8 )
        {
          *(_DWORD *)(a8 + 280) = v103;
          *(_DWORD *)(a8 + 284) = v38;
        }
        goto LABEL_184;
      }
    }
    if ( v37 <= 0x3FD8 || *(_DWORD *)(BugCheckParameter3 + 220) < 4u )
    {
      if ( v37 && v37 > -4 - *(_DWORD *)(v40 - 4) )
      {
        v56 = a8;
        SetFailureLocation(a8, 1, 15, -1073741492, 400);
        v13 = v103;
        if ( a8 )
        {
          *(_DWORD *)(a8 + 284) = v112;
          *(_DWORD *)(a8 + 280) = v103;
          *(_QWORD *)(a8 + 288) = v32;
        }
        goto LABEL_220;
      }
    }
    else
    {
      if ( (unsigned int)(-4 - *(_DWORD *)(v40 - 4)) < 8
        || *(_WORD *)v40 != 25188
        || !*(_WORD *)(v40 + 2)
        || (v62 = *(_DWORD *)(v40 + 4), v62 == -1) )
      {
        v56 = a8;
        SetFailureLocation(a8, 1, 15, -1073741492, 272);
        if ( a8 )
        {
          *(_DWORD *)(a8 + 280) = v103;
          *(_DWORD *)(a8 + 284) = v39;
        }
LABEL_202:
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v108);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, v108);
        }
        v13 = v103;
LABEL_205:
        v14 = v105;
        v16 = (int *)v109;
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          goto LABEL_334;
        }
        goto LABEL_109;
      }
      v110 = 0LL;
      v104[0] = 0;
      HvpGetCellContextInitialize((__int64)&v110);
      HvpGetBinContextInitialize(v104);
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0 )
      {
        if ( (v62 & 0x7FFFFFFF) >= *(_DWORD *)(632 * ((unsigned __int64)v62 >> 31) + BugCheckParameter3 + 280)
          || (v62 & 7) != 0 )
        {
          goto LABEL_209;
        }
        if ( BitMapHeader && (v62 & 0x80000000) == 0 )
        {
          v63 = v62 >> 3;
          if ( !_bittest64((const signed __int64 *)BitMapHeader->Buffer, v63) )
          {
            goto LABEL_209;
          }
          RtlClearBits(BitMapHeader, v63, 1u);
        }
        v64 = HvpGetCellMap(BugCheckParameter3, v62);
        v65 = v64;
        if ( !v64 || (*(_DWORD *)(v64 + 20) & 2) != 0 )
        {
          goto LABEL_209;
        }
        v66 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0
            ? HvpGetCellFlat(BugCheckParameter3, v62, (unsigned int *)&v110)
            : HvpGetCellPaged(BugCheckParameter3, v62, &v110);
        v68 = v66 ? (int *)(v66 - 4) : 0LL;
        if ( v68 )
        {
          v69 = HvpMapEntryGetBinAddress(v67, v65, v104);
          v72 = *v68;
          v74 = 0;
          if ( *v68 < 0 )
          {
            v70 = (unsigned int)-v72;
            v71 = (unsigned int)(v70 - 8);
            if ( (unsigned int)v71 <= 0xFFFF8 )
            {
              v73 = *(unsigned int *)(v69 + 8);
              v71 = v73 - 32;
              if ( (unsigned int)v70 <= (unsigned __int64)(v73 - 32) )
              {
                v71 = (unsigned int)((_DWORD)v68 - v69);
                if ( (int)v68 - (int)v69 - v72 <= (unsigned int)v73 && (unsigned int)v71 >= 0x20 )
                {
                  v74 = 1;
                }
              }
            }
          }
          if ( v69 )
          {
            HvpMapEntryReleaseBinAddress(v71, v70, v104);
          }
        }
        else
        {
          v74 = 1;
        }
        if ( v68 )
        {
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v110);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v110);
          }
        }
        if ( !v74 )
        {
LABEL_209:
          v56 = a8;
          SetFailureLocation(a8, 1, 15, -1073741492, 288);
          v13 = v103;
          if ( a8 )
          {
            *(_DWORD *)(a8 + 280) = v103;
            *(_DWORD *)(a8 + 284) = *(_DWORD *)(v40 + 4);
            *(_QWORD *)(a8 + 288) = v40;
          }
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter3, (__int64)v108);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter3, v108);
          }
          goto LABEL_205;
        }
      }
      v75 = *(_DWORD *)(v40 + 4);
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        v76 = HvpGetCellFlat(BugCheckParameter3, v75, v111);
      }
      else
      {
        v76 = HvpGetCellPaged(BugCheckParameter3, v75, v111);
      }
      v77 = v76;
      if ( !v76 )
      {
        v82 = -1073741670;
        SetFailureLocation(a8, 0, 15, -1073741670, 304);
        if ( a8 )
        {
          *(_DWORD *)(a8 + 280) = v103;
          *(_DWORD *)(a8 + 284) = *(_DWORD *)(v40 + 4);
        }
LABEL_319:
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v108);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, v108);
        }
LABEL_184:
        v85 = v107;
        v86 = BugCheckParameter3;
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
LABEL_185:
          HvpReleaseCellFlat(v86, (__int64)v85);
          return (unsigned int)v82;
        }
LABEL_179:
        HvpReleaseCellPaged(v86, v85);
        return (unsigned int)v82;
      }
      v78 = *(unsigned __int16 *)(v40 + 2);
      if ( (unsigned __int64)(4 * v78) < 4 || 4 * v78 > (unsigned __int64)(unsigned int)(-4 - *(_DWORD *)(v76 - 4)) )
      {
        BugCheckParameter4a = 320;
        goto LABEL_216;
      }
      if ( (_DWORD)v78 != (v37 + 16343) / 0x3FD8 )
      {
        BugCheckParameter4a = 336;
LABEL_216:
        v56 = a8;
        SetFailureLocation(a8, 1, 15, -1073741492, BugCheckParameter4a);
        v13 = v103;
        if ( a8 )
        {
          *(_DWORD *)(a8 + 284) = v112;
          *(_DWORD *)(a8 + 280) = v103;
          *(_QWORD *)(a8 + 288) = v32;
        }
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v111);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, v111);
        }
LABEL_220:
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0 )
        {
          HvpReleaseCellPaged(BugCheckParameter3, v108);
          v14 = v105;
          v16 = (int *)v109;
          goto LABEL_108;
        }
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v108);
LABEL_107:
        v14 = v105;
        v16 = (int *)v109;
        goto LABEL_108;
      }
      for ( i = 0LL; (unsigned int)i < *(unsigned __int16 *)(v40 + 2); i = (unsigned int)(i + 1) )
      {
        if ( !HvIsCellAllocated(BugCheckParameter3, *(_DWORD *)(v77 + 4 * i)) )
        {
          v56 = a8;
          SetFailureLocation(a8, 1, 15, -1073741492, 352);
          if ( a8 )
          {
            *(_DWORD *)(a8 + 280) = i;
            *(_DWORD *)(a8 + 284) = *(_DWORD *)(v77 + 4 * i);
            *(_QWORD *)(a8 + 288) = v40;
          }
          goto LABEL_200;
        }
        v80 = *(_DWORD *)(v77 + 4 * i);
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          v81 = HvpGetCellFlat(BugCheckParameter3, v80, v113);
        }
        else
        {
          v81 = HvpGetCellPaged(BugCheckParameter3, v80, v113);
        }
        if ( !v81 )
        {
          v82 = -1073741670;
          SetFailureLocation(a8, 0, 15, -1073741670, 368);
          if ( a8 )
          {
            *(_DWORD *)(a8 + 280) = i;
            *(_DWORD *)(a8 + 284) = *(_DWORD *)(v77 + 4 * i);
            *(_QWORD *)(a8 + 288) = v40;
          }
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter3, (__int64)v111);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter3, v111);
          }
          goto LABEL_319;
        }
        if ( (unsigned int)(-4 - *(_DWORD *)(v81 - 4)) < 0x3FD8 )
        {
          v56 = a8;
          SetFailureLocation(a8, 1, 15, -1073741492, 384);
          if ( a8 )
          {
            *(_DWORD *)(a8 + 280) = i;
            *(_DWORD *)(a8 + 284) = *(_DWORD *)(v77 + 4 * i);
            *(_QWORD *)(a8 + 288) = v40;
          }
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter3, (__int64)v113);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter3, v113);
          }
LABEL_200:
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter3, (__int64)v111);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter3, v111);
          }
          goto LABEL_202;
        }
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v113);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, v113);
        }
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v111);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, v111);
      }
    }
    if ( v40 )
    {
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v108);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, v108);
      }
    }
    v13 = v103;
    v14 = v105;
    v12 = a2;
LABEL_89:
    v54 = *((_DWORD *)v32 + 1);
    v55 = v54 + 0x80000000;
    if ( v54 < 0x80000000 )
    {
      v55 = *((_DWORD *)v32 + 1);
    }
    if ( *a10 < v55 )
    {
      *a10 = v55;
    }
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v107);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v107);
    }
    v11 = v120;
    ++v13;
    a3 = v119;
    v103 = v13;
  }
  v82 = -1073741492;
  BugCheckParameter4d = 64;
  v97 = -1073741492;
LABEL_292:
  SetFailureLocation(a8, 0, 15, v97, BugCheckParameter4d);
  if ( a8 )
  {
    *(_DWORD *)(a8 + 280) = v13;
    *(_DWORD *)(a8 + 284) = v15;
  }
  return (unsigned int)v82;
}
