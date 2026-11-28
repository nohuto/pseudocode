/*
 * XREFs of ?GetLocation@CMergedFldrNamespace@@QEAAJPEAGH@Z @ 0x180415368
 * Callers:
 *     ?GetCategoryInfo@CMergedCategorizer@@UEAAJKPEAUCATEGORY_INFO@@@Z @ 0x180415150 (-GetCategoryInfo@CMergedCategorizer@@UEAAJKPEAUCATEGORY_INFO@@@Z.c)
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x180417DDC (-_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 * Callees:
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ @ 0x18007E920 (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CMergedFldrNamespace::GetLocation(CMergedFldrNamespace *this, unsigned __int16 *a2)
{
  CMergedFldrNamespace::_EnsureReadPropertyBag(this);
  StringCchCopyW(a2, 0x104uLL, (unsigned __int16 *)this + 22);
  return 0LL;
}
