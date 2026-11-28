/*
 * XREFs of ?GetAppIdFromProgId@ImmersiveAssociationHelpers@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18010582C
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x180104F34 (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x1801C3168 (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 *     ?GetDefaultAppId@?A0x2253f00a@@YAJPEAUIApplicationAssociationRegistrationInternal@@PEBGPEAPEAG@Z @ 0x1801C6844 (-GetDefaultAppId@-A0x2253f00a@@YAJPEAUIApplicationAssociationRegistrationInternal@@PEBGPEAPEAG@Z.c)
 *     ?s_GetSiteForAppAssociatedWithUri@?A0x2253f00a@@YAJPEBGPEAUIActionActivationInfo@Actions@ApplicationModel@Windows@@PEAPEAUIUnknown@@@Z @ 0x1801C6FC0 (-s_GetSiteForAppAssociatedWithUri@-A0x2253f00a@@YAJPEBGPEAUIActionActivationInfo@Actions@Applica.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180074A24 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     AssocElemCreateForClass @ 0x180105A6C (AssocElemCreateForClass.c)
 *     ?GetAppUserModelIdAndExtensionId@ImmersiveAssociationHelpers@@YAJPEAUHSTRING__@@00PEAPEAU2@1@Z @ 0x180135C00 (-GetAppUserModelIdAndExtensionId@ImmersiveAssociationHelpers@@YAJPEAUHSTRING__@@00PEAPEAU2@1@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ImmersiveAssociationHelpers::GetAppIdFromProgId(
        ImmersiveAssociationHelpers *this,
        unsigned __int16 *a2,
        HSTRING *a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  int AppUserModelIdAndExtensionId; // ebx
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rdi
  HSTRING Reserved1; // rdi
  HSTRING v14; // rbx
  HSTRING_HEADER *v15; // rax
  HSTRING *v16; // [rsp+28h] [rbp-91h]
  __int64 v17; // [rsp+30h] [rbp-89h] BYREF
  __int64 v18; // [rsp+38h] [rbp-81h] BYREF
  const WCHAR *v19; // [rsp+40h] [rbp-79h] BYREF
  __int64 v20; // [rsp+48h] [rbp-71h]
  __int64 v21; // [rsp+50h] [rbp-69h]
  const WCHAR *v22; // [rsp+58h] [rbp-61h] BYREF
  __int64 v23; // [rsp+60h] [rbp-59h]
  __int64 v24; // [rsp+68h] [rbp-51h]
  const WCHAR *v25; // [rsp+70h] [rbp-49h] BYREF
  __int64 v26; // [rsp+78h] [rbp-41h]
  __int64 v27; // [rsp+80h] [rbp-39h]
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-31h] BYREF
  HSTRING_HEADER v29; // [rsp+A8h] [rbp-11h] BYREF
  HSTRING_HEADER v30; // [rsp+C8h] [rbp+Fh] BYREF

  *(_QWORD *)a2 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
  AppUserModelIdAndExtensionId = AssocElemCreateForClass(v5, this, v6, &v18);
  if ( AppUserModelIdAndExtensionId >= 0 )
  {
    v9 = v18;
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
    AppUserModelIdAndExtensionId = (*(__int64 (__fastcall **)(__int64, __int64, const WCHAR *, GUID *, __int64 *))(*(_QWORD *)v9 + 64LL))(
                                     v9,
                                     35651598LL,
                                     L"open",
                                     &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                                     &v17);
    if ( AppUserModelIdAndExtensionId >= 0 )
    {
      v10 = v17;
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      v26 = -1LL;
      v27 = -1LL;
      AppUserModelIdAndExtensionId = (*(__int64 (__fastcall **)(__int64, __int64, const unsigned __int16 *, const WCHAR **))(*(_QWORD *)v10 + 24LL))(
                                       v10,
                                       17760256LL,
                                       L"ContractId",
                                       &v25);
      if ( AppUserModelIdAndExtensionId >= 0 )
      {
        v11 = v17;
        v19 = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        v20 = -1LL;
        v21 = -1LL;
        AppUserModelIdAndExtensionId = (*(__int64 (__fastcall **)(__int64, __int64, const unsigned __int16 *, const WCHAR **))(*(_QWORD *)v11 + 24LL))(
                                         v11,
                                         17760256LL,
                                         L"PackageId",
                                         &v19);
        if ( AppUserModelIdAndExtensionId >= 0 )
        {
          v12 = v17;
          v22 = 0LL;
          v23 = 0LL;
          v24 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
          v23 = -1LL;
          v24 = -1LL;
          AppUserModelIdAndExtensionId = (*(__int64 (__fastcall **)(__int64, __int64, const unsigned __int16 *, const WCHAR **))(*(_QWORD *)v12 + 24LL))(
                                           v12,
                                           17760256LL,
                                           L"ActivatableClassId",
                                           &v22);
          if ( AppUserModelIdAndExtensionId >= 0 )
          {
            Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v22)[1].Reserved.Reserved1;
            v14 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &v19)[1].Reserved.Reserved1;
            v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v25);
            AppUserModelIdAndExtensionId = ImmersiveAssociationHelpers::GetAppUserModelIdAndExtensionId(
                                             (ImmersiveAssociationHelpers *)v15[1].Reserved.Reserved1,
                                             v14,
                                             Reserved1,
                                             (HSTRING)a2,
                                             0LL,
                                             v16);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
  return (unsigned int)AppUserModelIdAndExtensionId;
}
