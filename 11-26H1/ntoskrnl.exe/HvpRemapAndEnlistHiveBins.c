/*
 * XREFs of HvpRemapAndEnlistHiveBins
 * Callers:
 *     HvLoadHive
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpProtectPoolEx
 *     CmpReleaseGlobalQuota
 *     HvIsRangeDirty
 *     HvpAddFreeCellHint
 *     HvpAllocateNonPagedBin
 *     HvpEnlistFreeCells
 *     HvpFreeBin
 *     HvpGetBinContextInitialize
 *     HvpGetCellMap
 *     HvpMapEntryGetBinAddress
 *     HvpMapEntryReleaseBinAddress
 *     HvpMarkDirty
 *     HvpValidateLoadedBin
 *     HvpViewMapPromoteRangeToMapping
 *     memmove
 *     memset_0
 *     MmSetPageProtection
 *     SetFailureLocation
 */

__int64 __fastcall HvpRemapAndEnlistHiveBins(ULONG_PTR a1, int a2, __int64 a3)
{
  int v3; // edx
  _DWORD *v4; // r11
  unsigned int v5; // ebx
  bool v6; // zf
  unsigned int v7; // edi
  unsigned int v8; // r13d
  __int64 CellMap; // r12
  __int64 v10; // rcx
  _DWORD *BinAddress; // rax
  int v12; // r10d
  ULONG_PTR v13; // r11
  _DWORD *v14; // r14
  __int64 v15; // rcx
  int v16; // r8d
  __int64 v17; // rdx
  unsigned int v18; // ebx
  __int64 v19; // rbx
  unsigned int v20; // r15d
  unsigned int v21; // edx
  unsigned int v22; // r13d
  int v23; // r13d
  int v24; // r12d
  unsigned int v25; // edi
  int v26; // eax
  int v28; // eax
  int v29; // eax
  _DWORD *v30; // rdi
  unsigned int v31; // r12d
  unsigned int v32; // r12d
  unsigned int v33; // edi
  __int64 v34; // r11
  __int64 v35; // rax
  ULONG_PTR v36; // r11
  unsigned int v37; // r8d
  __int64 v38; // rdx
  int v39; // eax
  _BOOL8 v40; // rcx
  unsigned int v41; // r8d
  unsigned __int64 v42; // rax
  unsigned int v43; // r8d
  __int64 v44; // rax
  _QWORD *v45; // r8
  __int64 v46; // rcx
  ULONG_PTR v47; // r11
  unsigned int j; // r8d
  unsigned __int64 v49; // rsi
  ULONG_PTR v50; // r11
  int v51; // eax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // r14
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r12
  int v59; // eax
  unsigned __int64 v60; // rbx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r11
  unsigned __int64 v64; // rdi
  unsigned int i; // esi
  __int64 v66; // rcx
  const void *v67; // r12
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rax
  __int64 v71; // rax
  int v72; // r9d
  unsigned __int64 v73; // rsi
  __int64 v74; // rax
  __int64 v75; // rax
  unsigned int v76; // r8d
  __int64 v77; // r10
  unsigned int v78; // r11d
  unsigned int v79; // r10d
  __int64 v80; // rax
  unsigned int v81; // r8d
  unsigned int v82; // r10d
  __int64 v83; // rax
  int v84; // ecx
  unsigned int v85; // r10d
  _WORD v86[2]; // [rsp+30h] [rbp-39h] BYREF
  int v87; // [rsp+34h] [rbp-35h]
  unsigned int v88; // [rsp+38h] [rbp-31h]
  unsigned int v89; // [rsp+3Ch] [rbp-2Dh]
  int v90; // [rsp+40h] [rbp-29h]
  unsigned int v91; // [rsp+44h] [rbp-25h]
  void *v92; // [rsp+48h] [rbp-21h]
  unsigned __int64 v93; // [rsp+50h] [rbp-19h] BYREF
  int v94; // [rsp+58h] [rbp-11h]
  __int64 v95; // [rsp+60h] [rbp-9h] BYREF
  unsigned __int64 v96; // [rsp+68h] [rbp-1h]
  _DWORD *v97; // [rsp+70h] [rbp+7h]
  char v101; // [rsp+E8h] [rbp+7Fh]

  v86[0] = 0;
  HvpGetBinContextInitialize(v86);
  v5 = v4[70];
  v6 = (v4[40] & 0x20000) == 0;
  v95 = 0LL;
  v96 = 0LL;
  v93 = 0LL;
  LOBYTE(v87) = 0;
  v91 = v5;
  if ( v6 )
  {
    v7 = 0;
  }
  else
  {
    v7 = v4[58] - 4096;
  }
  v8 = 0;
  v89 = v7;
  v88 = 0;
  v90 = v3 & 0x20000;
  v97 = v4 + 56;
  while ( 1 )
  {
    if ( v8 >= v7 )
    {
      goto LABEL_64;
    }
    CellMap = HvpGetCellMap((__int64)v4, v8);
    BinAddress = (_DWORD *)HvpMapEntryGetBinAddress(v10, CellMap, v86);
    v14 = BinAddress;
    v15 = (unsigned int)BinAddress[2];
    v16 = BinAddress[1];
    v17 = (unsigned int)(v16 + v15);
    if ( (unsigned int)v17 > v5
      || (unsigned int)v15 < 0x1000
      || (unsigned int)v17 < (unsigned int)v15
      || (v15 & 0xFFF) != 0
      || v16 != v8
      || *BinAddress != 1852400232 )
    {
      v25 = -1073741492;
      SetFailureLocation(a3, 1, 34, -1073741492, v12);
      if ( v90 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
      {
        SetFailureLocation(a3, 0, 34, -1073741492, 32);
        return v25;
      }
      v28 = HvpMarkDirty(a1, v8, 4096, 0);
      v25 = v28;
      if ( v28 < 0 )
      {
        SetFailureLocation(a3, 0, 34, v28, 48);
        return v25;
      }
      *(_OWORD *)(v14 + 3) = 0LL;
      memset_0(v14 + 9, 0, 0xFDCuLL);
      v13 = a1;
      v7 = v89;
      v14[2] = 4096;
      v14[1] = v8 & 0x7FFFFFFF;
      *v14 = 1852400232;
      v14[7] = 0;
      v14[8] = 4064;
      v70 = *(_QWORD *)(a1 + 64);
      *(_DWORD *)(v70 + 4088) |= 4u;
      LOBYTE(v70) = 1;
      v87 = v70;
    }
    v18 = v14[2];
    if ( v18 == 4096 )
    {
      goto LABEL_12;
    }
    HvpMapEntryReleaseBinAddress(v15, v17, v86);
    HvpGetBinContextInitialize(v86);
    if ( v18 + v8 > v7 )
    {
      break;
    }
    v39 = HvpViewMapPromoteRangeToMapping((ULONG_PTR)v97, v8, v18, &v95);
    v25 = v39;
    if ( v39 < 0 )
    {
      SetFailureLocation(a3, 0, 34, v39, 64);
      return v25;
    }
    v41 = 0;
    while ( v41 < v18 )
    {
      v75 = HvpGetCellMap(a1, v41 + v8);
      if ( !v75 )
      {
        KeBugCheckEx(0x51u, 1uLL, a1, v78, 0x428uLL);
      }
      *(_QWORD *)v75 = v76;
      *(_QWORD *)(v75 + 8) = v77;
      *(_DWORD *)(v75 + 16) = v18;
      v40 = v76 == 0;
      v41 = v76 + 4096;
      *(_DWORD *)(v75 + 20) = v40;
    }
    v42 = HvpMapEntryGetBinAddress(v40, CellMap, v86);
    v13 = a1;
    v14 = (_DWORD *)v42;
LABEL_12:
    v19 = *(_QWORD *)(v13 + 56);
    v20 = 32;
    *(_DWORD *)(v13 + 144) += 32;
    v101 = 0;
    while ( 1 )
    {
      v21 = v14[2];
      if ( v20 >= v21 )
      {
        break;
      }
      v92 = (char *)v14 + v20;
      v22 = *(_DWORD *)v92;
      if ( *(int *)v92 < 0 )
      {
        v22 = -v22;
      }
      v15 = v20 + v22;
      if ( (unsigned int)v15 < v20 || (unsigned int)v15 > v21 || (v22 & 7) != 0 || !v22 )
      {
        v23 = -1073741492;
        v24 = -1073741492;
        SetFailureLocation(v19, 1, 26, -1073741492, 8);
        if ( v90 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
        {
          v25 = -1073741492;
          v26 = 0;
          goto LABEL_21;
        }
        v22 = v14[2] - v20;
        v29 = HvpMarkDirty(a1, v20 + v88, v22, 0);
        v24 = v29;
        v25 = v29;
        if ( v29 < 0 )
        {
          v23 = v29;
          v26 = 16;
LABEL_21:
          SetFailureLocation(v19, 0, 26, v23, v26);
          SetFailureLocation(a3, 0, 34, v24, 80);
          return v25;
        }
        v30 = v92;
        memset_0(v92, 0, v22);
        *v30 = v22;
        v101 = 1;
        *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
        SetFailureLocation(v19, 1, 26, 1073741833, 32);
        v13 = a1;
      }
      else if ( *(int *)v92 < 0 )
      {
        *(_DWORD *)(v13 + 152) += v22;
        goto LABEL_29;
      }
      v31 = v88;
      *(_DWORD *)(v13 + 148) += v22;
      v32 = v20 + v31;
      v33 = (v32 & 0xFFFFF000) - *(_DWORD *)HvpGetCellMap(v13, v32);
      v35 = HvpGetCellMap(v34, v33);
      if ( v33 && v32 == v33 + 32LL && (v94 = *(_DWORD *)(v35 + 16), LODWORD(v92) = v94 + v33, v32 + v22 == v94 + v33) )
      {
        v44 = guard_dispatch_icall_no_overrides(24LL, 0LL, 540495171LL);
        v45 = (_QWORD *)v44;
        if ( !v44 )
        {
          v36 = a1;
          goto LABEL_38;
        }
        *(_QWORD *)v44 = 0LL;
        *(_QWORD *)(v44 + 8) = 0LL;
        v79 = (unsigned int)v92;
        v13 = a1;
        *(_DWORD *)(v44 + 16) = v94;
        *(_DWORD *)(v44 + 20) = v33 & 0x7FFFFFFF;
        if ( v33 < v79 )
        {
          do
          {
            v83 = HvpGetCellMap(v13, v33);
            v33 += 4096;
            v84 = *(_DWORD *)(v83 + 20) | 2;
            *(_QWORD *)v83 = v45;
            *(_DWORD *)(v83 + 20) = v84;
          }
          while ( v33 < v85 );
        }
        v74 = *(_QWORD *)(v13 + 888);
        v15 = v13 + 888;
        if ( *(_QWORD *)(v74 + 8) != v13 + 888 )
        {
          __fastfail(3u);
        }
        *v45 = v74;
        v45[1] = v15;
        *(_QWORD *)(v74 + 8) = v45;
        *(_QWORD *)(v13 + 888) = v45;
        v20 += v22;
      }
      else
      {
LABEL_38:
        LODWORD(v92) = 0;
        v37 = (v22 >> 3) - 1;
        if ( v37 >= 0x10 )
        {
          v43 = v37 >> 4;
          if ( v43 > 0xFF )
          {
            v37 = 23;
          }
          else
          {
            _BitScanReverse(&v43, v43);
            v37 = v43 + 16;
          }
        }
        HvpAddFreeCellHint(v36, v32, v37);
        v13 = a1;
LABEL_29:
        v20 += v22;
      }
    }
    v38 = (unsigned __int8)v87;
    if ( v101 )
    {
      v38 = 1LL;
    }
    v8 = v14[2] + v88;
    v88 = v8;
    v87 = v38;
    HvpMapEntryReleaseBinAddress(v15, v38, v86);
    HvpGetBinContextInitialize(v86);
    v7 = v89;
    v5 = v91;
  }
  while ( 1 )
  {
    v5 = v91;
LABEL_64:
    if ( v8 >= v5 )
    {
      if ( (_BYTE)v87 )
      {
        return 1073741833;
      }
      else
      {
        return 0;
      }
    }
    v54 = HvpGetCellMap((__int64)v4, v8);
    v49 = HvpMapEntryGetBinAddress(v55, v54, v86);
    if ( HvpValidateLoadedBin((_DWORD *)v49, v8, v5) )
    {
      v58 = a3;
    }
    else
    {
      v58 = a3;
      v25 = -1073741492;
      SetFailureLocation(a3, 1, 34, -1073741492, 96);
      if ( v90 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
      {
        SetFailureLocation(a3, 0, 34, -1073741492, 112);
        return v25;
      }
      v59 = HvpMarkDirty(a1, v8, 4096, 0);
      v25 = v59;
      if ( v59 < 0 )
      {
        SetFailureLocation(a3, 0, 34, v59, 128);
        return v25;
      }
      *(_OWORD *)(v49 + 12) = 0LL;
      memset_0((void *)(v49 + 36), 0, 0xFDCuLL);
      v50 = a1;
      *(_DWORD *)(v49 + 8) = 4096;
      *(_DWORD *)(v49 + 4) = v8 & 0x7FFFFFFF;
      *(_DWORD *)v49 = 1852400232;
      *(_DWORD *)(v49 + 28) = 0;
      *(_DWORD *)(v49 + 32) = 4064;
      v71 = *(_QWORD *)(a1 + 64);
      LOBYTE(v87) = 1;
      *(_DWORD *)(v71 + 4088) |= 4u;
    }
    v60 = *(unsigned int *)(v49 + 8);
    if ( (_DWORD)v60 == 4096 )
    {
      goto LABEL_60;
    }
    HvpMapEntryReleaseBinAddress(v57, v56, v86);
    HvpGetBinContextInitialize(v86);
    if ( (*(_DWORD *)(v63 + 160) & 0x2000000) == 0 )
    {
      break;
    }
    v25 = HvpAllocateNonPagedBin(v62, v60, &v93);
    v72 = v25;
    if ( (v25 & 0x80000000) != 0 )
    {
      v73 = v93;
      goto LABEL_95;
    }
    v64 = v93;
LABEL_80:
    for ( i = 0; i < (unsigned int)v60; *(_DWORD *)(v54 + 16) = 0 )
    {
      v54 = HvpGetCellMap(a1, i + v8);
      v67 = (const void *)HvpMapEntryGetBinAddress(v66, v54, v86);
      memmove((void *)(v64 + i), v67, 0x1000uLL);
      HvpMapEntryReleaseBinAddress(v69, v68, v86);
      HvpGetBinContextInitialize(v86);
      if ( (*(_DWORD *)(v54 + 20) & 8) != 0 )
      {
        HvpFreeBin(a1, 0x1000u, (unsigned __int64)v67);
      }
      else
      {
        CmpReleaseGlobalQuota(0x1000u);
      }
      i += 4096;
      *(_QWORD *)v54 = 0LL;
      *(_QWORD *)(v54 + 8) = 0LL;
    }
    if ( !HvIsRangeDirty(a1, v8, v60) )
    {
      if ( (*(_DWORD *)(a1 + 160) & 0x2000000) != 0 )
      {
        MmSetPageProtection(v64, v60, 2u);
      }
      else
      {
        CmpProtectPoolEx(v64, v64, v60, 2u);
      }
    }
    v47 = a1;
    for ( j = 0; j < (unsigned int)v60; j = v81 + 4096 )
    {
      v80 = HvpGetCellMap(v47, j + v8);
      if ( !v80 )
      {
        KeBugCheckEx(0x51u, 1uLL, v47, v82, 0x428uLL);
      }
      *(_QWORD *)v80 = v81;
      v46 = -v81;
      *(_QWORD *)(v80 + 8) = v64;
      *(_DWORD *)(v80 + 16) = v60;
      *(_DWORD *)(v80 + 20) = 9 - (v81 != 0);
    }
    v49 = HvpMapEntryGetBinAddress(v46, v54, v86);
    v96 = 0LL;
    v93 = 0LL;
LABEL_60:
    v51 = HvpEnlistFreeCells(v50, v49, v8, a2);
    v25 = v51;
    if ( v51 == 1073741833 )
    {
      LOBYTE(v87) = 1;
    }
    else if ( v51 < 0 )
    {
      SetFailureLocation(a3, 0, 34, v51, 176);
      return v25;
    }
    v8 += *(_DWORD *)(v49 + 8);
    HvpMapEntryReleaseBinAddress(v53, v52, v86);
    HvpGetBinContextInitialize(v86);
    v4 = (_DWORD *)a1;
  }
  LOBYTE(v61) = 1;
  v64 = guard_dispatch_icall_no_overrides((unsigned int)v60, v61, 825445699LL);
  if ( v64 )
  {
    goto LABEL_80;
  }
  v73 = v96;
  v25 = -1073741670;
  v72 = -1073741670;
LABEL_95:
  SetFailureLocation(v58, 0, 34, v72, 144);
  if ( v73 )
  {
    HvpFreeBin(a1, v60, v73);
  }
  return v25;
}
