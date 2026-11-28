/*
 * XREFs of ?InsertContainer@CPinList@DataModel@SystemSettings@@QEAAJPEAU_NGC_CONTAINER_ENUM_INFO@@@Z @ 0x1801C41B8
 * Callers:
 *     ?DoGetValueAsyncWork@CPinList@DataModel@SystemSettings@@UEAAXXZ @ 0x1801C0AF0 (-DoGetValueAsyncWork@CPinList@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18002B5F0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@PinListInsertContainer@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801BA5A4 (--$Start@$$$V@PinListInsertContainer@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1PinListInsertContainer@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801BD0B0 (--1PinListInsertContainer@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?CreateInstance@CPinSetting@DataModel@SystemSettings@@SAJPEAU_NGC_CONTAINER_ENUM_INFO@@PEAPEAV123@@Z @ 0x1801C0034 (-CreateInstance@CPinSetting@DataModel@SystemSettings@@SAJPEAU_NGC_CONTAINER_ENUM_INFO@@PEAPEAV12.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CPinList::InsertContainer(
        SystemSettings::DataModel::CPinList *this,
        size_t **a2)
{
  int Instance; // eax
  unsigned int v5; // edi
  struct SystemSettings::DataModel::CPinSetting *v6; // rbx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // [rsp+28h] [rbp-E0h] BYREF
  struct SystemSettings::DataModel::CPinSetting *v12[2]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v13[320]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v12[1] = (struct SystemSettings::DataModel::CPinSetting *)-2LL;
  SignInOptionsPageTelemetry::PinListInsertContainer::Start<>((struct wil::details::IFailureCallback *)v13, (char)a2);
  v12[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
  Instance = SystemSettings::DataModel::CPinSetting::CreateInstance(a2, v12);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v6 = v12[0];
    v7 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::CPinSetting *, GUID *, __int64 *))v12[0])(
           v12[0],
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           &v11);
    v5 = v7;
    if ( v7 < 0 )
    {
      v8 = 2813LL;
LABEL_10:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)v7);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      goto LABEL_13;
    }
    v9 = *((_QWORD *)this + 23);
    if ( *((_BYTE *)v6 + 292) )
    {
      v7 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
             v9,
             0,
             v11,
             0);
      v5 = v7;
      if ( v7 < 0 )
      {
        v8 = 2817LL;
        goto LABEL_10;
      }
    }
    else
    {
      v7 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
             v9,
             0,
             v11,
             1);
      v5 = v7;
      if ( v7 < 0 )
      {
        v8 = 2821LL;
        goto LABEL_10;
      }
    }
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v13, 0);
    v5 = 0;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    2811LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)Instance);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
  SignInOptionsPageTelemetry::PinListInsertContainer::~PinListInsertContainer((SignInOptionsPageTelemetry::PinListInsertContainer *)v13);
  return v5;
}
