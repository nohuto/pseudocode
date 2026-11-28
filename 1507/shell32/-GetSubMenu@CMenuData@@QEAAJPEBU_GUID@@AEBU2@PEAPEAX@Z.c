/*
 * XREFs of ?GetSubMenu@CMenuData@@QEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18054AAB8
 * Callers:
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18054E180 (-_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18054F5F0 (-v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CMenuData::GetSubMenu(CMenuData *this, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  __int64 (__fastcall ***v4)(_QWORD, const struct _GUID *, void **); // rdi

  *a4 = 0LL;
  v4 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 4);
  if ( !v4 )
    return -2147467262;
  if ( a2 )
    return IUnknown_QueryService(*((IUnknown **)this + 4), a2, a3, a4);
  return (**v4)(*((_QWORD *)this + 4), a3, a4);
}
