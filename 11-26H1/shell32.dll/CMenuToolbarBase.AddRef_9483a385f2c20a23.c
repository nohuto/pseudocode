/*
 * XREFs of ?AddRef@CMenuToolbarBase@@UEAAKXZ
 * Callers:
 *     ?_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z
 *     ?AddRef@CMenuSFToolbar@@UEAAKXZ
 *     ?AddRef@CMenuStaticToolbar@@UEAAKXZ
 *     ?AddRef@CMenuToolbarBase@@W7EAAKXZ
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     ?ShowFlyout@CMenuSFToolbar@@UEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuToolbarBase::AddRef(CMenuToolbarBase *this)
{
  __int64 result; // rax

  result = *((_QWORD *)this + 5);
  if ( result )
  {
    return (unsigned int)++*(_DWORD *)(result + 64);
  }
  return result;
}
