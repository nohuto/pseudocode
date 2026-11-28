/*
 * XREFs of IppAddRttSampleToLocationTable @ 0x1C0077980
 * Callers:
 *     IppLocateAndUpdateRttSample @ 0x1C007789C (IppLocateAndUpdateRttSample.c)
 * Callees:
 *     IppFindAdjacentRows @ 0x1C0077524 (IppFindAdjacentRows.c)
 *     IppCreateRttRowInLocationTable @ 0x1C0077B10 (IppCreateRttRowInLocationTable.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     IppCombineRttRows @ 0x1C0164560 (IppCombineRttRows.c)
 *     IppSplitRttRow @ 0x1C01649B0 (IppSplitRttRow.c)
 */

__int64 __fastcall IppAddRttSampleToLocationTable(__int64 a1, _OWORD *a2, int a3)
{
  __int64 v5; // rax
  __int64 v7; // rcx
  int i; // eax
  __int64 v9; // rbx
  int v10; // r9d
  _QWORD *v11; // r14
  __int64 RttRowInLocationTable; // rax
  __int64 v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-58h] BYREF
  __int64 v16; // [rsp+38h] [rbp-50h] BYREF
  __int64 v17; // [rsp+40h] [rbp-48h] BYREF
  __int128 v18; // [rsp+48h] [rbp-40h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  v5 = *(unsigned int *)(a1 + 20096);
  if ( (unsigned int)v5 < 0x3E8 )
  {
    *(_OWORD *)(a1 + 20 * v5 + 96) = *a2;
    *(_DWORD *)(a1 + 20LL * (unsigned int)(*(_DWORD *)(a1 + 20096))++ + 112) = a3;
  }
  v7 = *(_QWORD *)(a1 + 72);
  v18 = *a2;
  for ( i = PtGetLongestMatch(v7, &v18, &v17); ; i = PtGetNextShorterMatch(*(_QWORD *)(a1 + 72), v9, &v17) )
  {
    if ( i < 0 )
    {
      v11 = (_QWORD *)(a1 + 48);
      RttRowInLocationTable = IppCreateRttRowInLocationTable(a1, (_DWORD)a2, (_DWORD)a2, a3, a1 + 48);
LABEL_14:
      v9 = RttRowInLocationTable;
      goto LABEL_10;
    }
    v9 = v17;
    if ( memcmp(a2, (const void *)(v17 + 8), 0x10uLL) >= 0 && memcmp(a2, (const void *)(v9 + 24), 0x10uLL) <= 0 )
      break;
  }
  v10 = *(_DWORD *)(v9 + 40);
  if ( (int)abs32(a3 - v10) >= 40 )
  {
    v14 = *(_QWORD *)(v9 + 8) - *(_QWORD *)(v9 + 24);
    if ( !v14 )
      v14 = *(_QWORD *)(v9 + 16) - *(_QWORD *)(v9 + 32);
    if ( v14 )
    {
      v11 = (_QWORD *)(a1 + 48);
      RttRowInLocationTable = IppSplitRttRow(a1, v9, (_DWORD)a2, a3, a1 + 48);
      goto LABEL_14;
    }
  }
  v11 = (_QWORD *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 48) / 10000LL - *(_QWORD *)(v9 + 48) / 10000LL >= 2592000000LL )
    *(_DWORD *)(v9 + 40) = a3;
  else
    *(_DWORD *)(v9 + 40) = (unsigned int)(v10 + a3 + 2 * v10) >> 2;
LABEL_10:
  if ( !v9 )
    return 0LL;
  *(_QWORD *)(v9 + 48) = *v11;
  if ( (unsigned int)PtGetNumNodes(*(_QWORD *)(a1 + 72)) > 1 )
  {
    IppFindAdjacentRows(a1, v9, (__int64)&v15, (__int64)&v16);
    if ( v15 && (int)abs32(*(_DWORD *)(v9 + 40) - *(_DWORD *)(v15 + 40)) <= 20 )
      v9 = IppCombineRttRows(a1, v15, v9, v11);
    if ( v9 && v16 && (int)abs32(*(_DWORD *)(v9 + 40) - *(_DWORD *)(v16 + 40)) <= 20 )
      return IppCombineRttRows(a1, v9, v16, v11);
  }
  return v9;
}
