/*
 * XREFs of IppInsertEchoRequest
 * Callers:
 *     Icmpv4pHandleEchoReplyAndError
 *     Icmpv6pHandleEchoReplyAndError
 *     Ipv4SendEchoRequestComplete
 *     Ipv4SetEchoRequestCreate
 *     Ipv6SendEchoRequestComplete
 *     Ipv6SetEchoRequestCreate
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
  {
    __fastfail(3u);
  }
  result = a3 + 16;
  *(_QWORD *)(a3 + 24) = v3;
  *(_QWORD *)(a3 + 16) = v4;
  *(_QWORD *)(v4 + 8) = a3 + 16;
  *v3 = a3 + 16;
  *(_DWORD *)(a3 + 68) |= 8u;
  return result;
}
