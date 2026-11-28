/*
 * XREFs of WfpAlepSecureSocketDeleteComplete @ 0x140176E70
 * Callers:
 *     WfpAlepSecureSocketDeleteAsync @ 0x140176D70 (WfpAlepSecureSocketDeleteAsync.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 */

void __fastcall WfpAlepSecureSocketDeleteComplete(volatile signed __int32 *a1)
{
  if ( _InterlockedExchangeAdd(a1 + 4, 0xFFFFFFFF) == 1 )
    PplFreeToLookasideList((__int64)socketQueuePPLookasideList, (void *)a1);
}
