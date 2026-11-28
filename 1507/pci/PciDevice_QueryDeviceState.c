/*
 * XREFs of PciDevice_QueryDeviceState @ 0x1C003C9F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDevice_QueryDeviceState(__int64 a1, __int64 a2, __int64 a3)
{
  if ( *(_BYTE *)(a3 + 37) == 6 && !*(_BYTE *)(a3 + 38) )
    *(_QWORD *)(a1 + 56) |= 0x20uLL;
  return 0LL;
}
