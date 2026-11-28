/*
 * XREFs of WfpAleReleaseAsyncCompletionLocalContext @ 0x1C0141520
 * Callers:
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C0146A50 (WfpAlepAuthorizeReceiveCompletion.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     WfpAleDecrementWaitRef @ 0x1C005D67C (WfpAleDecrementWaitRef.c)
 */

void __fastcall WfpAleReleaseAsyncCompletionLocalContext(__int64 a1, __int64 a2, char a3)
{
  if ( a2 )
    IppDereferenceLocalAddress(a2);
  if ( a1 )
    WfpAleDecrementWaitRef(a1 + 104);
  if ( a3 )
    _InterlockedDecrement(&gAleASyncCount);
}
