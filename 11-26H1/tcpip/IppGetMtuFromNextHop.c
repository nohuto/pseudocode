/*
 * XREFs of IppGetMtuFromNextHop @ 0x1400DB874
 * Callers:
 *     IppPacketizeDatagrams @ 0x140069FE0 (IppPacketizeDatagrams.c)
 *     IppPreparePacketChecksum @ 0x14006B310 (IppPreparePacketChecksum.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1400DB1E0 (IppPacketizeDatagramsForHeaderBuild.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetMtuFromNextHop(__int64 a1)
{
  if ( *(_DWORD *)a1 == 1701736521 )
    return *(unsigned int *)(*(_QWORD *)(a1 + 16) + 92LL);
  if ( *(_DWORD *)a1 == 1634496585 )
    return 0xFFFFFFFFLL;
  return 0LL;
}
