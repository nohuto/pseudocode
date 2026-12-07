/*
 * XREFs of IppGetMtuFromNextHop
 * Callers:
 *     IppPacketizeDatagrams
 *     IppPacketizeDatagramsForHeaderBuild
 *     IppPreparePacketChecksum
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetMtuFromNextHop(__int64 a1)
{
  if ( *(_DWORD *)a1 == 1701736521 )
  {
    return *(unsigned int *)(*(_QWORD *)(a1 + 16) + 92LL);
  }
  if ( *(_DWORD *)a1 == 1634496585 )
  {
    return 0xFFFFFFFFLL;
  }
  return 0LL;
}
