/*
 * XREFs of ?_GetCurrentSelection@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJXZ @ 0x1801A3830
 * Callers:
 *     ?GetPossibleValues@CFlightsMusRingControl@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801A2CC0 (-GetPossibleValues@CFlightsMusRingControl@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x18019CA8C (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_18019CA8C.c)
 *     ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEBAJ_KAEAV?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x1801A097C (-GetAt@-$CTSimpleFixedArray@V-$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@.c)
 *     ?IsAdminAndUACAllTheWayUp@DataModel@SystemSettings@@YA_NXZ @ 0x1801A197C (-IsAdminAndUACAllTheWayUp@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x1801A29C8 (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ?_GetDefaultRing@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJPEAPEAUIFlightingRing@@@Z @ 0x1801A3B38 (-_GetDefaultRing@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJPEAPEAUIFlightingRing@@@Z.c)
 *     ?_GetRingFromReg@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1801A3BF0 (-_GetRingFromReg@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?_UpdateRingSetting@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJPEBGW4FlightingAdminFlowFlags@@@Z @ 0x1801A4090 (-_UpdateRingSetting@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJPEBGW4FlightingAdminFl.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusRingControl::_GetCurrentSelection(
        SystemSettings::DataModel::CFlightsMusRingControl *this)
{
  int v2; // esi
  unsigned int v3; // r13d
  int RingFromReg; // eax
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rdi
  int v8; // eax
  int v9; // ebx
  unsigned __int64 v10; // r12
  __int64 *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdi
  int v14; // eax
  int v15; // ebx
  int DefaultRing; // eax
  __int64 v17; // rdx
  struct IFlightingRing *v18; // rdi
  int updated; // eax
  SystemSettings::DataModel *v20; // rcx
  __int64 v21; // rdx
  unsigned __int16 *v23; // [rsp+20h] [rbp-30h] BYREF
  __int64 v24; // [rsp+28h] [rbp-28h]
  __int64 v25; // [rsp+30h] [rbp-20h]
  const WCHAR *v26; // [rsp+38h] [rbp-18h] BYREF
  __int64 v27; // [rsp+40h] [rbp-10h]
  __int64 v28; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct IFlightingRing *v30; // [rsp+80h] [rbp+30h] BYREF

  v2 = 0;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v3 = 1;
  if ( *((_BYTE *)this + 304) )
  {
    v7 = *((_QWORD *)this + 43);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    v24 = -1LL;
    v25 = -1LL;
    v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v7 + 24LL))(v7, &v23);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        384LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringhandler.cpp",
        (const char *)(unsigned int)v8);
      v2 = v9;
      goto LABEL_31;
    }
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    v24 = -1LL;
    v25 = -1LL;
    RingFromReg = SystemSettings::DataModel::CFlightsMusRingControl::_GetRingFromReg(this, &v23);
    *((_BYTE *)this + 304) = 1;
    v2 = RingFromReg;
    if ( RingFromReg < 0 )
    {
      v5 = (unsigned int)RingFromReg;
      v6 = 378LL;
LABEL_30:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringhandler.cpp",
        (const char *)v5);
      goto LABEL_31;
    }
  }
  v10 = 0LL;
  if ( *((_QWORD *)this + 40) )
  {
    v11 = (__int64 *)((char *)this + 312);
    while ( 1 )
    {
      v12 = *v11;
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      v13 = *(_QWORD *)(v12 + 8 * v10);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      v27 = -1LL;
      v28 = -1LL;
      v14 = (*(__int64 (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v13 + 24LL))(v13, &v26);
      v15 = v14;
      if ( v14 < 0 )
      {
        v17 = 392LL;
        goto LABEL_18;
      }
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             &v26,
             (const WCHAR **)&v23) == 2 )
        break;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      ++v10;
      v11 = (__int64 *)((char *)this + 312);
      if ( v10 >= *((_QWORD *)this + 40) )
        goto LABEL_11;
    }
    v14 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<SystemSettings::DataModel::FlightingBranch>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::DataModel::FlightingBranch>>>::GetAt(
            (_QWORD *)this + 39,
            v10,
            (__int64 *)this + 43);
    v15 = v14;
    if ( v14 < 0 )
    {
      v17 = 397LL;
LABEL_18:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v17,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringhandler.cpp",
        (const char *)(unsigned int)v14);
      v2 = v15;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      goto LABEL_31;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    if ( v15 != -2147319765 )
      goto LABEL_28;
  }
LABEL_11:
  v30 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  DefaultRing = SystemSettings::DataModel::CFlightsMusRingControl::_GetDefaultRing(this, &v30);
  v2 = DefaultRing;
  if ( DefaultRing < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      406LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringhandler.cpp",
      (const char *)(unsigned int)DefaultRing);
LABEL_26:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    goto LABEL_31;
  }
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  v18 = v30;
  v27 = -1LL;
  v28 = -1LL;
  updated = (*(__int64 (__fastcall **)(struct IFlightingRing *, const WCHAR **))(*(_QWORD *)v30 + 24LL))(v30, &v26);
  v2 = updated;
  if ( updated < 0 )
  {
    v21 = 409LL;
LABEL_25:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v21,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringhandler.cpp",
      (const char *)(unsigned int)updated);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    goto LABEL_26;
  }
  if ( SystemSettings::DataModel::IsAdminAndUACAllTheWayUp(v20) )
    v3 = 9;
  updated = SystemSettings::DataModel::CFlightsMusRingControl::_UpdateRingSetting(this, v26, v3);
  v2 = updated;
  if ( updated < 0 )
  {
    v21 = 413LL;
    goto LABEL_25;
  }
  v30 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach((_QWORD *)this + 43, (__int64)v18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
LABEL_28:
  if ( v2 < 0 )
  {
    v5 = (unsigned int)v2;
    v6 = 418LL;
    goto LABEL_30;
  }
LABEL_31:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
  return (unsigned int)v2;
}
