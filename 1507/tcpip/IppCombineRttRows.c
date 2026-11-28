/*
 * XREFs of IppCombineRttRows @ 0x1C0164560
 * Callers:
 *     IppAddRttSampleToLocationTable @ 0x1C0077980 (IppAddRttSampleToLocationTable.c)
 * Callees:
 *     IppCreateRttRowInLocationTable @ 0x1C0077B10 (IppCreateRttRowInLocationTable.c)
 *     IppDeleteRttRowFromLocationTable @ 0x1C0164620 (IppDeleteRttRowFromLocationTable.c)
 */

char *__fastcall IppCombineRttRows(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int128 v5; // xmm1
  unsigned int v6; // ebx
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  __int128 v11; // [rsp+40h] [rbp-18h] BYREF

  v5 = *(_OWORD *)(a3 + 24);
  v6 = *(_DWORD *)(a3 + 40) + *(_DWORD *)(a2 + 40);
  v11 = *(_OWORD *)(a2 + 8);
  v10 = v5;
  IppDeleteRttRowFromLocationTable(a1, a2);
  IppDeleteRttRowFromLocationTable(a1, a3);
  return IppCreateRttRowInLocationTable(a1, &v11, &v10, v6 >> 1, a4);
}
