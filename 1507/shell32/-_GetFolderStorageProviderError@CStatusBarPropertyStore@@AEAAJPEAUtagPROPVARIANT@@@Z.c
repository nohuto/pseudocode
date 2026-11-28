/*
 * XREFs of ?_GetFolderStorageProviderError@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x180021720
 * Callers:
 *     ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180021960 (-GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800B78A0 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?VerifyItemSyncStatusInformation@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PEAPEAG@Z @ 0x1803BBE40 (-VerifyItemSyncStatusInformation@@YA_NPEAUIShellItem@@W4ItemSyncStatus@@PEAPEAG@Z.c)
 */

__int64 __fastcall CStatusBarPropertyStore::_GetFolderStorageProviderError(
        CStatusBarPropertyStore *this,
        struct tagPROPVARIANT *a2)
{
  int inited; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 *Source; // [rsp+28h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-20h]
  __int64 v10; // [rsp+38h] [rbp-18h]

  *(_QWORD *)&a2->vt = 0LL;
  inited = -2147467259;
  *(_OWORD *)&a2->decVal.Lo32 = 0uLL;
  if ( *((_DWORD *)this + 14) == 1 )
  {
    v5 = *((_QWORD *)this + 6);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v7);
    inited = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, 0LL, &v7);
    if ( inited >= 0 )
    {
      Source = 0LL;
      inited = -2147023728;
      v9 = 0LL;
      v10 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&Source);
      v9 = -1LL;
      v10 = -1LL;
      VerifyItemSyncStatusInformation(v7, v6, &Source);
      if ( Source && *Source )
        inited = InitPropVariantFromString(Source, a2);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&Source);
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v7);
  }
  return (unsigned int)inited;
}
