/*
 * XREFs of HvIsCellAllocated
 * Callers:
 *     CmpCheckKey
 *     CmpCheckValueList
 *     CmpValidateHiveSecurityDescriptors
 * Callees:
 *     HvpGetBinContextInitialize
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellMap
 *     HvpGetCellPaged
 *     HvpMapEntryGetBinAddress
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     RtlClearBits
 */

char __fastcall HvIsCellAllocated(ULONG_PTR BugCheckParameter3, unsigned int a2)
{
  __int64 v4; // r8
  RTL_BITMAP *v5; // r9
  unsigned __int64 v6; // rdx
  __int64 CellMap; // rax
  __int64 v8; // rsi
  unsigned __int64 CellFlat; // rax
  __int64 v10; // rcx
  int *v11; // r9
  unsigned __int64 BinAddress; // rax
  int v13; // r8d
  __int64 v14; // r10
  bool v15; // di
  __int16 v17; // [rsp+30h] [rbp+8h] BYREF
  __int64 v18; // [rsp+48h] [rbp+20h] BYREF

  v18 = 0LL;
  v17 = 0;
  HvpGetCellContextInitialize((__int64)&v18);
  HvpGetBinContextInitialize(&v17);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    return 1;
  }
  if ( (a2 & 0x7FFFFFFF) >= *(_DWORD *)(632 * ((unsigned __int64)a2 >> 31) + BugCheckParameter3 + 280) || (a2 & 7) != 0 )
  {
    return 0;
  }
  if ( v4 && (a2 & 0x80000000) == 0 )
  {
    v6 = a2 >> 3;
    if ( _bittest64(*(const signed __int64 **)(v4 + 8), v6) )
    {
      RtlClearBits(v5, v6, 1u);
      goto LABEL_8;
    }
    return 0;
  }
LABEL_8:
  CellMap = HvpGetCellMap(BugCheckParameter3, a2);
  v8 = CellMap;
  if ( !CellMap || (*(_DWORD *)(CellMap + 20) & 2) != 0 )
  {
    return 0;
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, a2, (unsigned int *)&v18);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, a2, &v18);
  }
  if ( CellFlat )
  {
    v11 = (int *)(CellFlat - 4);
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    BinAddress = HvpMapEntryGetBinAddress(v10, v8, &v17);
    v13 = *v11;
    v15 = 0;
    if ( *v11 < 0 && (unsigned int)(-v13 - 8) <= 0xFFFF8 )
    {
      v14 = *(unsigned int *)(BinAddress + 8);
      if ( (unsigned int)-v13 <= (unsigned __int64)(v14 - 32)
        && (int)v11 - (int)BinAddress - v13 <= (unsigned int)v14
        && (unsigned int)((_DWORD)v11 - BinAddress) >= 0x20 )
      {
        v15 = 1;
      }
    }
  }
  else
  {
    v15 = 1;
  }
  if ( !v11 )
  {
    return v15;
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0 )
  {
    HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v18);
    return v15;
  }
  HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v18);
  return v15;
}
