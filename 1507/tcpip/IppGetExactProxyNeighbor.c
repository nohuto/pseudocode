/*
 * XREFs of IppGetExactProxyNeighbor @ 0x1C01658C0
 * Callers:
 *     IpGetAllProxyNeighborParameters @ 0x1C0165560 (IpGetAllProxyNeighborParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLock @ 0x1C006F054 (RtlAcquireReadLock.c)
 *     IppFindInterfaceByLuidUnderLock @ 0x1C00AC380 (IppFindInterfaceByLuidUnderLock.c)
 *     IppFindProxyNeighbor @ 0x1C0165830 (IppFindProxyNeighbor.c)
 */

__int64 __fastcall IppGetExactProxyNeighbor(__int64 a1, _QWORD *a2, _BYTE *a3)
{
  volatile signed __int32 *InterfaceByLuidUnderLock; // rax
  unsigned int v6; // ebx
  volatile signed __int32 *v7; // rdi
  __int64 **ProxyNeighbor; // rax
  __int64 **v9; // rsi
  KIRQL NewIrql; // [rsp+38h] [rbp+10h] BYREF

  InterfaceByLuidUnderLock = IppFindInterfaceByLuidUnderLock(a1, a2);
  v6 = 0;
  v7 = InterfaceByLuidUnderLock;
  if ( !InterfaceByLuidUnderLock )
    return (unsigned int)-1073741275;
  RtlAcquireReadLock(InterfaceByLuidUnderLock + 94, &NewIrql);
  ProxyNeighbor = IppFindProxyNeighbor((__int64 **)v7, a2 + 1, 1);
  v9 = ProxyNeighbor;
  if ( ProxyNeighbor && a3 )
    *a3 = *((_BYTE *)ProxyNeighbor + 16);
  _InterlockedDecrement(v7 + 96);
  KeLowerIrql(NewIrql);
  IppDereferenceInterface((PVOID)v7);
  if ( !v9 )
    return (unsigned int)-1073741275;
  return v6;
}
