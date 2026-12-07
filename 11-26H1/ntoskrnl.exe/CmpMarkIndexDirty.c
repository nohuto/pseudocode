/*
 * XREFs of CmpMarkIndexDirty
 * Callers:
 *     CmpMarkKeyDirty
 *     CmpMarkKeyParentDirty
 * Callees:
 *     CmpAllocatePool
 *     CmpCopyCompressedName
 *     CmpMarkIndexDirtyInStorageType
 *     CmSiFreeMemory
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpMarkIndexDirty(ULONG_PTR BugCheckParameter3, unsigned int a2)
{
  unsigned int v4; // r9d
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v6; // rdi
  __int16 v7; // cx
  unsigned int v8; // r14d
  struct _PRIVILEGE_SET *Pool; // rax
  struct _PRIVILEGE_SET *v10; // rsi
  unsigned __int64 CellPaged; // rax
  __int64 v12; // r8
  __int64 v13; // r15
  int v14; // r14d
  unsigned int i; // edi
  unsigned __int16 v17; // [rsp+30h] [rbp-10h] BYREF
  __int16 v18; // [rsp+32h] [rbp-Eh]
  int v19; // [rsp+34h] [rbp-Ch]
  struct _PRIVILEGE_SET *v20; // [rsp+38h] [rbp-8h]
  __int64 v21; // [rsp+70h] [rbp+30h] BYREF
  __int64 v22; // [rsp+88h] [rbp+48h] BYREF

  v22 = 0LL;
  v21 = 0LL;
  v19 = 0;
  HvpGetCellContextInitialize((__int64)&v21);
  HvpGetCellContextInitialize((__int64)&v22);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, v4, (unsigned int *)&v22);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v4, &v22);
  }
  v6 = CellFlat;
  if ( !CellFlat )
  {
    return (unsigned int)-1073741670;
  }
  v7 = *(_WORD *)(CellFlat + 72);
  if ( (*(_BYTE *)(CellFlat + 2) & 0x20) == 0 )
  {
    v17 = *(_WORD *)(CellFlat + 72);
    v20 = (struct _PRIVILEGE_SET *)(CellFlat + 76);
    v10 = 0LL;
    v18 = v7;
    goto LABEL_7;
  }
  v8 = (unsigned __int16)(2 * v7);
  Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, (unsigned __int16)(2 * v7), 0x20394D43u);
  v10 = Pool;
  if ( Pool )
  {
    CmpCopyCompressedName((unsigned __int64)Pool, v8, v6 + 76, *(unsigned __int16 *)(v6 + 72));
    v20 = v10;
    v17 = v8;
    v18 = v8;
LABEL_7:
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      CellPaged = HvpGetCellFlat(BugCheckParameter3, a2, (unsigned int *)&v21);
    }
    else
    {
      CellPaged = HvpGetCellPaged(BugCheckParameter3, a2, &v21);
    }
    v13 = CellPaged;
    if ( CellPaged )
    {
      v14 = 0;
      for ( i = -1073741772; v14 < *(_DWORD *)(BugCheckParameter3 + 216); ++v14 )
      {
        i = CmpMarkIndexDirtyInStorageType(BugCheckParameter3, v13, v12, &v17, v14);
        if ( i != -1073741772 )
        {
          break;
        }
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v21);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v21);
      }
    }
    else
    {
      i = -1073741670;
    }
    if ( v10 )
    {
      CmSiFreeMemory(v10);
    }
    goto LABEL_16;
  }
  i = -1073741670;
LABEL_16:
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v22);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v22);
  }
  return i;
}
