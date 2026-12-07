/*
 * XREFs of Ipv6pFindAndReleaseSolicitedNodeGroup
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceLocalMulticastAddressUnderLock
 *     IppFindMulticastAddressOnInterfaceUnderLock
 *     IppModifyMulticastGroupUnderLock
 */

void __fastcall Ipv6pFindAndReleaseSolicitedNodeGroup(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rax
  PVOID *MulticastAddressOnInterfaceUnderLock; // rbx
  __int128 v4; // [rsp+40h] [rbp-28h] BYREF

  v2 = a1[6];
  v4 = 0LL;
  if ( (*(_DWORD *)(v2 + 28) & 0x10) != 0 )
  {
    DWORD2(v4) = *(_DWORD *)&in6addr_solicitednodemulticastprefix.u.Word[4];
    BYTE12(v4) = in6addr_solicitednodemulticastprefix.u.Byte[12];
    *(_WORD *)((char *)&v4 + 13) = *(_WORD *)(a2 + 13);
    HIBYTE(v4) = *(_BYTE *)(a2 + 15);
    *(_QWORD *)&v4 = *(_QWORD *)in6addr_solicitednodemulticastprefix.u.Byte;
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, (char *)&v4);
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      IppModifyMulticastGroupUnderLock((__int64)MulticastAddressOnInterfaceUnderLock, 1, 0, 0LL, 0, 0, 0LL, 0LL);
      IppDereferenceLocalMulticastAddressUnderLock(MulticastAddressOnInterfaceUnderLock);
      IppDereferenceLocalMulticastAddressUnderLock(MulticastAddressOnInterfaceUnderLock);
    }
  }
}
