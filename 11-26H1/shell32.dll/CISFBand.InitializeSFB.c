/*
 * XREFs of ?InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z
 *     ?_InternalInit@CQuickLinks@@AEAAJXZ
 * Callees:
 *     ?SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ILIsParentCSIDL
 */

__int64 __fastcall CISFBand::InitializeSFB(CISFBand *this, IUnknown *a2, const ITEMIDLIST *a3)
{
  __int64 result; // rax

  if ( a3 && ((unsigned int)ILIsParentCSIDL(10, a3) || (unsigned int)ILIsParentCSIDL(32, a3)) )
  {
    return 2147942487LL;
  }
  result = CSFToolbar::SetShellFolder((CISFBand *)((char *)this - 168), a2, a3);
  if ( (int)result >= 0 )
  {
    return (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 21) + 376LL))((char *)this - 168);
  }
  return result;
}
