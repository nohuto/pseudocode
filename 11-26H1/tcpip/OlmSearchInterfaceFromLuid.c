/*
 * XREFs of OlmSearchInterfaceFromLuid @ 0x14012C938
 * Callers:
 *     OlmQueryTcpInterfaceParametersByLuid @ 0x14012C7E0 (OlmQueryTcpInterfaceParametersByLuid.c)
 *     TcpIsInterfaceAoAcCapable @ 0x14012C890 (TcpIsInterfaceAoAcCapable.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x140162BCC (OlmSetTcpInterfaceParametersByLuid.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall OlmSearchInterfaceFromLuid(__int64 a1)
{
  __int64 *result; // rax

  for ( result = (__int64 *)InterfaceList; result != &InterfaceList; result = (__int64 *)*result )
  {
    if ( result[2] == a1 )
      return result;
  }
  return 0LL;
}
