/*
 * XREFs of CmpGetValueData
 * Callers:
 *     CmAddLogForAction
 *     CmpCompareNewValueDataAgainstKCBCache
 *     CmpCopyValue
 *     CmpFindTagIndex
 *     CmpGetSymbolicLinkTarget
 *     CmpGetValueForAudit
 *     CmpLightWeightPrepareSetValueKeyUoW
 *     CmpPreserveSystemHiveData
 *     CmpQueryKeyValueData
 *     CmpValueToData
 *     CmQueryMultipleValueForLayeredKey
 *     CmQueryMultipleValueKey
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 */

bool __fastcall CmpGetValueData(
        ULONG_PTR BugCheckParameter3,
        unsigned int a2,
        __int64 a3,
        unsigned int *a4,
        __int64 a5,
        __int64 a6,
        unsigned int *a7)
{
  _BYTE *v7; // r14
  unsigned __int64 *v9; // rsi
  unsigned int v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // edx
  unsigned __int64 v14; // rax
  bool result; // al
  unsigned __int64 CellFlat; // rax
  unsigned int v17; // edx
  bool v18; // zf
  unsigned __int64 CellPaged; // rax
  unsigned __int64 v20; // r15
  unsigned int v21; // edx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // r13
  unsigned int v24; // r12d
  PVOID v25; // rdi
  unsigned __int16 i; // di
  unsigned int v27; // edx
  const void *v28; // rax
  size_t v29; // r8
  char v30; // bp
  unsigned int v31; // [rsp+70h] [rbp+18h] BYREF
  int v32; // [rsp+74h] [rbp+1Ch]
  PVOID P; // [rsp+78h] [rbp+20h]

  v7 = (_BYTE *)a6;
  v9 = (unsigned __int64 *)a5;
  *(_BYTE *)a6 = 0;
  *v9 = 0LL;
  v11 = *(_DWORD *)(a3 + 4);
  v12 = v11 + 0x80000000;
  if ( v11 < 0x80000000 )
  {
    v12 = *(_DWORD *)(a3 + 4);
  }
  *a4 = v12;
  if ( *(_DWORD *)(a3 + 4) >= 0x80000000 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter3, a2, a7);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter3, a2, a7);
    }
    if ( CellFlat )
    {
      *v9 = a3 + 8;
      return 1;
    }
    return 0;
  }
  if ( *(_DWORD *)(BugCheckParameter3 + 220) >= 4u && v12 - 16345 <= 0x7FFFC026 )
  {
    v17 = *(_DWORD *)(a3 + 8);
    v18 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
    v31 = -1;
    v32 = 0;
    a6 = 0xFFFFFFFFLL;
    a5 = 0xFFFFFFFFLL;
    if ( v18 )
    {
      CellPaged = HvpGetCellPaged(BugCheckParameter3, v17, &v31);
    }
    else
    {
      CellPaged = HvpGetCellFlat(BugCheckParameter3, v17, &v31);
    }
    v20 = CellPaged;
    if ( CellPaged )
    {
      v21 = *(_DWORD *)(CellPaged + 4);
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        v22 = HvpGetCellFlat(BugCheckParameter3, v21, (unsigned int *)&a5);
      }
      else
      {
        v22 = HvpGetCellPaged(BugCheckParameter3, v21, &a5);
      }
      v23 = v22;
      if ( v22 )
      {
        v24 = *(_DWORD *)(a3 + 4);
        P = ExAllocatePool2(POOL_FLAG_PAGED, v24, 'dvMC');
        v25 = P;
        if ( P )
        {
          for ( i = 0; i < *(_WORD *)(v20 + 2); ++i )
          {
            v27 = *(_DWORD *)(v23 + 4LL * i);
            if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
            {
              v28 = (const void *)HvpGetCellFlat(BugCheckParameter3, v27, (unsigned int *)&a6);
            }
            else
            {
              v28 = (const void *)HvpGetCellPaged(BugCheckParameter3, v27, &a6);
            }
            if ( !v28 )
            {
              v30 = 0;
              goto LABEL_35;
            }
            v29 = v24;
            if ( v24 > 0x3FD8 )
            {
              v29 = 16344LL;
            }
            memmove((char *)P + 16344 * i, v28, v29);
            v24 -= 16344;
            if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(BugCheckParameter3, (__int64)&a6);
            }
            else
            {
              HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&a6);
            }
          }
          v30 = 1;
LABEL_35:
          v25 = P;
        }
        else
        {
          v30 = 0;
        }
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)&a5);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&a5);
        }
      }
      else
      {
        v25 = 0LL;
        v30 = 0;
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v31);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, &v31);
      }
      if ( v30 )
      {
        *v9 = (unsigned __int64)v25;
        result = 1;
        *v7 = 1;
        return result;
      }
      if ( v25 )
      {
        ExFreePoolWithTag(v25, 0);
      }
    }
    return 0;
  }
  v13 = *(_DWORD *)(a3 + 8);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    v14 = HvpGetCellFlat(BugCheckParameter3, v13, a7);
  }
  else
  {
    v14 = HvpGetCellPaged(BugCheckParameter3, v13, a7);
  }
  *v9 = v14;
  return v14 != 0;
}
