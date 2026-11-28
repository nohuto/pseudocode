/*
 * XREFs of IppCleanupAddressManager @ 0x1C015FDB0
 * Callers:
 *     <none>
 * Callees:
 *     IppUninitializeBlockType @ 0x1C0164124 (IppUninitializeBlockType.c)
 */

__int64 __fastcall IppCleanupAddressManager(_QWORD *a1)
{
  IppUninitializeBlockType(a1 + 2250);
  if ( a1[2254] )
    IppUninitializeBlockType(a1 + 2254);
  if ( a1[2252] )
    IppUninitializeBlockType(a1 + 2252);
  return FsbDestroyPool(a1[2256]);
}
