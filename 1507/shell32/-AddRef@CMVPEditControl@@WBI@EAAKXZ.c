/*
 * XREFs of ?AddRef@CMVPEditControl@@WBI@EAAKXZ @ 0x18016AAA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CMVPEditControl::AddRef(__int64 a1)
{
  return CPropertyControlBase::AddRef((CPropertyControlBase *)(a1 - 24));
}
