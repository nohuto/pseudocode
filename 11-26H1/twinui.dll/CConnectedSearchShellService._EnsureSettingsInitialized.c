/*
 * XREFs of ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ
 * Callers:
 *     ?DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ
 *     ?GetICP@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 *     ?GetImpressum@CConnectedSearchShellService@@UEAAJPEAPEAG0@Z
 *     ?GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?GetSafeSearchSetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?GetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?GetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?GetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SEARCH_PRIVACY_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?GetTermsOfUse@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 *     ?GetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?RequestUpdateGeoLocation@CConnectedSearchShellService@@UEAAJXZ
 *     ?SetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJH@Z
 *     ?SetSafeSearchSetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z
 *     ?SetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UEAAJH@Z
 *     ?SetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJH@Z
 *     ?SetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJH@Z
 *     ?SetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJH@Z
 *     ?ShouldAddAuthHeader@CConnectedSearchShellService@@UEAAJPEAH@Z
 *     ?ShouldAddPrivacyHeader@CConnectedSearchShellService@@UEAAJPEAH@Z
 *     _lambda_0ec8bffbc229fcaa41d92656f7bcf71e_::operator()
 * Callees:
 *     ??$MakeAndInitialize@VCSettingsManager@@V1@PEAVCConnectedSearchTransport@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCSettingsManager@@$$QEAPEAVCConnectedSearchTransport@@$$QEAPEBG@Z
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_UpdateNetworkCostType@CConnectedSearchShellService@@AEAAJXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetHomeRegion@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

__int64 __fastcall CConnectedSearchShellService::_EnsureSettingsInitialized(CConnectedSearchShellService *this)
{
  int HomeRegion; // ebx
  unsigned __int16 **v3; // rsi
  __int64 v4; // rcx
  unsigned __int16 *v6; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int16 *v7; // [rsp+28h] [rbp-58h] BYREF
  __int64 v8; // [rsp+30h] [rbp-50h]
  __int64 v9; // [rsp+38h] [rbp-48h]
  struct CConnectedSearchTransport *v10; // [rsp+40h] [rbp-40h] BYREF
  RTL_SRWLOCK *v11; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v13; // [rsp+68h] [rbp-18h]

  HomeRegion = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((RTL_SRWLOCK *)this);
  if ( HomeRegion >= 0 && !*((_BYTE *)this + 632) )
  {
    wil::AcquireSRWLockExclusive(&v11, (RTL_SRWLOCK *)this + 78);
    if ( *((_BYTE *)this + 632) )
    {
LABEL_18:
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
      return (unsigned int)HomeRegion;
    }
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
    v8 = -1LL;
    v9 = -1LL;
    HomeRegion = CConnectedSearchShellService::GetHomeRegion((CConnectedSearchShellService *)((char *)this + 120), &v7);
    if ( HomeRegion < 0
      || (v6 = v7,
          v10 = (struct CConnectedSearchTransport *)*((_QWORD *)this + 33),
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 82),
          HomeRegion = Microsoft::WRL::Details::MakeAndInitialize<CSettingsManager,CSettingsManager,CConnectedSearchTransport *,unsigned short const *>(
                         (CSettingsManager **)this + 82,
                         &v10,
                         (const unsigned __int16 **)&v6),
          HomeRegion < 0) )
    {
LABEL_17:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
      goto LABEL_18;
    }
    v3 = (unsigned __int16 **)((char *)this + 592);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 74);
    v13 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Devices.Geolocation.Geolocator",
      0x27u,
      0x26u);
    v4 = v13;
    *((_QWORD *)this + 74) = 0LL;
    v6 = 0LL;
    HomeRegion = RoActivateInstance(v4, (__int64)&v6);
    if ( HomeRegion >= 0 )
    {
      if ( !memcmp_0(&GUID_a9c3bf62_4524_4989_8aa9_de019d2e551f, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, 0x10uLL) )
      {
        *v3 = v6;
      }
      else
      {
        HomeRegion = (**(__int64 (__fastcall ***)(unsigned __int16 *, GUID *, char *))v6)(
                       v6,
                       &GUID_a9c3bf62_4524_4989_8aa9_de019d2e551f,
                       (char *)this + 592);
        (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    v13 = 0LL;
    if ( HomeRegion < 0 )
    {
      if ( HomeRegion == -2147221164 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 74);
LABEL_15:
        HomeRegion = CConnectedSearchShellService::_UpdateNetworkCostType(this);
      }
    }
    else
    {
      HomeRegion = (*(__int64 (__fastcall **)(unsigned __int16 *, _QWORD))(*(_QWORD *)*v3 + 56LL))(*v3, 0LL);
      if ( HomeRegion >= 0 )
      {
        goto LABEL_15;
      }
    }
    *((_BYTE *)this + 632) = HomeRegion >= 0;
    goto LABEL_17;
  }
  return (unsigned int)HomeRegion;
}
