/*
 * XREFs of FlRdmaNsiEnumerateConnections
 * Callers:
 *     <none>
 * Callees:
 *     FlRdmaNsiEnumerateNdkItemsCommon
 */

__int64 __fastcall FlRdmaNsiEnumerateConnections(_DWORD *a1)
{
  return FlRdmaNsiEnumerateNdkItemsCommon(a1, 1);
}
