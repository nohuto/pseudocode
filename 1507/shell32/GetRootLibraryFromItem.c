/*
 * XREFs of GetRootLibraryFromItem @ 0x1800FC2AC
 * Callers:
 *     ?IsFilteredSet@@YAHPEAUIShellItem@@@Z @ 0x1800FC250 (-IsFilteredSet@@YAHPEAUIShellItem@@@Z.c)
 *     ?_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem@@@Z @ 0x18029F400 (-_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem.c)
 *     GetRootLibraryFromItemOrSearch @ 0x180504DC8 (GetRootLibraryFromItemOrSearch.c)
 * Callees:
 *     ConvertItemEnumMode @ 0x1800BF008 (ConvertItemEnumMode.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetRootLibraryFromItem(IUnknown *a1, IUnknown **a2)
{
  unsigned int v2; // esi
  IUnknown *ppunk; // [rsp+60h] [rbp+30h] BYREF
  IUnknown *v6; // [rsp+68h] [rbp+38h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp+40h] BYREF
  __int64 v8; // [rsp+78h] [rbp+48h] BYREF

  v2 = 0;
  ppunk = a1;
  *a2 = 0LL;
  ((void (__fastcall *)(IUnknown *))a1->lpVtbl->AddRef)(a1);
  while ( !*a2 )
  {
    if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))ppunk->lpVtbl[1].QueryInterface)(
           ppunk,
           0LL,
           &BHID_SFObject,
           &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
           &v8) >= 0 )
    {
      if ( (int)ConvertItemEnumMode(0, (struct IShellItem *)ppunk, 1, (void **)&v6) >= 0 )
      {
        IUnknown_Set(&ppunk, v6);
        ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
      }
      IUnknown_Set(a2, ppunk);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( ((int (__fastcall *)(IUnknown *, IUnknown **))ppunk->lpVtbl[1].AddRef)(ppunk, &punk) < 0 )
    {
      if ( !*a2 )
        v2 = -2147467259;
      break;
    }
    IUnknown_Set(&ppunk, punk);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
  return v2;
}
