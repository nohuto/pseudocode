/*
 * XREFs of QSortLocalAddrCompProc @ 0x1C0072A10
 * Callers:
 *     <none>
 * Callees:
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 */

__int64 __fastcall QSortLocalAddrCompProc(const void *a1, const void *a2)
{
  int v2; // eax
  unsigned int v3; // ecx

  v2 = memcmp(
         **(const void ***)(*(_QWORD *)a1 + 16LL),
         **(const void ***)(*(_QWORD *)a2 + 16LL),
         *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(*(_QWORD *)a1 + 8LL) + 120LL) + 16LL) + 6LL));
  v3 = 1;
  if ( v2 < 0 )
    return (unsigned int)-1;
  return v3;
}
