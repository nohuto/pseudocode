/*
 * XREFs of ?SetTextColor@CRatingsControl@@W7EAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DragLeave@CAutoPlayVerb@@UEAAJXZ
 */

__int64 __fastcall CRatingsControl::SetTextColor(__int64 a1)
{
  return CAutoPlayVerb::DragLeave((CAutoPlayVerb *)(a1 - 8));
}
