/*
 * XREFs of IpNlpQueryUso @ 0x14011FD20
 * Callers:
 *     <none>
 * Callees:
 *     IppQueryUso @ 0x14011FEA0 (IppQueryUso.c)
 */

__int64 __fastcall IpNlpQueryUso(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = *(_BYTE *)(a1 + 8);
  return IppQueryUso(*(_QWORD *)a1, a2, *(unsigned int *)(a1 + 12), *(_QWORD *)(a1 + 16));
}
