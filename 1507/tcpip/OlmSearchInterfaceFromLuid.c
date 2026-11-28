/*
 * XREFs of OlmSearchInterfaceFromLuid @ 0x1C0124DB8
 * Callers:
 *     OlmQueryConnectionOffloadSupport @ 0x1C012465C (OlmQueryConnectionOffloadSupport.c)
 *     OlmQueryTcpInterfaceParametersByLuid @ 0x1C01249A4 (OlmQueryTcpInterfaceParametersByLuid.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x1C0124E14 (OlmSetTcpInterfaceParametersByLuid.c)
 * Callees:
 *     <none>
 */

PVOID *__fastcall OlmSearchInterfaceFromLuid(PVOID a1)
{
  PVOID *result; // rax

  for ( result = (PVOID *)InterfaceList; result != &InterfaceList; result = (PVOID *)*result )
  {
    if ( result[3] == a1 )
      return result;
  }
  return 0LL;
}
