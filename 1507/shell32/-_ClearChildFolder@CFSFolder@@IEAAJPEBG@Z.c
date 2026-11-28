/*
 * XREFs of ?_ClearChildFolder@CFSFolder@@IEAAJPEBG@Z @ 0x1803FB850
 * Callers:
 *     ?_OpenCreateStorage@CFSFolder@@IEAAJPEBGKPEAPEAUIStorage@@H@Z @ 0x180405550 (-_OpenCreateStorage@CFSFolder@@IEAAJPEBGKPEAPEAUIStorage@@H@Z.c)
 * Callees:
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18002E4E8 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHCreateItemFromRelativeName @ 0x180046BB0 (SHCreateItemFromRelativeName.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x1803F7F4C (-Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 *     ?_Delete@CFSFolder@@IEAAJPEBG@Z @ 0x1803FD454 (-_Delete@CFSFolder@@IEAAJPEBG@Z.c)
 */

__int64 __fastcall CFSFolder::_ClearChildFolder(LPCITEMIDLIST *this, const unsigned __int16 *a2)
{
  HRESULT FileSystemOrPlaceholderPath; // esi
  CFSFolder *v5; // rcx
  __int64 v6; // rdi
  void *ppv; // [rsp+30h] [rbp-19h] BYREF
  struct IShellItem2 *v9; // [rsp+38h] [rbp-11h] BYREF
  BOOL v10[2]; // [rsp+40h] [rbp-9h] BYREF
  unsigned __int16 *v11; // [rsp+48h] [rbp-1h] BYREF
  __int64 v12; // [rsp+50h] [rbp+7h]
  __int64 v13; // [rsp+58h] [rbp+Fh]
  int v14; // [rsp+60h] [rbp+17h] BYREF
  __int64 v15; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v16; // [rsp+70h] [rbp+27h]
  int v17; // [rsp+78h] [rbp+2Fh]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
  FileSystemOrPlaceholderPath = SHCreateItemFromIDList(this[54], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( FileSystemOrPlaceholderPath >= 0 )
  {
    *(_QWORD *)v10 = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v10);
    FileSystemOrPlaceholderPath = SHCreateItemFromRelativeName(
                                    (IShellItem *)ppv,
                                    a2,
                                    0LL,
                                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                    (void **)v10);
    if ( FileSystemOrPlaceholderPath >= 0 )
    {
      v14 = 0;
      v16 = 0LL;
      v15 = *(_QWORD *)v10;
      v17 = 65760;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v10 + 8LL))(*(_QWORD *)v10);
      v9 = 0LL;
      do
      {
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v9);
        if ( !CShallowContainerIterator::Next((CShallowContainerIterator *)&v14, &v9) )
          break;
        v11 = 0LL;
        v12 = 0LL;
        v13 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
        v12 = -1LL;
        v13 = -1LL;
        FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath((struct IShellItem *)v9, &v11);
        if ( FileSystemOrPlaceholderPath >= 0 )
          FileSystemOrPlaceholderPath = CFSFolder::_Delete(v5, v11);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
      }
      while ( FileSystemOrPlaceholderPath >= 0 );
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v9);
      v6 = v16;
      v16 = 0LL;
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      SafeRelease<IShellItemArray>(&v15);
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v10);
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)FileSystemOrPlaceholderPath;
}
