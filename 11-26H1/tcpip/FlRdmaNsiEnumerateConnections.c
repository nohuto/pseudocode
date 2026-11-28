/*
 * XREFs of FlRdmaNsiEnumerateConnections @ 0x1401B3740
 * Callers:
 *     <none>
 * Callees:
 *     FlRdmaNsiEnumerateNdkItemsCommon @ 0x1401B38D8 (FlRdmaNsiEnumerateNdkItemsCommon.c)
 */

__int64 __fastcall FlRdmaNsiEnumerateConnections(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = 1;
  return FlRdmaNsiEnumerateNdkItemsCommon(a1, a2);
}
