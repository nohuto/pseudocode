/*
 * XREFs of Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x140129FE0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x14001D930 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppModifyMulticastGroupUnderLock @ 0x14002003C (IppModifyMulticastGroupUnderLock.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x140087DA0 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pFindAndReleaseSolicitedNodeGroup(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  PVOID *MulticastAddressOnInterfaceUnderLock; // rbx
  __int128 v4; // [rsp+40h] [rbp-28h] BYREF

  result = a1[6];
  v4 = 0LL;
  if ( (*(_DWORD *)(result + 28) & 0x10) != 0 )
  {
    DWORD2(v4) = *(_DWORD *)&in6addr_solicitednodemulticastprefix.u.Word[4];
    BYTE12(v4) = in6addr_solicitednodemulticastprefix.u.Byte[12];
    *(_WORD *)((char *)&v4 + 13) = *(_WORD *)(a2 + 13);
    HIBYTE(v4) = *(_BYTE *)(a2 + 15);
    *(_QWORD *)&v4 = *(_QWORD *)in6addr_solicitednodemulticastprefix.u.Byte;
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, (char *)&v4);
    result = 0LL;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      IppModifyMulticastGroupUnderLock((__int64)MulticastAddressOnInterfaceUnderLock, 1, 0, 0, 0, 0, 0LL, 0LL);
      IppDereferenceLocalMulticastAddressUnderLock(MulticastAddressOnInterfaceUnderLock);
      return IppDereferenceLocalMulticastAddressUnderLock(MulticastAddressOnInterfaceUnderLock);
    }
  }
  return result;
}
