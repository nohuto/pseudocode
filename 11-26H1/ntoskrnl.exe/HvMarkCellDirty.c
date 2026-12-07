/*
 * XREFs of HvMarkCellDirty
 * Callers:
 *     CmpCreateTombstone
 *     CmpKeySecurityMarkDirtyForReferenceCountDecrement
 * Callees:
 *     HvLockHiveWriter
 *     HvpGetCellFlat
 *     HvpGetCellMap
 *     HvpGetCellPaged
 *     HvpMarkDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveWriter
 */

__int64 __fastcall HvMarkCellDirty(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3, char a3)
{
  ULONG_PTR v3; // rsi
  int v5; // eax
  unsigned __int64 CellFlat; // rax
  int *v8; // rdi
  int v9; // edi
  int v10; // edi
  unsigned int v12; // [rsp+60h] [rbp+8h] BYREF
  int v13; // [rsp+64h] [rbp+Ch]

  v3 = (unsigned int)BugCheckParameter3;
  v13 = 0;
  v5 = *(_DWORD *)(BugCheckParameter2 + 160);
  v12 = -1;
  if ( (v5 & 1) != 0 || (BugCheckParameter3 & 0x80000000) != 0LL )
  {
    return 0;
  }
  if ( !a3 )
  {
    HvLockHiveWriter(BugCheckParameter2);
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter2, v3, &v12);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter2, v3, &v12);
  }
  v8 = (int *)((CellFlat - 4) & -(__int64)(CellFlat != 0));
  if ( v8 )
  {
    if ( !HvpGetCellMap(BugCheckParameter2, v3) )
    {
      KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, v3, 0x2A7uLL);
    }
    v9 = *v8;
    if ( v9 < 0 )
    {
      v9 = -v9;
    }
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v12);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, &v12);
    }
    v10 = HvpMarkDirty(BugCheckParameter2, (int)v3 - 4, v9, 0);
    if ( !a3 )
    {
      HvUnlockHiveWriter(BugCheckParameter2);
    }
    if ( v10 >= 0 )
    {
      *(_BYTE *)(BugCheckParameter2 + 141) = 1;
      return 0;
    }
  }
  else
  {
    if ( !a3 )
    {
      HvUnlockHiveWriter(BugCheckParameter2);
    }
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v10;
}
