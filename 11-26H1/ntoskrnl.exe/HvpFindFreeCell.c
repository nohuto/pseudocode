/*
 * XREFs of HvpFindFreeCell
 * Callers:
 *     HvAllocateCell
 *     HvpDoAllocateCell
 * Callees:
 *     HvpGetBinContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellMap
 *     HvpGetCellPaged
 *     HvpMapEntryGetBinAddress
 *     HvpMapEntryReleaseBinAddress
 *     HvpMarkDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     RtlFindSetBits
 */

__int64 __fastcall HvpFindFreeCell(
        ULONG_PTR BugCheckParameter2,
        unsigned int a2,
        unsigned int a3,
        int a4,
        __int64 *a5,
        unsigned int *a6)
{
  __int64 v6; // r12
  __int64 v8; // r13
  int v9; // edx
  __int64 v10; // rdi
  unsigned int v11; // ebp
  ULONG_PTR v12; // r14
  bool v13; // zf
  unsigned int v14; // ecx
  unsigned int v15; // eax
  int v16; // r15d
  int v17; // r12d
  ULONG v18; // r8d
  ULONG SetBits; // eax
  ULONG v20; // ecx
  ULONG v21; // r14d
  int v22; // eax
  __int64 CellMap; // rax
  __int64 v24; // rcx
  unsigned int v25; // r8d
  unsigned int v26; // eax
  unsigned __int64 BinAddress; // rax
  __int64 v28; // rcx
  int v29; // r9d
  unsigned int *v30; // rdx
  int v31; // r10d
  unsigned __int64 v32; // r8
  unsigned int v33; // eax
  signed int v34; // ebx
  unsigned __int64 CellFlat; // rax
  int *v36; // rdi
  int v37; // edi
  int v38; // eax
  unsigned __int64 CellPaged; // rax
  unsigned int v41[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v42; // [rsp+38h] [rbp-50h]
  __int16 v43; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v44; // [rsp+A0h] [rbp+18h]
  unsigned int v45; // [rsp+A8h] [rbp+20h]

  v44 = a3;
  v6 = a4;
  v43 = 0;
  v8 = a2;
  HvpGetBinContextInitialize(&v43);
  v10 = 632 * v6;
  v11 = -1;
  v42 = 632 * v6;
  v12 = 632 * v6 + BugCheckParameter2;
  v13 = ((-1 << v9) & *(_DWORD *)(v12 + 904)) == 0;
  v14 = (-1 << v9) & *(_DWORD *)(v12 + 904);
  v45 = v14;
  if ( v13 )
  {
    return v11;
  }
  _BitScanForward(&v15, v14);
  v16 = -1;
  if ( v15 != v9 )
  {
    v8 = v15;
  }
  v17 = (_DWORD)v6 << 31;
  v18 = *(_DWORD *)(v10 + 24 * v8 + BugCheckParameter2 + 316);
  while ( 1 )
  {
    SetBits = RtlFindSetBits((PRTL_BITMAP)(BugCheckParameter2 + 320 + v10 + 24 * v8), 1u, v18);
    *(_DWORD *)(v12 + 24 * v8 + 316) = SetBits;
    v20 = SetBits;
    if ( v16 == SetBits )
    {
      v13 = (v45 & (v45 - 1)) == 0;
      v26 = v45 & (v45 - 1);
      v45 = v26;
      if ( v13 )
      {
        return v11;
      }
      _BitScanForward((unsigned int *)&v8, v26);
      SetBits = RtlFindSetBits(
                  (PRTL_BITMAP)(BugCheckParameter2 + 320 + v10 + 24 * v8),
                  1u,
                  *(_DWORD *)(v12 + 24 * v8 + 316));
      v20 = SetBits;
      *(_DWORD *)(v12 + 24 * v8 + 316) = SetBits;
      v16 = SetBits;
    }
    v21 = SetBits;
    v22 = v20;
    if ( v16 != -1 )
    {
      v22 = v16;
    }
    v16 = v22;
    CellMap = HvpGetCellMap(BugCheckParameter2, (v20 << 12) + v17);
    if ( !CellMap )
    {
      KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, v25, 0x48AuLL);
    }
    if ( (*(_DWORD *)(CellMap + 20) & 2) == 0
      && (*(_DWORD *)(CellMap + 20) & 4) == 0
      && (*(_DWORD *)(CellMap + 20) & 1) != 0 )
    {
      break;
    }
LABEL_30:
    v18 = v21 + 1;
    v12 = v10 + BugCheckParameter2;
  }
  BinAddress = HvpMapEntryGetBinAddress(v24, CellMap, &v43);
  v29 = BinAddress;
  v30 = (unsigned int *)(BinAddress + 32);
  v31 = *(_DWORD *)(BinAddress + 4);
  v32 = BinAddress + *(unsigned int *)(BinAddress + 8);
  while ( 1 )
  {
    if ( (unsigned __int64)v30 >= v32 )
    {
      goto LABEL_29;
    }
    v33 = *v30;
    if ( (*v30 & 0x80000000) != 0 )
    {
      v33 = -v33;
      goto LABEL_19;
    }
    v34 = (_DWORD)v30 + v31 + v17 - v29;
    if ( v44 <= v33 )
    {
      break;
    }
LABEL_19:
    v28 = v33;
    v30 = (unsigned int *)((char *)v30 + v33);
  }
  v41[0] = -1;
  v41[1] = 0;
  if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 1) != 0 || v34 < 0 )
  {
    goto LABEL_38;
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter2, v34, v41);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter2, v34, v41);
  }
  if ( CellFlat )
  {
    v36 = (int *)(CellFlat - 4);
    if ( CellFlat != 4 )
    {
      if ( !HvpGetCellMap(BugCheckParameter2, v34) )
      {
        KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, (unsigned int)v34, 0x2A7uLL);
      }
      v37 = *v36;
      if ( v37 < 0 )
      {
        v37 = -v37;
      }
      if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter2, (__int64)v41);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter2, v41);
      }
      v38 = HvpMarkDirty(BugCheckParameter2, v34 - 4, v37, 0);
      if ( v38 < 0 )
      {
        if ( v38 == -1073741275 )
        {
          v10 = v42;
LABEL_29:
          HvpMapEntryReleaseBinAddress(v28, (__int64)v30, &v43);
          goto LABEL_30;
        }
      }
      else
      {
        *(_BYTE *)(BugCheckParameter2 + 141) = 1;
LABEL_38:
        if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
        {
          CellPaged = HvpGetCellFlat(BugCheckParameter2, v34, a6);
        }
        else
        {
          CellPaged = HvpGetCellPaged(BugCheckParameter2, v34, a6);
        }
        if ( CellPaged )
        {
          v28 = CellPaged - 4;
        }
        else
        {
          v28 = 0LL;
        }
        v11 = v34;
        *a5 = v28;
      }
    }
  }
  HvpMapEntryReleaseBinAddress(v28, (__int64)v30, &v43);
  return v11;
}
