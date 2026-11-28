/*
 * XREFs of IppGetMtuFromNextHop @ 0x1C0157DE8
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C000E410 (IppPacketizeDatagrams.c)
 *     IppPreparePacketChecksum @ 0x1C0010460 (IppPreparePacketChecksum.c)
 *     IppComputeHeaderLengthAndFillExtensionHeaders @ 0x1C0157648 (IppComputeHeaderLengthAndFillExtensionHeaders.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetMtuFromNextHop(__int64 a1)
{
  if ( *(_DWORD *)a1 == 1634496585 )
    return 0xFFFFFFFFLL;
  if ( *(_DWORD *)a1 == 1701736521 )
    return *(unsigned int *)(*(_QWORD *)(a1 + 16) + 84LL);
  return 0LL;
}
