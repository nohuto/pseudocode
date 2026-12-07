/*
 * XREFs of StorPortpIsDriverHotSwapEnabled
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall StorPortpIsDriverHotSwapEnabled(__int64 a1)
{
  char v1; // dl
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v3 = 0;
  if ( GetDriverProxyFeatures )
  {
    GetDriverProxyFeatures(a1, &v3);
    v1 = v3;
  }
  return (v1 & 1) == 0 ? 0xC1000002 : 0;
}
