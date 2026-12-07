/*
 * XREFs of Ipv6pFindOrCreateSolicitedNodeGroup
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppFindOrCreateLocalMulticastAddressUnderLock
 *     IppModifyMulticastGroupUnderLock
 */

__int64 __fastcall Ipv6pFindOrCreateSolicitedNodeGroup(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // r8d
  volatile signed __int32 *v5; // [rsp+40h] [rbp-28h] BYREF
  __int128 Buf2; // [rsp+48h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  v3 = 0;
  v5 = 0LL;
  Buf2 = 0LL;
  if ( (*(_DWORD *)(v2 + 28) & 0x10) != 0 )
  {
    DWORD2(Buf2) = *(_DWORD *)&in6addr_solicitednodemulticastprefix.u.Word[4];
    BYTE12(Buf2) = in6addr_solicitednodemulticastprefix.u.Byte[12];
    *(_WORD *)((char *)&Buf2 + 13) = *(_WORD *)(a2 + 13);
    HIBYTE(Buf2) = *(_BYTE *)(a2 + 15);
    *(_QWORD *)&Buf2 = *(_QWORD *)in6addr_solicitednodemulticastprefix.u.Byte;
    v3 = IppFindOrCreateLocalMulticastAddressUnderLock((char *)&Buf2, a1, 0LL, &v5);
    if ( v3 >= 0 )
    {
      return (unsigned int)IppModifyMulticastGroupUnderLock((__int64)v5, 0, 0, 0LL, 1, 0, 0LL, 0LL);
    }
  }
  return (unsigned int)v3;
}
