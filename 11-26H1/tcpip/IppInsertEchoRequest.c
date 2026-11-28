/*
 * XREFs of IppInsertEchoRequest @ 0x14002990C
 * Callers:
 *     Ipv4SetEchoRequestCreate @ 0x140028810 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6SetEchoRequestCreate @ 0x140029F78 (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1400F8D3C (Icmpv6pHandleEchoReplyAndError.c)
 *     Ipv6SendEchoRequestComplete @ 0x1400F9210 (Ipv6SendEchoRequestComplete.c)
 *     Ipv4SendEchoRequestComplete @ 0x1400F9400 (Ipv4SendEchoRequestComplete.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1400F95E8 (Icmpv4pHandleEchoReplyAndError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppInsertEchoRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rdx
  __int64 v4; // rcx
  __int64 result; // rax

  v3 = (__int64 *)(a1 + 16LL * ((*(_DWORD *)(a3 + 88) ^ *(_DWORD *)(a3 + 96)) % 7u));
  v4 = *v3;
  if ( *(__int64 **)(*v3 + 8) != v3 )
    __fastfail(3u);
  result = a3 + 16;
  *(_QWORD *)(a3 + 24) = v3;
  *(_QWORD *)(a3 + 16) = v4;
  *(_QWORD *)(v4 + 8) = a3 + 16;
  *v3 = a3 + 16;
  *(_DWORD *)(a3 + 68) |= 8u;
  return result;
}
