/*
 * XREFs of VmpDereferencePinInProgress
 * Callers:
 *     VmpPinMemoryRanges
 *     VmpUnpinMemoryRangeHelper
 * Callees:
 *     VmpVaRangeCheckPinnedGpaRanges
 */

__int64 __fastcall VmpDereferencePinInProgress(__int64 a1)
{
  __int64 v1; // rdx

  v1 = 0LL;
  if ( (*(_QWORD *)(a1 + 64))-- == 1LL )
  {
    return VmpVaRangeCheckPinnedGpaRanges(a1);
  }
  return v1;
}
