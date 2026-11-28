/*
 * XREFs of ?IsForcedPending@CDisplayData@@UEAAHXZ @ 0x1800CB530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDisplayData::IsForcedPending(CDisplayData *this)
{
  return *((_DWORD *)this + 27) != -1;
}
