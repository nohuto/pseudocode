/*
 * XREFs of ?s_IsItemValidWallpaper@CFileSource@@SA_NPEAUIShellItem@@@Z @ 0x1805883FC
 * Callers:
 *     ?FoundItem@CNamespaceWalkFilter@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180586C30 (-FoundItem@CNamespaceWalkFilter@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_ExtensionIsWallpaperFile@CFileSource@@CA_NPEBG@Z @ 0x180588384 (-s_ExtensionIsWallpaperFile@CFileSource@@CA_NPEBG@Z.c)
 */

char __fastcall CFileSource::s_IsItemValidWallpaper(struct IShellItem *a1)
{
  bool IsWallpaperFile; // si
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  IsWallpaperFile = 0;
  if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v4) < 0 )
    return 1;
  if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v4 + 136LL))(
         v4,
         &PKEY_FileExtension,
         &pv) >= 0 )
  {
    IsWallpaperFile = CFileSource::s_ExtensionIsWallpaperFile((LPCWCH)pv);
    CoTaskMemFree(pv);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return IsWallpaperFile;
}
