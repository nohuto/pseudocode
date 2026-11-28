/*
 * XREFs of IppGetFirstProxyNeighbor @ 0x1C0165958
 * Callers:
 *     IpGetAllProxyNeighborParameters @ 0x1C0165560 (IpGetAllProxyNeighborParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppGetNextInterface @ 0x1C0094B04 (IppGetNextInterface.c)
 *     IppGetFirstInterface @ 0x1C009F314 (IppGetFirstInterface.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C0165A84 (IppGetNextProxyNeighborOnInterface.c)
 */

__int64 __fastcall IppGetFirstProxyNeighbor(__int64 a1, __int64 a2, __int64 a3)
{
  void *i; // rax
  int NextProxyNeighborOnInterface; // edi
  void *v8; // rbx
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  for ( i = (void *)IppGetFirstInterface(a1); ; i = IppGetNextInterface(a1, &v10) )
  {
    v8 = i;
    if ( !i )
      return 2147483674LL;
    v10 = *((_QWORD *)i + 2);
    NextProxyNeighborOnInterface = IppGetNextProxyNeighborOnInterface(i, 0LL, a2, a3);
    IppDereferenceInterface(v8);
    if ( NextProxyNeighborOnInterface >= 0 )
      break;
  }
  return (unsigned int)NextProxyNeighborOnInterface;
}
