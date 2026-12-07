/*
 * XREFs of CmpAddSubKeyToList
 * Callers:
 *     CmpAddSubKeyEx
 *     CmpLightWeightPrepareAddKeyUoW
 *     CmRenameKey
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpAddToLeaf
 *     CmpCopyCompressedName
 *     CmpSelectLeaf
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpAddSubKeyToList(ULONG_PTR BugCheckParameter3, unsigned int *a2, unsigned int a3)
{
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v7; // rsi
  __int16 v8; // cx
  unsigned int v9; // r15d
  unsigned __int64 v10; // rax
  __int64 v11; // r12
  bool v12; // zf
  unsigned int v13; // edi
  _WORD *CellPaged; // rax
  _WORD *v15; // rsi
  int v16; // edi
  unsigned int *p_BugCheckParameter3a; // rdx
  __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h] BYREF
  __int128 v21; // [rsp+40h] [rbp-10h] BYREF
  char v22; // [rsp+90h] [rbp+40h]
  ULONG_PTR BugCheckParameter3a; // [rsp+A8h] [rbp+58h] BYREF

  v19 = 0LL;
  BugCheckParameter3a = 0LL;
  v21 = 0LL;
  HvpGetCellContextInitialize((__int64)&BugCheckParameter3a);
  HvpGetCellContextInitialize((__int64)&v19);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, a3, (unsigned int *)&BugCheckParameter3a);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, a3, &BugCheckParameter3a);
  }
  v7 = CellFlat;
  v8 = *(_WORD *)(CellFlat + 72);
  if ( (*(_BYTE *)(CellFlat + 2) & 0x20) != 0 )
  {
    v9 = (unsigned __int16)(2 * v8);
    LOWORD(v21) = 2 * v8;
    WORD1(v21) = 2 * v8;
    v10 = guard_dispatch_icall_no_overrides((unsigned __int16)(2 * v8), 0LL, 540560707LL);
    *((_QWORD *)&v21 + 1) = v10;
    v11 = v10;
    if ( !v10 )
    {
      v16 = -1073741670;
      if ( !v7 )
      {
        return (unsigned int)v16;
      }
      p_BugCheckParameter3a = (unsigned int *)&BugCheckParameter3a;
      goto LABEL_18;
    }
    v22 = 1;
    CmpCopyCompressedName(v10, v9, v7 + 76, *(unsigned __int16 *)(v7 + 72));
  }
  else
  {
    v11 = CellFlat + 76;
    v22 = 0;
    *((_QWORD *)&v21 + 1) = CellFlat + 76;
    LOWORD(v9) = v8;
    LOWORD(v21) = v8;
    WORD1(v21) = v8;
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)&BugCheckParameter3a);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&BugCheckParameter3a);
  }
  v12 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
  v13 = *a2;
  LODWORD(BugCheckParameter3a) = *a2;
  if ( v12 )
  {
    CellPaged = (_WORD *)HvpGetCellPaged(BugCheckParameter3, v13, &v19);
  }
  else
  {
    CellPaged = (_WORD *)HvpGetCellFlat(BugCheckParameter3, v13, (unsigned int *)&v19);
  }
  v15 = CellPaged;
  v20 = 0LL;
  if ( *CellPaged == 26994 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v19);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v19);
    }
    v15 = 0LL;
    v16 = CmpSelectLeaf(
            BugCheckParameter3,
            a2,
            (unsigned __int16 *)&v21,
            a3 >> 31,
            &v20,
            (unsigned int *)&BugCheckParameter3a);
    if ( v16 < 0 )
    {
      goto LABEL_14;
    }
    v16 = CmpAddToLeaf(
            BugCheckParameter3,
            (unsigned int)BugCheckParameter3a,
            a3,
            (unsigned __int16 *)&v21,
            (unsigned int *)&BugCheckParameter3a);
    if ( v16 < 0 )
    {
      goto LABEL_14;
    }
    *(_DWORD *)v20 = BugCheckParameter3a;
  }
  else
  {
    v16 = CmpAddToLeaf(BugCheckParameter3, v13, a3, (unsigned __int16 *)&v21, (unsigned int *)&BugCheckParameter3a);
    if ( v16 < 0 )
    {
      goto LABEL_14;
    }
    *a2 = BugCheckParameter3a;
  }
  v16 = 0;
LABEL_14:
  if ( v22 )
  {
    guard_dispatch_icall_no_overrides(v11, (unsigned __int16)v9);
  }
  if ( v15 )
  {
    p_BugCheckParameter3a = (unsigned int *)&v19;
LABEL_18:
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)p_BugCheckParameter3a);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, p_BugCheckParameter3a);
    }
  }
  return (unsigned int)v16;
}
