/*
 * XREFs of ?AddRef@CMVPEditControl@@WDI@EAAKXZ @ 0x18016AAB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CMVPEditControl::AddRef(__int64 a1)
{
  return CPropertyControlBase::AddRef((CPropertyControlBase *)(a1 - 56));
}
