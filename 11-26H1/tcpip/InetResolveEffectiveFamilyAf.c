/*
 * XREFs of InetResolveEffectiveFamilyAf @ 0x14010DEA0
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x14009E800 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetResolveEffectiveFamilyAf(__int64 a1, char a2)
{
  __int64 result; // rax

  result = *(unsigned __int16 *)(a1 + 24);
  if ( (_WORD)result == 23 && !a2 )
    return 0LL;
  return result;
}
