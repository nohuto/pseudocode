/*
 * XREFs of ?Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ @ 0x1803895A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1801ABC44 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x180252918 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?InitFromMemory@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJXZ @ 0x18031C448 (-InitFromMemory@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJXZ.c)
 *     ?_ExecuteAppIDAndActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBG0PEAUIPropertyStore@@@Z @ 0x180389C04 (-_ExecuteAppIDAndActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBG0PEAUIPropertySto.c)
 *     ?_GetGUIDProperty@CExecuteAppIDAndActivationContext@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@PEAU_GUID@@@Z @ 0x180389D68 (-_GetGUIDProperty@CExecuteAppIDAndActivationContext@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@.c)
 *     ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180389E28 (-_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetStringProperty@CExecuteAppIDAndActivationContext@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x180389ED8 (-_GetStringProperty@CExecuteAppIDAndActivationContext@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CExecuteAppIDAndActivationContext::Execute(CExecuteAppIDAndActivationContext *this)
{
  const struct _GUID *v2; // r8
  int SelectedItem; // ebx
  CExecuteAppIDAndActivationContext *v4; // rcx
  CExecuteAppIDAndActivationContext *v5; // rcx
  const struct _tagpropertykey *v6; // r8
  CExecuteAppIDAndActivationContext *v7; // rcx
  int StringProperty; // eax
  CExecuteAppIDAndActivationContext *v9; // rcx
  struct IShellItem2 *v11; // [rsp+30h] [rbp-19h] BYREF
  unsigned __int16 *v12; // [rsp+38h] [rbp-11h] BYREF
  __int64 v13; // [rsp+40h] [rbp-9h]
  __int64 v14; // [rsp+48h] [rbp-1h]
  struct _GUID v15; // [rsp+50h] [rbp+7h] BYREF
  LPCWCH lpString1; // [rsp+60h] [rbp+17h] BYREF
  __int64 v17; // [rsp+68h] [rbp+1Fh]
  __int64 v18; // [rsp+70h] [rbp+27h]

  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  SelectedItem = CWRLExecuteCommandBase::_GetSelectedItem(this, 0, v2, (void **)&v11);
  if ( SelectedItem >= 0 )
  {
    lpString1 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpString1);
    v17 = -1LL;
    v18 = -1LL;
    SelectedItem = CExecuteAppIDAndActivationContext::_GetStringProperty(
                     v4,
                     v11,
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
        v15 = 0LL;
        SelectedItem = CExecuteAppIDAndActivationContext::_GetGUIDProperty(v5, v11, v6, &v15);
        if ( SelectedItem == -2147023728 )
        {
          v15 = PCSetting::HostID::PCSettings;
          SelectedItem = 0;
        }
        if ( SelectedItem >= 0 )
        {
          v12 = 0LL;
          v13 = 0LL;
          v14 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v12);
          v13 = -1LL;
          v14 = -1LL;
          StringProperty = CExecuteAppIDAndActivationContext::_GetStringProperty(
                             v7,
                             v11,
                             &PKEY_AppUserModel_ActivationContext,
                             &v12);
          SelectedItem = 0;
          if ( StringProperty != -2147023728 )
            SelectedItem = StringProperty;
          if ( SelectedItem >= 0 )
            SelectedItem = CExecuteAppIDAndActivationContext::_ExecuteSettingActivationContext(
                             (IUnknown **)this,
                             v12,
                             v11,
                             &v15);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v12);
        }
      }
      else
      {
        *(_QWORD *)&v15.Data1 = 0LL;
        SelectedItem = CPropertyStoreHelperBase<IPropertyStore>::InitFromMemory((void **)&v15);
        if ( SelectedItem >= 0 )
        {
          LOWORD(v12) = 31;
          v13 = (__int64)lpString1;
          SelectedItem = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, unsigned __int16 **))(**(_QWORD **)&v15.Data1 + 48LL))(
                           *(_QWORD *)&v15.Data1,
                           &PKEY_AppUserModel_ID,
                           &v12);
          if ( SelectedItem >= 0 )
          {
            v12 = 0LL;
            v13 = 0LL;
            v14 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v12);
            v13 = -1LL;
            v14 = -1LL;
            CExecuteAppIDAndActivationContext::_GetStringProperty(v9, v11, &PKEY_AppUserModel_ActivationContext, &v12);
            SelectedItem = CExecuteAppIDAndActivationContext::_ExecuteAppIDAndActivationContext(
                             this,
                             lpString1,
                             v12,
                             *(struct IPropertyStore **)&v15.Data1);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v12);
          }
        }
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v15);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&lpString1);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)SelectedItem;
}
