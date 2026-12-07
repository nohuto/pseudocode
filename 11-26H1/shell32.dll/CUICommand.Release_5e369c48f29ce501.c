/*
 * XREFs of ?Release@CUICommand@@WDA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CUICommand@@UEAAKXZ
 */

__int64 __fastcall CUICommand::Release(__int64 a1)
{
  return CUICommand::Release((CUIElement *)(a1 - 48));
}
