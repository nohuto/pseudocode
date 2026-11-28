/*
 * XREFs of WfpAlepAuthorizeRawCompletion @ 0x140178C50
 * Callers:
 *     <none>
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x140153DC0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepReauthorizeOrReclassifyRaw @ 0x140178F0C (WfpAlepReauthorizeOrReclassifyRaw.c)
 */

void __fastcall WfpAlepAuthorizeRawCompletion(void *a1)
{
  int v2; // eax

  v2 = WfpAlepReauthorizeOrReclassifyRaw();
  if ( v2 != 259 )
  {
    WfpAlepAuthorizeCompletionCommon((__int64)a1, v2);
    PplFreeToLookasideList((__int64)authorizeContextPPLookasideList, a1);
  }
}
