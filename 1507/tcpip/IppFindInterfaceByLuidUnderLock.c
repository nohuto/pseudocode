/*
 * XREFs of IppFindInterfaceByLuidUnderLock @ 0x1C00AC380
 * Callers:
 *     Ipv6GetAllPathParameters @ 0x1C00AC1D0 (Ipv6GetAllPathParameters.c)
 *     IppGetExactProxyNeighbor @ 0x1C01658C0 (IppGetExactProxyNeighbor.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall IppFindInterfaceByLuidUnderLock(__int64 a1, _QWORD *a2)
{
  volatile signed __int32 *i; // r8

  for ( i = *(volatile signed __int32 **)(a1 + 17960); ; i = *(volatile signed __int32 **)i )
  {
    if ( i == (volatile signed __int32 *)(a1 + 17960) )
      return 0LL;
    if ( *a2 == *((_QWORD *)i - 17) )
      break;
  }
  _InterlockedIncrement(i - 2);
  return i - 38;
}
