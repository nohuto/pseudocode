/*
 * XREFs of ?AddRef@CTravelEntry@@WBI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CFilterControl@@UEAAKXZ
 */

__int64 __fastcall CTravelEntry::AddRef(__int64 a1)
{
  return CFilterControl::AddRef((CFilterControl *)(a1 - 24));
}
