/*
 * XREFs of IsNdIcmp @ 0x1C00ADB20
 * Callers:
 *     WfpInspectReceiveControlShimV4 @ 0x1C00AD1EC (WfpInspectReceiveControlShimV4.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00ADA20 (WfpInspectReceiveControlShimV6.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsNdIcmp(__int16 a1, int a2, int a3)
{
  if ( a1 == 2 )
  {
    if ( a2 != 3 )
      return 0LL;
    return a3 == 13;
  }
  else
  {
    if ( a1 != 23 || a2 != 1 )
      return 0LL;
    return a3 == 1;
  }
}
