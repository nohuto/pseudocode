/*
 * XREFs of FlRdmaNsiEnumerateConnections @ 0x1C0185470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlRdmaNsiEnumerateConnections(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = 1;
  return FlRdmaNsiEnumerateNdkItemsCommon(a1, a2);
}
