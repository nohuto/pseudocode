/*
 * XREFs of ?_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEAV?$CCoSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@@Z @ 0x18019E2EC
 * Callers:
 *     ?_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ @ 0x18019DD08 (-_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180064B30 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ??$MakeAndInitialize@VFlightingBranch@DataModel@SystemSettings@@V123@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@012@@Z @ 0x18019BF44 (--$MakeAndInitialize@VFlightingBranch@DataModel@SystemSettings@@V123@@Details@WRL@M_ea_18019BF44.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x18019CA8C (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_18019CA8C.c)
 *     ?_FindBranchObjectFromName@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEBGPEAV?$CCoSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@PEAPEAVFlightingBranch@23@_N@Z @ 0x18019E070 (-_FindBranchObjectFromName@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEBGPEAV-$CCoSim.c)
 *     ?_GetBuildBranchName@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18019E17C (-_GetBuildBranchName@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?_UpdateFlightBranchSetting@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEBGKW4FlightingAdminFlowFlags@@@Z @ 0x18019ED60 (-_UpdateFlightBranchSetting@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEBGKW4Flightin.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusBranchPath::_InitializeBranchObjects(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  SystemSettings::DataModel::CFlightsMusBranchPath *v6; // rcx
  int updated; // eax
  __int64 v8; // rdx
  bool v10; // sf
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  _QWORD *v13; // rdi
  char v14; // r14
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  bool v22; // sf
  __int64 *v23; // rbx
  __int64 v24; // rcx
  unsigned int BranchObjectFromName; // esi
  int v26; // eax
  __int64 v27; // rdx
  int v28; // eax
  unsigned int v29; // edi
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v31; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v32; // [rsp+40h] [rbp-C0h]
  __int64 v33; // [rsp+48h] [rbp-B8h]
  unsigned __int16 pvData[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v35[264]; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B8h] [rbp+3B8h]

  pvData[0] = 0;
  memset_0(&pvData[1], 0, 0x206uLL);
  v4 = a1[8];
  pcbData = 520;
  v5 = SHGetValueW(*(HKEY *)(v4 + 16), *(LPCWSTR *)(v4 + 24), *(LPCWSTR *)(v4 + 32), 0LL, pvData, &pcbData);
  if ( v5 == 2 )
  {
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
    v32 = -1LL;
    v33 = -1LL;
    if ( (int)SystemSettings::DataModel::CFlightsMusBranchPath::_GetBuildBranchName(v6, &v31) < 0 )
    {
      updated = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v31,
                  (size_t *)L"fbl_awesome1501",
                  0xFFFFFFFFFFFFFFFFuLL);
      v5 = updated;
      if ( updated < 0 )
      {
        v8 = 479LL;
LABEL_9:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v8,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
          (const char *)(unsigned int)updated);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
        return (unsigned int)v5;
      }
    }
    updated = SystemSettings::DataModel::CFlightsMusBranchPath::_UpdateFlightBranchSetting(a1, v31, 16LL, 1LL);
    v5 = updated;
    if ( updated < 0 )
    {
      v8 = 483LL;
      goto LABEL_9;
    }
    updated = StringCchCopyW((char *)pvData, 260LL, (char *)v31);
    v5 = updated;
    if ( updated < 0 )
    {
      v8 = 486LL;
      goto LABEL_9;
    }
    v5 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
  }
  v10 = v5 < 0;
  if ( v5 > 0 )
  {
    v5 = (unsigned __int16)v5 | 0x80070000;
    v10 = v5 < 0;
  }
  if ( v10 )
  {
    v11 = 491LL;
LABEL_16:
    v12 = (unsigned int)v5;
LABEL_17:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
      (const char *)v12);
    return (unsigned int)v5;
  }
  v13 = a1 + 41;
  v14 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 41);
  if ( (int)SystemSettings::DataModel::CFlightsMusBranchPath::_FindBranchObjectFromName(
              v15,
              (const WCHAR *)pvData,
              a2,
              a1 + 41,
              0) < 0 )
  {
    v14 = 0;
    v16 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::FlightingBranch,SystemSettings::DataModel::FlightingBranch>(a1 + 41);
    v5 = v16;
    if ( v16 < 0 )
    {
      v12 = (unsigned int)v16;
      v11 = 502LL;
      goto LABEL_17;
    }
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            *v13 + 16LL,
            (size_t *)pvData,
            0xFFFFFFFFFFFFFFFFuLL);
    v5 = v17;
    if ( v17 < 0 )
    {
      v12 = (unsigned int)v17;
      v11 = 505LL;
      goto LABEL_17;
    }
    v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            *v13 + 64LL,
            (size_t *)&pszDefault,
            0xFFFFFFFFFFFFFFFFuLL);
    v5 = v18;
    if ( v18 < 0 )
    {
      v12 = (unsigned int)v18;
      v11 = 508LL;
      goto LABEL_17;
    }
    *(_BYTE *)(*v13 + 88LL) = 1;
    v19 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            *v13 + 40LL,
            (size_t *)pvData,
            0xFFFFFFFFFFFFFFFFuLL);
    v5 = v19;
    if ( v19 < 0 )
    {
      v12 = (unsigned int)v19;
      v11 = 512LL;
      goto LABEL_17;
    }
  }
  v35[0] = 0;
  memset_0(&v35[1], 0, 0x206uLL);
  pcbData = 520;
  v5 = SHGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
         L"UserPreferredBranchName",
         0LL,
         v35,
         &pcbData);
  if ( v5 == 2 )
  {
    v20 = SystemSettings::DataModel::CFlightsMusBranchPath::_UpdateFlightBranchSetting(
            a1,
            *(_QWORD *)(*v13 + 16LL),
            256LL,
            1LL);
    v5 = v20;
    if ( v20 < 0 )
    {
      v12 = (unsigned int)v20;
      v11 = 523LL;
      goto LABEL_17;
    }
    v21 = StringCchCopyW((char *)v35, 260LL, *(char **)(*v13 + 16LL));
    v5 = v21;
    if ( v21 < 0 )
    {
      v12 = (unsigned int)v21;
      v11 = 526LL;
      goto LABEL_17;
    }
    v5 = 0;
  }
  v22 = v5 < 0;
  if ( v5 > 0 )
  {
    v5 = (unsigned __int16)v5 | 0x80070000;
    v22 = v5 < 0;
  }
  if ( v22 )
  {
    v11 = 531LL;
    goto LABEL_16;
  }
  v23 = a1 + 42;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 42);
  BranchObjectFromName = SystemSettings::DataModel::CFlightsMusBranchPath::_FindBranchObjectFromName(
                           v24,
                           (const WCHAR *)v35,
                           a2,
                           a1 + 42,
                           0);
  if ( (BranchObjectFromName & 0x80000000) == 0 )
    return BranchObjectFromName;
  v26 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::FlightingBranch,SystemSettings::DataModel::FlightingBranch>(v23);
  BranchObjectFromName = v26;
  if ( v26 < 0 )
  {
    v27 = 541LL;
LABEL_50:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v27,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
      (const char *)(unsigned int)v26);
    return BranchObjectFromName;
  }
  v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          *v23 + 16,
          (size_t *)v35,
          0xFFFFFFFFFFFFFFFFuLL);
  BranchObjectFromName = v26;
  if ( v26 < 0 )
  {
    v27 = 544LL;
    goto LABEL_50;
  }
  if ( v14
    || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
         (const WCHAR **)(*v23 + 16),
         (const WCHAR **)(*v13 + 16LL)) == 2 )
  {
    v28 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            *v23 + 64,
            (size_t *)&pszDefault,
            0xFFFFFFFFFFFFFFFFuLL);
  }
  else
  {
    v28 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            *v23 + 64,
            *v13 + 16LL);
  }
  v29 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      558LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
      (const char *)(unsigned int)v28);
    return v29;
  }
  *(_BYTE *)(*v23 + 88) = 1;
  v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          *v23 + 40,
          (size_t *)v35,
          0xFFFFFFFFFFFFFFFFuLL);
  BranchObjectFromName = v26;
  if ( v26 < 0 )
  {
    v27 = 564LL;
    goto LABEL_50;
  }
  return BranchObjectFromName;
}
