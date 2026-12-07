/*
 * XREFs of ?AddRef@CMenuStaticToolbar@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CMenuStaticToolbar@@UEAAKXZ
 */

__int64 __fastcall CMenuStaticToolbar::AddRef(__int64 a1)
{
  return CMenuStaticToolbar::AddRef((CMenuToolbarBase *)(a1 - 8));
}
