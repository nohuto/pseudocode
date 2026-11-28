/*
 * XREFs of ?SetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18019D7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetAt@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x18001FD20 (-GetAt@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collec.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180064B30 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ??$MakeAndInitialize@VFlightingBranch@DataModel@SystemSettings@@V123@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@012@@Z @ 0x18019BF44 (--$MakeAndInitialize@VFlightingBranch@DataModel@SystemSettings@@V123@@Details@WRL@M_ea_18019BF44.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x18019CA8C (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_18019CA8C.c)
 *     ?GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18019CE38 (-GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?_FindBranchObjectFromName@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEBGPEAV?$CCoSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@PEAPEAVFlightingBranch@23@_N@Z @ 0x18019E070 (-_FindBranchObjectFromName@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEBGPEAV-$CCoSim.c)
 *     ?_UpdateFlightBranchSetting@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEBGKW4FlightingAdminFlowFlags@@@Z @ 0x18019ED60 (-_UpdateFlightBranchSetting@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEBGKW4Flightin.c)
 *     ?SettingsChangePropagation@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@QEAAXW4FlightingSettingsChangePropagationSource@23@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x1801A1A9C (-SettingsChangePropagation@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801FB62C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusBranchPath::SetValue(
        SystemSettings::DataModel::CFlightsMusBranchPath *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdi
  int BranchObjectFromName; // eax
  __int64 v11; // rdx
  size_t *StringRawBuffer; // rax
  char *v13; // rsi
  __int64 v14; // rcx
  _WORD *v15; // rcx
  char *v16; // rdi
  __int64 v17; // rcx
  struct SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton *Instance; // rax
  int v19; // [rsp+20h] [rbp-40h]
  __int64 v20; // [rsp+30h] [rbp-30h] BYREF
  __int64 v21; // [rsp+38h] [rbp-28h] BYREF
  const WCHAR *v22[4]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  unsigned int v24; // [rsp+A0h] [rbp+40h] BYREF
  HSTRING string; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v26; // [rsp+B8h] [rbp+58h] BYREF

  if ( !*((_BYTE *)this + 1488) )
    return 0LL;
  v20 = 0LL;
  memset(v22, 0, 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  v5 = (**(__int64 (__fastcall ***)(struct Windows::Foundation::IPropertyValue *, GUID *, __int64 *))a2)(
         a2,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v20);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 88LL))(v20, &v24);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 305LL;
      goto LABEL_7;
    }
    if ( v24 == -1 )
      goto LABEL_38;
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v8 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::GetAt(
           *((_QWORD *)this + 179),
           v24,
           &v26);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        311LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
        (const char *)(unsigned int)v8);
LABEL_37:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      goto LABEL_38;
    }
    v9 = v26;
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    BranchObjectFromName = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 152LL))(v9, &string);
    v6 = BranchObjectFromName;
    if ( BranchObjectFromName >= 0 )
    {
      StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
      BranchObjectFromName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                               (__int64)v22,
                               StringRawBuffer,
                               0xFFFFFFFFFFFFFFFFuLL);
      v6 = BranchObjectFromName;
      if ( BranchObjectFromName >= 0 )
      {
        v13 = (char *)this + 336;
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               v22,
               (const WCHAR **)(*((_QWORD *)this + 42) + 40LL)) == 2 )
        {
LABEL_36:
          WindowsDeleteString(string);
          string = 0LL;
          goto LABEL_37;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 42);
        BranchObjectFromName = SystemSettings::DataModel::CFlightsMusBranchPath::_FindBranchObjectFromName(
                                 v14,
                                 v22[0],
                                 (char *)this + 1440,
                                 (char *)this + 336,
                                 1);
        v6 = BranchObjectFromName;
        if ( BranchObjectFromName >= 0 )
        {
          v15 = *(_WORD **)(*(_QWORD *)v13 + 64LL);
          if ( v15 && *v15 )
          {
            v16 = (char *)this + 328;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 41);
            LOBYTE(v19) = 0;
            if ( (int)SystemSettings::DataModel::CFlightsMusBranchPath::_FindBranchObjectFromName(
                        v17,
                        *(_QWORD *)(*(_QWORD *)v13 + 64LL),
                        (char *)this + 1440,
                        (char *)this + 328,
                        v19) < 0 )
            {
              BranchObjectFromName = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::FlightingBranch,SystemSettings::DataModel::FlightingBranch>((__int64 *)this + 41);
              v6 = BranchObjectFromName;
              if ( BranchObjectFromName < 0 )
              {
                v11 = 341LL;
                goto LABEL_34;
              }
              BranchObjectFromName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                                       *(_QWORD *)v16 + 16LL,
                                       *(_QWORD *)v13 + 64LL);
              v6 = BranchObjectFromName;
              if ( BranchObjectFromName < 0 )
              {
                v11 = 344LL;
                goto LABEL_34;
              }
              BranchObjectFromName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                       *(_QWORD *)v16 + 64LL,
                                       (size_t *)&pszDefault,
                                       0xFFFFFFFFFFFFFFFFuLL);
              v6 = BranchObjectFromName;
              if ( BranchObjectFromName < 0 )
              {
                v11 = 347LL;
                goto LABEL_34;
              }
              *(_BYTE *)(*(_QWORD *)v16 + 88LL) = 0;
              BranchObjectFromName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                                       *(_QWORD *)v16 + 40LL,
                                       *(_QWORD *)v13 + 64LL);
              v6 = BranchObjectFromName;
              if ( BranchObjectFromName < 0 )
              {
                v11 = 351LL;
                goto LABEL_34;
              }
            }
          }
          else
          {
            v16 = (char *)this + 328;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 41);
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((char *)this + 336);
            *((_QWORD *)this + 41) = *(_QWORD *)v13;
          }
          BranchObjectFromName = SystemSettings::DataModel::CFlightsMusBranchPath::_UpdateFlightBranchSetting(
                                   this,
                                   *(_QWORD *)(*(_QWORD *)v16 + 16LL),
                                   16LL,
                                   2LL);
          v6 = BranchObjectFromName;
          if ( BranchObjectFromName >= 0 )
          {
            BranchObjectFromName = SystemSettings::DataModel::CFlightsMusBranchPath::_UpdateFlightBranchSetting(
                                     this,
                                     *(_QWORD *)(*(_QWORD *)v13 + 16LL),
                                     256LL,
                                     2LL);
            v6 = BranchObjectFromName;
            if ( BranchObjectFromName >= 0 )
            {
              SystemSettings::DataModel::CSettingBase::OnValueChanged(
                (RTL_SRWLOCK *)this,
                (const WCHAR *)&stru_1802D6050);
              v21 = *(_QWORD *)v16;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v21);
              Instance = SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance();
              SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::SettingsChangePropagation(
                Instance,
                3LL,
                &v21);
              goto LABEL_36;
            }
            v11 = 361LL;
          }
          else
          {
            v11 = 357LL;
          }
          goto LABEL_34;
        }
        v11 = 324LL;
      }
      else
      {
        v11 = 318LL;
      }
    }
    else
    {
      v11 = 315LL;
    }
LABEL_34:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
      (const char *)(unsigned int)BranchObjectFromName);
    goto LABEL_36;
  }
  v7 = 301LL;
LABEL_7:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
    (const char *)(unsigned int)v5);
LABEL_38:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return v6;
}
