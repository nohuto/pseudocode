/*
 * XREFs of FlRdmaNsiEnumerateLocalEndpoints
 * Callers:
 *     <none>
 * Callees:
 *     FlRdmaNsiEnumerateNdkItemsCommon
 */

__int64 __fastcall FlRdmaNsiEnumerateLocalEndpoints(_DWORD *a1)
{
  return FlRdmaNsiEnumerateNdkItemsCommon(a1, 0);
}
