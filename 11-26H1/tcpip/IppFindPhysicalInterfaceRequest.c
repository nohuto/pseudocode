/*
 * XREFs of IppFindPhysicalInterfaceRequest @ 0x14011C09C
 * Callers:
 *     IpGetAllTunnelPhysicalInterface @ 0x14011B6E0 (IpGetAllTunnelPhysicalInterface.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x14011BDDC (IppCreatePhysicalInterfaceRequest.c)
 *     IpSetAllTunnelPhysicalInterface @ 0x140196870 (IpSetAllTunnelPhysicalInterface.c)
 * Callees:
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

_QWORD *__fastcall IppFindPhysicalInterfaceRequest(__int64 a1, __int64 a2, _DWORD *a3)
{
  _QWORD *v4; // rsi
  _QWORD *i; // rbx

  v4 = (_QWORD *)(a1 + 16LL * ((a3[66] ^ a3[68]) % 7u));
  for ( i = (_QWORD *)*v4; ; i = (_QWORD *)*i )
  {
    if ( i == v4 )
      return 0LL;
    if ( !memcmp(a3, i + 8, 0x118uLL) )
      break;
  }
  return i - 2;
}
