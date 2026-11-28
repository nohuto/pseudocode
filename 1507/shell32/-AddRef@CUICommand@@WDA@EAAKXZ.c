/*
 * XREFs of ?AddRef@CUICommand@@WDA@EAAKXZ @ 0x180166BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CUICommand::AddRef(__int64 a1)
{
  return CEnumCategoryGUID::AddRef((CEnumCategoryGUID *)(a1 - 48));
}
