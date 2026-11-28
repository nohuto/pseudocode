/*
 * XREFs of ?AddRef@CHyperlinkPropertyControl@@WBEI@EAAKXZ @ 0x18016AA80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CHyperlinkPropertyControl::AddRef(__int64 a1)
{
  return CPropertyControlBase::AddRef((CPropertyControlBase *)(a1 - 328));
}
