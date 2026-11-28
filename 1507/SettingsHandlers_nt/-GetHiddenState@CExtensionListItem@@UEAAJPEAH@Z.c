/*
 * XREFs of ?GetHiddenState@CExtensionListItem@@UEAAJPEAH@Z @ 0x1801FAF40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtensionListItem::GetHiddenState(CExtensionListItem *this, int *a2)
{
  *a2 = (*((unsigned __int8 *)this + 576) >> 1) & 1;
  return 0LL;
}
