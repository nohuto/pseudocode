/*
 * XREFs of IppFindEchoRequestForReply @ 0x1400F9A54
 * Callers:
 *     Icmpv6pHandleEchoReplyAndError @ 0x1400F8D3C (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1400F95E8 (Icmpv4pHandleEchoReplyAndError.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall IppFindEchoRequestForReply(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v5; // r10d
  __int64 **v6; // r9
  __int64 *i; // rdx

  v5 = 0;
LABEL_2:
  if ( v5 >= 7 )
    return 0LL;
  v6 = (__int64 **)(a1 + 16LL * v5);
  for ( i = *v6; ; i = (__int64 *)*i )
  {
    if ( i == (__int64 *)v6 )
    {
      ++v5;
      goto LABEL_2;
    }
    if ( i[5] == a3 && *((_DWORD *)i + 12) == a4 && (*((_DWORD *)i + 13) & 1) == 0 )
      break;
  }
  return i - 2;
}
