/*
 * XREFs of IppFindEchoRequest @ 0x140029898
 * Callers:
 *     Ipv4SetEchoRequestCreate @ 0x140028810 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4SetAllEchoRequestParameters @ 0x140029740 (Ipv4SetAllEchoRequestParameters.c)
 *     Ipv6SetEchoRequestCreate @ 0x140029F78 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6SetAllEchoRequestParameters @ 0x140129720 (Ipv6SetAllEchoRequestParameters.c)
 *     Ipv4GetAllEchoRequestParameters @ 0x1401A46B0 (Ipv4GetAllEchoRequestParameters.c)
 *     Ipv6GetAllEchoRequestParameters @ 0x1401A85F0 (Ipv6GetAllEchoRequestParameters.c)
 * Callees:
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

_QWORD *__fastcall IppFindEchoRequest(__int64 a1, __int64 a2, _DWORD *a3)
{
  _QWORD *v4; // rsi
  _QWORD *i; // rbx

  v4 = (_QWORD *)(a1 + 16LL * ((*a3 ^ a3[2]) % 7u));
  for ( i = (_QWORD *)*v4; ; i = (_QWORD *)*i )
  {
    if ( i == v4 )
      return 0LL;
    if ( !memcmp(a3, i + 9, 0x20uLL) )
      break;
  }
  return i - 2;
}
