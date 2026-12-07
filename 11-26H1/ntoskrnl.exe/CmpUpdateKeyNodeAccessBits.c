/*
 * XREFs of CmpUpdateKeyNodeAccessBits
 * Callers:
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmpCreateChild
 *     CmpCreateTombstone
 *     CmpDoParseKey
 *     CmpGetKeyNodeForKcb
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpSetSecurityDescriptorInfo
 *     CmQueryMultipleValueKey
 *     CmSetKeyFlags
 *     CmSetValueKey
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

void __fastcall CmpUpdateKeyNodeAccessBits(ULONG_PTR BugCheckParameter2, __int64 a2, int a3)
{
  ULONG_PTR v4; // rsi
  int v5; // ecx
  unsigned __int64 CellFlat; // rax
  int *v8; // rbx
  int v9; // ebx
  int v10; // ebx
  unsigned int v11; // [rsp+60h] [rbp+8h] BYREF
  int v12; // [rsp+64h] [rbp+Ch]

  v4 = (unsigned int)a3;
  v5 = *(_DWORD *)(BugCheckParameter2 + 160);
  if ( (v5 & 0x8001) != 0 || (*(_BYTE *)(a2 + 12) & (unsigned __int8)CmpAccessBitForPhase) != 0 )
  {
    return;
  }
  v11 = -1;
  v12 = 0;
  if ( (v5 & 1) != 0 || a3 < 0 )
  {
LABEL_18:
    *(_BYTE *)(a2 + 12) |= CmpAccessBitForPhase;
    return;
  }
  HvLockHiveWriter(BugCheckParameter2);
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter2, v4, &v11);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter2, v4, &v11);
  }
  v8 = (int *)((CellFlat - 4) & -(__int64)(CellFlat != 0));
  if ( !v8 )
  {
    HvUnlockHiveWriter(BugCheckParameter2);
    return;
  }
  if ( !HvpGetCellMap(BugCheckParameter2, v4) )
  {
    KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, v4, 0x2A7uLL);
  }
  v9 = *v8;
  if ( v9 < 0 )
  {
    v9 = -v9;
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v11);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter2, &v11);
  }
  v10 = HvpMarkDirty(BugCheckParameter2, (int)v4 - 4, v9, 1);
  HvUnlockHiveWriter(BugCheckParameter2);
  if ( v10 >= 0 )
  {
    *(_BYTE *)(BugCheckParameter2 + 141) = 1;
    goto LABEL_18;
  }
}
