/*
 * XREFs of _lambda_b801ad0cccaab1c0ccca30014055c66f_::operator() @ 0x18019C5AC
 * Callers:
 *     ??$ForEachBranch@V_lambda_b801ad0cccaab1c0ccca30014055c66f_@@@CBranchListJsonDescriptor@@QEBAJAEBV_lambda_b801ad0cccaab1c0ccca30014055c66f_@@@Z @ 0x18019BBB8 (--$ForEachBranch@V_lambda_b801ad0cccaab1c0ccca30014055c66f_@@@CBranchListJsonDescriptor@@QEBAJAE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18001E508 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??0?$Wrapper@$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAA@$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180121DAC (--0-$Wrapper@$$QEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@-$C.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAJ_K0@Z @ 0x180122DB8 (-_EnsureCapacity@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Interna.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18017458C (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??$MakeAndInitialize@VFlightingBranch@DataModel@SystemSettings@@V123@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@012@@Z @ 0x18019BF44 (--$MakeAndInitialize@VFlightingBranch@DataModel@SystemSettings@@V123@@Details@WRL@M_ea_18019BF44.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801FB62C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_b801ad0cccaab1c0ccca30014055c66f_::operator()(
        __int64 a1,
        size_t *a2,
        size_t *a3,
        char a4,
        __int64 a5)
{
  int v9; // ebx
  __int64 v10; // rdx
  bool v11; // zf
  __int64 v12; // r15
  void *v13; // r8
  unsigned int v14; // r14d
  size_t *StringRawBuffer; // rax
  void *v16; // r8
  __int64 v17; // rbx
  int v18; // r9d
  __int64 v19; // rdx
  _QWORD *v20; // rbx
  int v21; // edi
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  __int64 v25; // rdx
  __int64 v26; // [rsp+20h] [rbp-30h] BYREF
  __int64 v27; // [rsp+28h] [rbp-28h] BYREF
  HSTRING string; // [rsp+30h] [rbp-20h] BYREF
  __int64 v29[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  unsigned int v31; // [rsp+80h] [rbp+30h] BYREF

  v26 = 0LL;
  **(_DWORD **)a1 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::FlightingBranch,SystemSettings::DataModel::FlightingBranch>(&v26);
  v9 = **(_DWORD **)a1;
  if ( v9 < 0 )
  {
    v10 = 589LL;
LABEL_23:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_24;
  }
  **(_DWORD **)a1 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      v26 + 16,
                      a2,
                      0xFFFFFFFFFFFFFFFFuLL);
  v9 = **(_DWORD **)a1;
  if ( v9 < 0 )
  {
    v10 = 592LL;
    goto LABEL_23;
  }
  **(_DWORD **)a1 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      v26 + 64,
                      a3,
                      0xFFFFFFFFFFFFFFFFuLL);
  v9 = **(_DWORD **)a1;
  if ( v9 < 0 )
  {
    v10 = 595LL;
    goto LABEL_23;
  }
  v11 = a4 == 0;
  v12 = a5;
  *(_BYTE *)(v26 + 88) = !v11;
  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 56LL))(v12, &v31);
  v14 = 0;
  if ( v31 )
  {
    while ( 1 )
    {
      v27 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      **(_DWORD **)a1 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v12 + 48LL))(v12, v14, &v27);
      v9 = **(_DWORD **)a1;
      if ( v9 < 0 )
        break;
      string = 0LL;
      **(_DWORD **)a1 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v27 + 64LL))(v27, &string);
      v9 = **(_DWORD **)a1;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          608LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
          (const char *)(unsigned int)v9);
        goto LABEL_29;
      }
      memset(v29, 0, sizeof(v29));
      StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
      **(_DWORD **)a1 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          (__int64)v29,
                          StringRawBuffer,
                          0xFFFFFFFFFFFFFFFFuLL);
      v9 = **(_DWORD **)a1;
      if ( v9 < 0 )
      {
        v25 = 612LL;
LABEL_27:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v25,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
          (const char *)(unsigned int)v9);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
LABEL_29:
        Windows::Internal::String::~String(&string);
        goto LABEL_31;
      }
      v17 = v26;
      v18 = 0;
      v19 = *(_QWORD *)(v26 + 104);
      if ( v19 != *(_QWORD *)(v26 + 120)
        || (v18 = CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_EnsureCapacity(
                    (_QWORD *)(v26 + 96),
                    v19 + 1,
                    v16),
            v18 >= 0) )
      {
        ++*(_QWORD *)(v17 + 104);
        if ( *(_QWORD *)(v17 + 96) + 24LL * *(_QWORD *)(v17 + 104) != 24 )
          CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::Wrapper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &&>::Wrapper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &&>(
            (_QWORD *)(*(_QWORD *)(v17 + 96) + 24LL * *(_QWORD *)(v17 + 104) - 24),
            v29);
      }
      **(_DWORD **)a1 = v18;
      v9 = **(_DWORD **)a1;
      if ( v9 < 0 )
      {
        v25 = 615LL;
        goto LABEL_27;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
      Windows::Internal::String::~String(&string);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      if ( ++v14 >= v31 )
        goto LABEL_17;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      604LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
      (const char *)(unsigned int)v9);
LABEL_31:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  }
  else
  {
LABEL_17:
    v20 = *(_QWORD **)(a1 + 8);
    v21 = 0;
    v22 = v20[1];
    if ( v22 != v20[3]
      || (v21 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  *(_QWORD **)(a1 + 8),
                  v22 + 1,
                  v13),
          v21 >= 0) )
    {
      ++v20[1];
      v23 = (_QWORD *)(*v20 + 8LL * v20[1] - 8);
      if ( *v20 + 8LL * v20[1] != 8 )
      {
        *v23 = v26;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v23);
      }
    }
    **(_DWORD **)a1 = v21;
    v9 = **(_DWORD **)a1;
    if ( v9 < 0 )
    {
      v10 = 619LL;
      goto LABEL_23;
    }
  }
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  return (unsigned int)v9;
}
