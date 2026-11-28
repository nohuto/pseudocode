/*
 * XREFs of ?IncludeItem@CPersonalProgramsMenuCallback@@MEAAJPEAUIShellItem@@@Z @ 0x18049AB00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsMergedFolderGUID@@YAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@@Z @ 0x18049AE68 (-IsMergedFolderGUID@@YAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@@Z.c)
 *     ?_FilterPidl@CStartMenuCallbackBase@@IEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18049B13C (-_FilterPidl@CStartMenuCallbackBase@@IEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_InitializePrograms@CStartMenuCallbackBase@@IEAAXXZ @ 0x18049B250 (-_InitializePrograms@CStartMenuCallbackBase@@IEAAXXZ.c)
 */

__int64 __fastcall CPersonalProgramsMenuCallback::IncludeItem(
        CPersonalProgramsMenuCallback *this,
        struct IShellItem *a2)
{
  CStartMenuCallbackBase *v2; // r15
  int v4; // esi
  const struct _GUID *v5; // r8
  struct IShellFolder *v7; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  int v11; // [rsp+40h] [rbp-10h] BYREF

  v2 = (CPersonalProgramsMenuCallback *)((char *)this - 80);
  CStartMenuCallbackBase::_InitializePrograms((CPersonalProgramsMenuCallback *)((char *)this - 80));
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v9);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellFolder **, LPVOID *))(*(_QWORD *)v9 + 32LL))(
           v9,
           0LL,
           &v7,
           &pv);
    if ( v4 >= 0 )
    {
      if ( (unsigned int)IsMergedFolderGUID(v7, (const struct _ITEMID_CHILD *)pv, v5) )
      {
        v10 = 0LL;
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v10);
        v4 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               &v10);
        if ( v4 >= 0
          && (*(int (__fastcall **)(__int64, __int128 *, int *))(*(_QWORD *)v10 + 144LL))(
               v10,
               &PKEY_AppUserModel_HostEnvironment,
               &v11) >= 0
          && v11 != 1 )
        {
          v4 = 1;
        }
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v10);
      }
      else if ( !(unsigned int)CStartMenuCallbackBase::_FilterPidl(v2, v7, (const struct _ITEMID_CHILD *)pv) )
      {
        v4 = 1;
      }
      ((void (__fastcall *)(struct IShellFolder *))v7->lpVtbl->Release)(v7);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v4;
}
