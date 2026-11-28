/*
 * XREFs of ?AddRef@CMenuToolbarBase@@UEAAKXZ @ 0x1801AEB80
 * Callers:
 *     ?AddRef@CMenuSFToolbar@@UEAAKXZ @ 0x1801AEB50 (-AddRef@CMenuSFToolbar@@UEAAKXZ.c)
 *     ?AddRef@CMenuStaticToolbar@@UEAAKXZ @ 0x1801AEB70 (-AddRef@CMenuStaticToolbar@@UEAAKXZ.c)
 *     ?AddRef@CMenuToolbarBase@@W7EAAKXZ @ 0x180564E00 (-AddRef@CMenuToolbarBase@@W7EAAKXZ.c)
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180569E70 (-OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?ShowFlyout@CMenuSFToolbar@@UEAAXXZ @ 0x18056AA70 (-ShowFlyout@CMenuSFToolbar@@UEAAXXZ.c)
 *     ?_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x18056F960 (-_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuToolbarBase::AddRef(CMenuToolbarBase *this)
{
  __int64 result; // rax

  result = *((_QWORD *)this + 5);
  if ( result )
    return (unsigned int)++*(_DWORD *)(result + 64);
  return result;
}
