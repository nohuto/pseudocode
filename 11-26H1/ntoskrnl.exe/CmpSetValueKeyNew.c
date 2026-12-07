/*
 * XREFs of CmpSetValueKeyNew
 * Callers:
 *     CmSetValueKey
 * Callees:
 *     CmpAddValueToListEx
 *     CmpCopyName
 *     CmpFreeValue
 *     CmpNameSize
 *     CmpSetValueDataNew
 *     HvAllocateCell
 *     HvFreeCell
 *     HvpGetCellContextInitialize
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 */

__int64 __fastcall CmpSetValueKeyNew(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int a5,
        void *Src,
        size_t Size,
        unsigned int a8)
{
  unsigned int *v8; // r12
  int v11; // ebx
  unsigned int v12; // r15d
  unsigned __int16 v13; // ax
  int v14; // eax
  __int64 v15; // rdi
  _BYTE *v16; // rcx
  unsigned __int16 v17; // ax
  size_t v18; // r14
  void *v19; // rdx
  unsigned int v20; // r14d
  __int64 v22; // [rsp+30h] [rbp-10h] BYREF
  __int64 v23; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v24; // [rsp+78h] [rbp+38h] BYREF
  unsigned int v25; // [rsp+88h] [rbp+48h]

  v25 = a4;
  v8 = (unsigned int *)(a2 + 36);
  if ( *(_DWORD *)(a2 + 36) )
  {
    v11 = HvpMarkCellDirty(BugCheckParameter2, *(_DWORD *)(a2 + 40), 0, 0);
    if ( v11 < 0 )
    {
      return (unsigned int)v11;
    }
  }
  v22 = 0LL;
  v24 = -1;
  v12 = -1;
  v23 = 0LL;
  HvpGetCellContextInitialize((__int64)&v22);
  v13 = CmpNameSize(a3);
  v14 = HvAllocateCell(BugCheckParameter2, (unsigned int)v13 + 20, a8, &v24, &v23, (__int64)&v22);
  v15 = v23;
  v11 = v14;
  if ( v14 < 0 )
  {
    goto LABEL_20;
  }
  v16 = (_BYTE *)(v23 + 20);
  *(_WORD *)v23 = 27510;
  v17 = CmpCopyName(v16, (const void **)a3);
  *(_WORD *)(v15 + 2) = v17;
  *(_WORD *)(v15 + 16) = v17 < *a3;
  v18 = (unsigned int)Size;
  v19 = Src;
  *(_DWORD *)(v15 + 12) = a5;
  if ( (unsigned int)v18 <= 4 )
  {
    *(_QWORD *)(v15 + 4) = (unsigned int)v18 + 0x80000000;
    memmove((void *)(v15 + 8), v19, v18);
    goto LABEL_10;
  }
  v11 = CmpSetValueDataNew(BugCheckParameter2, (char *)v19, (unsigned int)v18, a8, (unsigned int *)(v15 + 8));
  if ( v11 < 0 )
  {
LABEL_20:
    v20 = v24;
    goto LABEL_11;
  }
  *(_DWORD *)(v15 + 4) = v18;
LABEL_10:
  v12 = v24;
  v20 = -1;
  v11 = 0;
LABEL_11:
  if ( v15 )
  {
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v22);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v22);
    }
  }
  if ( v20 != -1 )
  {
    HvFreeCell(BugCheckParameter2, v20);
  }
  if ( v11 < 0 || (v11 = CmpAddValueToListEx(BugCheckParameter2, v12, v25, a8, v8, 1), v11 < 0) )
  {
    if ( v12 != -1 )
    {
      CmpFreeValue(BugCheckParameter2, v12);
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v11;
}
