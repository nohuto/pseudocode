/*
 * XREFs of ?Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ @ 0x1803BC2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803BB2A4 (-_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ExecuteAppIDAndActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBG0PEAUIPropertyStore@@@Z @ 0x1803BC7B0 (-_ExecuteAppIDAndActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBG0PEAUIPropertySto.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x1803BC918 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 *     ?_GetGUIDProperty@CExecuteAppIDAndActivationContext@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@PEAU_GUID@@@Z @ 0x1803BCCB0 (-_GetGUIDProperty@CExecuteAppIDAndActivationContext@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@.c)
 *     ?_GetStringProperty@CExecuteAppIDAndActivationContext@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1803BCD64 (-_GetStringProperty@CExecuteAppIDAndActivationContext@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey.c)
 */

__int64 __fastcall CExecuteAppIDAndActivationContext::Execute(CExecuteAppIDAndActivationContext *this)
{
  HRESULT SelectedItem; // ebx
  CExecuteAppIDAndActivationContext *v3; // rcx
  CExecuteAppIDAndActivationContext *v4; // rcx
  const struct _tagpropertykey *v5; // r8
  CExecuteAppIDAndActivationContext *v6; // rcx
  CExecuteAppIDAndActivationContext *v7; // rcx
  struct IShellItem2 *v9; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 *v10; // [rsp+38h] [rbp-48h] BYREF
  __int64 v11; // [rsp+40h] [rbp-40h]
  __int64 v12; // [rsp+48h] [rbp-38h]
  void *ppv[2]; // [rsp+50h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+60h] [rbp-20h] BYREF
  __int64 v15; // [rsp+68h] [rbp-18h]
  __int64 v16; // [rsp+70h] [rbp-10h]

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v9);
  SelectedItem = CWRLExecuteCommandBase::_GetSelectedItem(
                   this,
                   0,
                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                   (void **)&v9);
  if ( SelectedItem >= 0 )
  {
    lpString1 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v15 = -1LL;
    v16 = -1LL;
    SelectedItem = CExecuteAppIDAndActivationContext::_GetStringProperty(
                     v3,
                     v9,
                     &PKEY_AppUserModel_ID,
                     (unsigned __int16 **)&lpString1);
    if ( SelectedItem >= 0 )
    {
      if ( CompareStringOrdinal(
             lpString1,
             -1,
             L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
             -1,
             1) == 2 )
      {
        SelectedItem = CExecuteAppIDAndActivationContext::_GetGUIDProperty(v4, v9, v5, (struct _GUID *)ppv);
        if ( SelectedItem == -2147023728 )
        {
          SelectedItem = 0;
          *(GUID *)ppv = PCSetting::HostID::PCSettings;
        }
        if ( SelectedItem >= 0 )
        {
          v10 = 0LL;
          v11 = 0LL;
          v12 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
          v11 = -1LL;
          v12 = -1LL;
          SelectedItem = CExecuteAppIDAndActivationContext::_GetStringProperty(
                           v6,
                           v9,
                           &PKEY_AppUserModel_ActivationContext,
                           &v10);
          if ( SelectedItem == -2147023728 )
            SelectedItem = 0;
          if ( SelectedItem >= 0 )
            SelectedItem = CExecuteAppIDAndActivationContext::_ExecuteSettingActivationContext(
                             this,
                             v10,
                             v9,
                             (const struct _GUID *)ppv);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
        }
      }
      else
      {
        ppv[0] = 0LL;
        SelectedItem = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ppv);
        if ( SelectedItem >= 0 )
        {
          LOWORD(v10) = 31;
          v11 = (__int64)lpString1;
          SelectedItem = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)ppv[0] + 48LL))(
                           ppv[0],
                           &PKEY_AppUserModel_ID,
                           &v10);
          if ( SelectedItem >= 0 )
          {
            v10 = 0LL;
            v11 = 0LL;
            v12 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
            v11 = -1LL;
            v12 = -1LL;
            CExecuteAppIDAndActivationContext::_GetStringProperty(v7, v9, &PKEY_AppUserModel_ActivationContext, &v10);
            SelectedItem = CExecuteAppIDAndActivationContext::_ExecuteAppIDAndActivationContext(
                             this,
                             lpString1,
                             v10,
                             (struct IPropertyStore *)ppv[0]);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
          }
        }
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(ppv);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v9);
  return (unsigned int)SelectedItem;
}
