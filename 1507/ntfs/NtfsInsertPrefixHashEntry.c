/*
 * XREFs of NtfsInsertPrefixHashEntry @ 0x1C00A2068
 * Callers:
 *     NtfsOpenExistingPrefixFcb @ 0x1C00A6A50 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsInsertHashEntry @ 0x1C00A256C (NtfsInsertHashEntry.c)
 */

_DWORD *__fastcall NtfsInsertPrefixHashEntry(__int64 a1, __int64 a2, int a3, int a4)
{
  _DWORD *result; // rax
  __int64 v9; // rdx

  result = ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x3066744Eu);
  if ( result )
  {
    result[4] = a4;
    result[5] = a3;
    *((_QWORD *)result + 1) = a2;
    result = (_DWORD *)NtfsInsertHashEntry(a1, v9, result);
    *(_DWORD *)(a2 + 4) |= 0x20u;
    *(_DWORD *)(a2 + 200) = a4;
  }
  return result;
}
