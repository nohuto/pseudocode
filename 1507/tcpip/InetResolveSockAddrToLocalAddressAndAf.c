/*
 * XREFs of InetResolveSockAddrToLocalAddressAndAf @ 0x1C00949F0
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0058860 (TcpCreateListenerWorkQueueRoutine.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1C00943C0 (RawBindEndpointRequestInspectComplete.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0119528 (TcpGetTcbConnectionParameters.c)
 * Callees:
 *     InetResolveSockAddrToAf @ 0x1C003A5A4 (InetResolveSockAddrToAf.c)
 *     _InetDereferenceAf @ 0x1C005D888 (_InetDereferenceAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C006C068 (InetFindAndReferenceLocalAddressAf.c)
 */

__int64 __fastcall InetResolveSockAddrToLocalAddressAndAf(
        __int64 a1,
        __int64 a2,
        int *a3,
        char a4,
        SOCKADDR_IN6 *a5,
        _WORD *a6,
        _BYTE *a7,
        __int64 *a8,
        __int64 *a9)
{
  __int64 *v10; // r14
  int v12; // ebx
  __int64 v14; // rcx
  ADDRESS_FAMILY sin6_family; // dx
  int sin6_scope_id; // eax
  _QWORD **p_sin6_addr; // r9
  int v18; // r8d
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  _DWORD *Byte; // rax

  v10 = a9;
  *a9 = 0LL;
  v12 = InetResolveSockAddrToAf(a1, a2, (__int64)a3, a4, a5, (bool *)&a9, a7, a6, a8);
  if ( v12 >= 0 )
  {
    if ( (_BYTE)a9 )
    {
      *v10 = 0LL;
      return 0;
    }
    v14 = *a8;
    sin6_family = a5->sin6_family;
    if ( *a8 == a2 )
    {
      if ( sin6_family == 23 )
        sin6_scope_id = a5->sin6_scope_id;
      else
        sin6_scope_id = 0;
      p_sin6_addr = (_QWORD **)&a5->sin6_addr;
      if ( sin6_family != 23 )
        p_sin6_addr = (_QWORD **)&a5->sin6_flowinfo;
      v18 = 0;
      v19 = (__int64)a3;
    }
    else
    {
      v18 = *a3;
      Byte = a5->sin6_addr.u.Byte;
      if ( sin6_family != 23 )
        Byte = &a5->sin6_flowinfo;
      LODWORD(a9) = Byte[3];
      if ( sin6_family == 23 )
        sin6_scope_id = a5->sin6_scope_id;
      else
        sin6_scope_id = 0;
      p_sin6_addr = &a9;
      v19 = 0LL;
    }
    v20 = InetFindAndReferenceLocalAddressAf(v14, v19, v18, (__int64)p_sin6_addr, sin6_scope_id);
    *v10 = v20;
    if ( v20 )
      return 0;
    v12 = -1073741305;
  }
  v21 = *a8;
  if ( *a8 )
  {
    if ( v21 != a2 )
      InetDereferenceAf(v21);
    *a8 = 0LL;
  }
  return (unsigned int)v12;
}
