/*
 * XREFs of ?EnumConnectionPoints@CExplorerBrowser@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x180397B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CExplorerBrowser::EnumConnectionPoints(CExplorerBrowser *this, struct IEnumConnectionPoints **a2)
{
  return CreateInstance_IEnumConnectionPoints(a2, 1u, (char *)this + 392);
}
