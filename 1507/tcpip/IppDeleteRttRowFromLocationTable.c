/*
 * XREFs of IppDeleteRttRowFromLocationTable @ 0x1C0164620
 * Callers:
 *     IppCreateRttRowInLocationTable @ 0x1C0077B10 (IppCreateRttRowInLocationTable.c)
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C0077C68 (IppPersistAndDeleteLocationTableForNetwork.c)
 *     IppCombineRttRows @ 0x1C0164560 (IppCombineRttRows.c)
 *     IppSplitRttRow @ 0x1C01649B0 (IppSplitRttRow.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDeleteRttRowFromLocationTable(__int64 a1, void *a2)
{
  __int64 result; // rax

  PtDeleteEntry(*(_QWORD *)(a1 + 72), a2);
  ExFreePoolWithTag(a2, 0x73617049u);
  result = PtGetNumNodes(*(_QWORD *)(a1 + 72));
  *(_DWORD *)(a1 + 64) = result;
  return result;
}
