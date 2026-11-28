/*
 * XREFs of IppDestroyProxyNeighbor @ 0x1C01657E4
 * Callers:
 *     IpSetAllProxyNeighborParameters @ 0x1C01655B0 (IpSetAllProxyNeighborParameters.c)
 * Callees:
 *     IppFindProxyNeighbor @ 0x1C0165830 (IppFindProxyNeighbor.c)
 */

__int64 __fastcall IppDestroyProxyNeighbor(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *ProxyNeighbor; // rax
  __int64 v5; // rdx
  _QWORD *v6; // rcx

  LOBYTE(a3) = 1;
  ProxyNeighbor = (_QWORD *)IppFindProxyNeighbor(a1, a2, a3);
  if ( !ProxyNeighbor )
    return 3221226021LL;
  v5 = *ProxyNeighbor;
  v6 = (_QWORD *)ProxyNeighbor[1];
  if ( *(_QWORD **)(*ProxyNeighbor + 8LL) != ProxyNeighbor || (_QWORD *)*v6 != ProxyNeighbor )
    __fastfail(3u);
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  ExFreePoolWithTag(ProxyNeighbor, 0);
  return 0LL;
}
