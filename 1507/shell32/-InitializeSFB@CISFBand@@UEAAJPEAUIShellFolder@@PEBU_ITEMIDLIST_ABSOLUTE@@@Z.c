/*
 * XREFs of ?InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805372D0
 * Callers:
 *     ?_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z @ 0x180536120 (-_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z.c)
 *     ?_InternalInit@CQuickLinks@@AEAAJXZ @ 0x1805362E8 (-_InternalInit@CQuickLinks@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILIsParentCSIDL @ 0x180539860 (ILIsParentCSIDL.c)
 *     ?SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18053D970 (-SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CISFBand::InitializeSFB(CISFBand *this, IUnknown *a2, const ITEMIDLIST *a3)
{
  __int64 result; // rax

  if ( a3 && ((unsigned int)ILIsParentCSIDL(10, a3) || (unsigned int)ILIsParentCSIDL(32, a3)) )
    return 2147942487LL;
  result = CSFToolbar::SetShellFolder((CISFBand *)((char *)this - 160), a2, a3);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 20) + 376LL))((char *)this - 160);
  return result;
}
