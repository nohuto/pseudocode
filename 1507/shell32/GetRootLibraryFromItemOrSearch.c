/*
 * XREFs of GetRootLibraryFromItemOrSearch @ 0x180504DC8
 * Callers:
 *     ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x180277FC0 (-IsInLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ @ 0x18029F1DC (-_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ.c)
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x180505FA8 (-LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     GetRootLibraryFromItem @ 0x1800FC2AC (GetRootLibraryFromItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetScopeFromSearch @ 0x1804F6C58 (GetScopeFromSearch.c)
 */

__int64 __fastcall GetRootLibraryFromItemOrSearch(IUnknown *a1, IUnknown **a2)
{
  int RootLibraryFromItem; // esi
  IUnknown *v6; // [rsp+40h] [rbp+18h] BYREF

  RootLibraryFromItem = GetRootLibraryFromItem(a1, a2);
  if ( RootLibraryFromItem < 0 )
  {
    RootLibraryFromItem = GetScopeFromSearch((__int64)a1, &v6);
    if ( RootLibraryFromItem >= 0 )
    {
      RootLibraryFromItem = GetRootLibraryFromItem(v6, a2);
      ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
    }
  }
  return (unsigned int)RootLibraryFromItem;
}
