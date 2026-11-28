/*
 * XREFs of IppFindEchoRequestForReply @ 0x1C00A4CC0
 * Callers:
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C0077690 (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C00AE6B8 (Icmpv4pHandleEchoReplyAndError.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall IppFindEchoRequestForReply(__int64 **a1, __int64 a2, int a3)
{
  unsigned int v3; // r9d
  __int64 **v4; // r10
  __int64 *i; // rdx

  v3 = 0;
  v4 = a1;
  while ( 2 )
  {
    for ( i = *v4; i != (__int64 *)&a1[2 * v3]; i = (__int64 *)*i )
    {
      if ( *((_DWORD *)i + 12) == a3 && (*((_DWORD *)i + 13) & 1) == 0 )
        return i - 2;
    }
    ++v3;
    v4 += 2;
    if ( v3 < 7 )
      continue;
    break;
  }
  return 0LL;
}
