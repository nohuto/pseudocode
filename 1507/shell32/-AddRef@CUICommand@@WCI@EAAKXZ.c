/*
 * XREFs of ?AddRef@CUICommand@@WCI@EAAKXZ @ 0x180166BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CUICommand::AddRef(__int64 a1)
{
  return CEnumCategoryGUID::AddRef((CEnumCategoryGUID *)(a1 - 40));
}
