/*
 * XREFs of ?AddRef@CMVPEditControl@@WBI@EAAKXZ @ 0x180434D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMVPEditControl::AddRef(__int64 a1)
{
  return CPropertyControlBase::AddRef((CPropertyControlBase *)(a1 - 24));
}
