/*
 * XREFs of MiReservePrivilegedPtes
 * Callers:
 *     MiGetSystemAddressForImage
 * Callees:
 *     KeReservePrivilegedPages
 */

__int64 __fastcall MiReservePrivilegedPtes(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  unsigned int v5; // r9d

  if ( (MiFlags & 0x10000) == 0 )
  {
    return 0LL;
  }
  if ( a1 )
  {
    a1 = *(_QWORD *)((*(_QWORD *)(a1 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 64);
  }
  v5 = 4;
  if ( (a4 & 0x20) == 0 )
  {
    v5 = a4;
  }
  return KeReservePrivilegedPages(a1, a2 << 25 >> 16, a3, v5);
}
