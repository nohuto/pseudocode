/*
 * XREFs of ?Release@CUICommand@@UEAAKXZ @ 0x1801723C0
 * Callers:
 *     ?Release@CUICommand@@WBI@EAAKXZ @ 0x1802F3740 (-Release@CUICommand@@WBI@EAAKXZ.c)
 *     ?Release@CUICommand@@WCI@EAAKXZ @ 0x1802F3750 (-Release@CUICommand@@WCI@EAAKXZ.c)
 *     ?Release@CUICommand@@WDA@EAAKXZ @ 0x1802F3760 (-Release@CUICommand@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CUICommand::Release(CUICommand *this)
{
  return CUIElement::Release(this);
}
