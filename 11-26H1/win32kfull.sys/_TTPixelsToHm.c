/*
 * XREFs of _TTPixelsToHm
 * Callers:
 *     ?_TTAdjustContactSide@@YAXJPEAJ0J@Z
 *     ?_TTLimitDeepTargetingPoint@@YAXJJPEAJ@Z
 *     ?DoesPointSnapToBorder@@YAHPEAUtagWND@@PEAUtagTOUCHTARGETINGCONTACT@@UtagPOINT@@@Z
 *     TouchTargetChildTree
 *     TouchTargetingBigTargetWindow
 *     TouchTargetingRankForRect
 * Callees:
 *     <none>
 */

__int64 __fastcall TTPixelsToHm(int a1, int a2)
{
  unsigned int v2; // r9d
  __int64 v3; // rdx

  v2 = 0x7FFFFFFF;
  v3 = a2 * (__int64)a1 / 1000;
  if ( v3 >= (__int64)0xFFFFFFFF80000000uLL && v3 <= 0x7FFFFFFF )
  {
    return (unsigned int)v3;
  }
  return v2;
}
