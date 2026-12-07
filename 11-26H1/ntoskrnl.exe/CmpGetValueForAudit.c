/*
 * XREFs of CmpGetValueForAudit
 * Callers:
 *     CmDeleteValueKey
 *     CmSetValueKey
 * Callees:
 *     CmpAllocatePool
 *     CmpGetValueData
 *     ExFreePoolWithTag
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 */

__int64 __fastcall CmpGetValueForAudit(ULONG_PTR BugCheckParameter3, unsigned int a2, __int64 a3, ULONG a4)
{
  PVOID v5; // rsi
  unsigned int v8; // edx
  __int64 CellFlat; // rax
  __int64 v10; // r14
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  bool ValueData; // al
  PVOID v14; // r15
  PVOID Pool; // rax
  int v16; // eax
  unsigned int v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h] BYREF
  PVOID P; // [rsp+58h] [rbp-8h] BYREF
  __int64 v22; // [rsp+A0h] [rbp+40h] BYREF
  ULONG v23; // [rsp+B8h] [rbp+58h]

  v23 = a4;
  v20 = 0LL;
  v5 = 0LL;
  v19 = 0LL;
  P = 0LL;
  LOBYTE(v22) = 0;
  HvpGetCellContextInitialize((__int64)&v20);
  HvpGetCellContextInitialize((__int64)&v19);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, v8, (unsigned int *)&v19);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v8, &v19);
  }
  v10 = CellFlat;
  if ( !CellFlat )
  {
    return (unsigned int)-1073741670;
  }
  v12 = 0;
  v18 = 0;
  if ( !*(_DWORD *)(CellFlat + 4) )
  {
LABEL_10:
    v14 = 0LL;
    if ( v12 )
    {
      Pool = CmpAllocatePool(POOL_FLAG_PAGED, v12, v23);
      v14 = Pool;
      if ( !Pool )
      {
        goto LABEL_8;
      }
      memmove(Pool, v5, v12);
    }
    v16 = *(_DWORD *)(v10 + 12);
    *(_DWORD *)(a3 + 4) = v12;
    v11 = 0;
    *(_DWORD *)a3 = v16;
    *(_QWORD *)(a3 + 8) = v14;
    goto LABEL_14;
  }
  ValueData = CmpGetValueData(BugCheckParameter3, a2, CellFlat, &v18, (__int64)&P, (__int64)&v22, (unsigned int *)&v20);
  v5 = P;
  if ( ValueData )
  {
    v12 = v18;
    goto LABEL_10;
  }
LABEL_8:
  v11 = -1073741670;
LABEL_14:
  if ( v5 )
  {
    if ( (_BYTE)v22 )
    {
      ExFreePoolWithTag(v5, 0);
    }
    else if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v20);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v20);
    }
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v19);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v19);
  }
  return v11;
}
