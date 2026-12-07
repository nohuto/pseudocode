/*
 * XREFs of _TTHmToPixels
 * Callers:
 *     ?_TTAdjustContactSide@@YAXJPEAJ0J@Z
 *     ?_TTLimitDeepTargetingPoint@@YAXJJPEAJ@Z
 *     ?xxxPointerInsideNCTargeting@@YAXPEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@K@Z
 *     TouchTargetingDownrank
 * Callees:
 *     <none>
 */

__int64 __fastcall TTHmToPixels(int a1, int a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rax

  v2 = 0x7FFFFFFF;
  v3 = 1000LL * a1 / a2;
  if ( v3 >= (__int64)0xFFFFFFFF80000000uLL && v3 <= 0x7FFFFFFF )
  {
    return (unsigned int)(1000LL * a1 / a2);
  }
  return v2;
}
