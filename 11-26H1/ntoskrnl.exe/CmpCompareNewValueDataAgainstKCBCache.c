/*
 * XREFs of CmpCompareNewValueDataAgainstKCBCache
 * Callers:
 *     CmSetValueKey
 * Callees:
 *     CmpFindNameInListWithStatus
 *     CmpGetValueData
 *     ExFreePoolWithTag
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     RtlCompareMemory
 */

__int64 __fastcall CmpCompareNewValueDataAgainstKCBCache(
        __int64 a1,
        unsigned __int8 **a2,
        int a3,
        const void *a4,
        unsigned int a5)
{
  ULONG_PTR v8; // rcx
  unsigned int v9; // edi
  unsigned __int64 CellFlat; // rax
  unsigned int v11; // ebx
  __int64 v12; // r8
  unsigned int v13; // ecx
  unsigned int v14; // r14d
  unsigned int v15; // eax
  char v16; // r15
  void *v17; // rdi
  SIZE_T v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rcx
  bool ValueData; // al
  unsigned int v23; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v24[2]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v25; // [rsp+50h] [rbp-10h] BYREF
  __int64 v26; // [rsp+58h] [rbp-8h] BYREF
  __int64 v27; // [rsp+90h] [rbp+30h] BYREF

  LOBYTE(v27) = 0;
  v26 = 0LL;
  v23 = 0;
  v24[1] = 0;
  v25 = 0xFFFFFFFFLL;
  v24[0] = -1;
  if ( (int)CmpFindNameInListWithStatus(*(_QWORD *)(a1 + 32), (int *)(a1 + 96), a2, 0LL, 0LL, &v23) < 0 )
  {
    return 2;
  }
  v8 = *(_QWORD *)(a1 + 32);
  v9 = v23;
  if ( (*(_BYTE *)(v8 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v8, v23, v24);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v8, v23, v24);
  }
  v11 = 2;
  v12 = CellFlat;
  if ( (*(_BYTE *)(CellFlat + 16) & 2) == 0 && a3 == *(_DWORD *)(CellFlat + 12) )
  {
    v13 = *(_DWORD *)(CellFlat + 4);
    v14 = a5;
    if ( a5 == (v13 & 0x7FFFFFFF) )
    {
      if ( a5 )
      {
        v15 = v13 + 0x80000000;
        if ( v13 < 0x80000000 )
        {
          v15 = v13;
        }
        v23 = v15;
        if ( v13 < 0x80000000 )
        {
          v16 = 1;
          ValueData = CmpGetValueData(
                        *(_QWORD *)(a1 + 32),
                        v9,
                        v12,
                        &v23,
                        (__int64)&v26,
                        (__int64)&v27,
                        (unsigned int *)&v25);
          v17 = (void *)v26;
          if ( !ValueData )
          {
            goto LABEL_13;
          }
        }
        else
        {
          v16 = 0;
          v17 = (void *)(v12 + 8);
        }
        v18 = v14;
        LODWORD(v18) = v14 & 0x7FFFFFFF;
        v11 = v14 != (unsigned int)RtlCompareMemory(v17, a4, v18) ? 2 : 0;
LABEL_13:
        if ( v17 && v16 )
        {
          if ( (_BYTE)v27 == 1 )
          {
            ExFreePoolWithTag(v17, 0);
          }
          else
          {
            v19 = *(_QWORD *)(a1 + 32);
            if ( (*(_BYTE *)(v19 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v19, (__int64)&v25);
            }
            else
            {
              HvpReleaseCellPaged(v19, (unsigned int *)&v25);
            }
          }
        }
        goto LABEL_18;
      }
      v11 = 0;
    }
  }
LABEL_18:
  v20 = *(_QWORD *)(a1 + 32);
  if ( (*(_BYTE *)(v20 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v20, (__int64)v24);
  }
  else
  {
    HvpReleaseCellPaged(v20, v24);
  }
  return v11;
}
