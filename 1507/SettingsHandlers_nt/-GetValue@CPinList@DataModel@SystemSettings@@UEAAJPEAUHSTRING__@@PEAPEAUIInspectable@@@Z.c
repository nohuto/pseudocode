/*
 * XREFs of ?GetValue@CPinList@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C35E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800128C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_Size@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18002E430 (-get_Size@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     ?GetValue@CCollectionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180046F60 (-GetValue@CCollectionSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@PinListGetValue@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801BA584 (--$Start@$$$V@PinListGetValue@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1PinListGetValue@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801BD084 (--1PinListGetValue@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?CreateInstance@CAddPinSetting@DataModel@SystemSettings@@SAJPEAPEAV123@@Z @ 0x1801BFA54 (-CreateInstance@CAddPinSetting@DataModel@SystemSettings@@SAJPEAPEAV123@@Z.c)
 *     ?_IsAddPinApplicable@CPinList@DataModel@SystemSettings@@AEAAJPEA_N@Z @ 0x1801D12C0 (-_IsAddPinApplicable@CPinList@DataModel@SystemSettings@@AEAAJPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CPinList::GetValue(
        SystemSettings::DataModel::CPinList *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  int Instance; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  const unsigned __int16 *v11; // r8
  _QWORD *v12; // rsi
  char v13; // dl
  __int64 v14; // rcx
  bool v16; // [rsp+20h] [rbp-178h] BYREF
  int v17; // [rsp+24h] [rbp-174h] BYREF
  __int64 v18; // [rsp+28h] [rbp-170h]
  _BYTE v19[320]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v18 = -2LL;
  SignInOptionsPageTelemetry::PinListGetValue::Start<>((struct wil::details::IFailureCallback *)v19, (char)a2);
  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FFFF0, v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180300008, v7) )
    {
      v12 = (_QWORD *)((char *)this + 232);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
      Instance = SystemSettings::DataModel::CAddPinSetting::CreateInstance(
                   (struct SystemSettings::DataModel::CAddPinSetting **)this + 29,
                   v13);
      v9 = Instance;
      if ( Instance < 0 )
      {
        v10 = 2691LL;
        goto LABEL_25;
      }
      Instance = SystemSettings::DataModel::CPinList::_IsAddPinApplicable(this, &v16);
      v9 = Instance;
      if ( Instance < 0 )
      {
        v10 = 2693LL;
        goto LABEL_25;
      }
      v14 = *v12;
      if ( *(_BYTE *)(*v12 + 224LL) != v16 )
      {
        *(_BYTE *)(v14 + 224) = v16;
        SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)v14, (const WCHAR *)L"IsApplicable");
      }
      Instance = (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IInspectable **))*v12)(
                   *v12,
                   &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                   a3);
      v9 = Instance;
      if ( Instance < 0 )
      {
        v10 = 2695LL;
        goto LABEL_25;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FFC00, v11) )
    {
      if ( *((_BYTE *)this + 248) )
      {
        Instance = SystemSettings::DataModel::PropValueHelper::CreateString(
                     (const WCHAR *)L"SystemSettings_Users_GenericPinError",
                     a3);
        v9 = Instance;
        if ( Instance < 0 )
        {
          v10 = 2701LL;
          goto LABEL_25;
        }
      }
      else
      {
        Instance = SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
        v9 = Instance;
        if ( Instance < 0 )
        {
          v10 = 2705LL;
          goto LABEL_25;
        }
      }
    }
    else
    {
      Instance = SystemSettings::DataModel::CCollectionSetting::GetValue(this, a3);
      v9 = Instance;
      if ( Instance < 0 )
      {
        v10 = 2710LL;
        goto LABEL_25;
      }
    }
    goto LABEL_26;
  }
  Instance = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
               *((_QWORD *)this + 23),
               &v17);
  v9 = Instance;
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, bool))(**((_QWORD **)this + 30) + 24LL))(
                 *((_QWORD *)this + 30),
                 v17 != 0);
    v9 = Instance;
    if ( Instance < 0 )
    {
      v10 = 2686LL;
      goto LABEL_25;
    }
    Instance = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v17 != 0, a3);
    v9 = Instance;
    if ( Instance < 0 )
    {
      v10 = 2687LL;
      goto LABEL_25;
    }
LABEL_26:
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v19, 0);
    v9 = 0;
    goto LABEL_27;
  }
  v10 = 2685LL;
LABEL_25:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)Instance);
LABEL_27:
  SignInOptionsPageTelemetry::PinListGetValue::~PinListGetValue((SignInOptionsPageTelemetry::PinListGetValue *)v19);
  return v9;
}
