/*
 * XREFs of ?GetSize@CMenuStaticToolbar@@UEAAXPEAUtagSIZE@@@Z @ 0x180550150
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckSeparators@CMenuStaticToolbar@@IEAAXXZ @ 0x180550454 (-_CheckSeparators@CMenuStaticToolbar@@IEAAXXZ.c)
 */

void __fastcall CMenuStaticToolbar::GetSize(CMenuStaticToolbar *this, struct tagSIZE *a2)
{
  CMenuStaticToolbar::_CheckSeparators(this);
  CMenuToolbarBase::GetSize(this, a2);
}
