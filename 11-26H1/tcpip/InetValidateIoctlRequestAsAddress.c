/*
 * XREFs of InetValidateIoctlRequestAsAddress @ 0x140084E70
 * Callers:
 *     RawIoControlEndpoint @ 0x140084EF8 (RawIoControlEndpoint.c)
 *     UdpIoControlEndpoint @ 0x14009E3C0 (UdpIoControlEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetValidateIoctlRequestAsAddress(unsigned __int16 a1, __int64 a2, char a3)
{
  unsigned __int64 v3; // r9
  __int16 **v4; // rax
  __int16 v5; // dx
  unsigned __int64 v6; // rax
  const UCHAR *v7; // rax

  v3 = *(_QWORD *)(a2 + 40);
  v4 = (__int16 **)(a2 + 32);
  if ( v3 && *v4 )
  {
    v5 = **v4;
    if ( v5 != 2 && v5 != 23 )
      return 3221225991LL;
    v6 = 28LL;
    if ( v5 != 23 )
      v6 = 16LL;
    if ( v3 < v6 )
      return 3221225991LL;
    if ( a1 >= 0x23u )
      v7 = sockaddr_size;
    else
      v7 = &sockaddr_size[a1];
    if ( v3 < *v7 )
      return 3221225990LL;
  }
  else if ( !a3 || v3 || *v4 )
  {
    return 3221225990LL;
  }
  return 0LL;
}
