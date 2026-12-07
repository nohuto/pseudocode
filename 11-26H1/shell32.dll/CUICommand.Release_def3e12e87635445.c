/*
 * XREFs of ?Release@CUICommand@@UEAAKXZ
 * Callers:
 *     ?Release@CUICommand@@WBI@EAAKXZ
 *     ?Release@CUICommand@@WCI@EAAKXZ
 *     ?Release@CUICommand@@WDA@EAAKXZ
 * Callees:
 *     ?Release@CUIElement@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CUICommand::Release(CUIElement *this)
{
  return CUIElement::Release(this);
}
