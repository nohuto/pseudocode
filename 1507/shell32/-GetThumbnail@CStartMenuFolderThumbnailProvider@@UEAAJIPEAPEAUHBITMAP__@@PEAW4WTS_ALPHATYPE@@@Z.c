/*
 * XREFs of ?GetThumbnail@CStartMenuFolderThumbnailProvider@@UEAAJIPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1805A7400
 * Callers:
 *     ?Extract@CStartMenuFolderThumbnailProvider@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1805A6AE0 (-Extract@CStartMenuFolderThumbnailProvider@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x180045D68 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_180045D68.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BD920 (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?GetIconFromLegacyShortcut@@YAJPEAUIShellItem@@AEBUtagSIZE@@HPEAPEAUISharedBitmap@@@Z @ 0x1805A6F10 (-GetIconFromLegacyShortcut@@YAJPEAUIShellItem@@AEBUtagSIZE@@HPEAPEAUISharedBitmap@@@Z.c)
 */

__int64 __fastcall CStartMenuFolderThumbnailProvider::GetThumbnail(
        CStartMenuFolderThumbnailProvider *this,
        LONG a2,
        HBITMAP *a3,
        enum WTS_ALPHATYPE *a4)
{
  int IconFromLegacyShortcut; // ebx
  __int64 v7; // r8
  struct IShellItem *v8; // rcx
  struct tagSIZE v10; // [rsp+20h] [rbp-58h] BYREF
  struct _tagpropertykey v11; // [rsp+30h] [rbp-48h] BYREF
  struct ISharedBitmap *v12; // [rsp+50h] [rbp-28h] BYREF
  struct IShellItem *v13; // [rsp+58h] [rbp-20h] BYREF
  __int64 v14; // [rsp+60h] [rbp-18h] BYREF

  *a4 = WTSAT_UNKNOWN;
  *a3 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v10.cx = a2;
  v10.cy = a2;
  IconFromLegacyShortcut = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                             (__int64)&v14,
                             *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5),
                             1u);
  if ( IconFromLegacyShortcut >= 0 )
  {
    v11 = PKEY_AppUserModel_BestShortcut;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v13);
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                &v14,
                (__int64)&v11,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&v13) < 0 )
    {
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
      v8 = (struct IShellItem *)*((_QWORD *)this + 5);
    }
    else
    {
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
      v8 = v13;
    }
    IconFromLegacyShortcut = GetIconFromLegacyShortcut(v8, &v10, v7, &v12);
    if ( IconFromLegacyShortcut >= 0 )
      IconFromLegacyShortcut = ((__int64 (__fastcall *)(struct ISharedBitmap *, HBITMAP *))v12->lpVtbl->Detach)(v12, a3);
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v14);
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v13);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
  return (unsigned int)IconFromLegacyShortcut;
}
