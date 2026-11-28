/*
 * XREFs of ?_GetRingFromReg@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1801A3BF0
 * Callers:
 *     ?_GetCurrentSelection@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJXZ @ 0x1801A3830 (-_GetCurrentSelection@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x1800335B8 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180064B30 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?IsAdminAndUACAllTheWayUp@DataModel@SystemSettings@@YA_NXZ @ 0x1801A197C (-IsAdminAndUACAllTheWayUp@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?_GetDefaultRing@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJPEAPEAUIFlightingRing@@@Z @ 0x1801A3B38 (-_GetDefaultRing@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJPEAPEAUIFlightingRing@@@Z.c)
 *     ?_UpdateRingSetting@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJPEBGW4FlightingAdminFlowFlags@@@Z @ 0x1801A4090 (-_UpdateRingSetting@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJPEBGW4FlightingAdminFl.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusRingControl::_GetRingFromReg(
        SystemSettings::DataModel::CFlightsMusRingControl *this,
        unsigned __int16 **a2)
{
  __int64 v3; // rdx
  int v5; // ebx
  int DefaultRing; // eax
  int updated; // eax
  SystemSettings::DataModel *v8; // rcx
  __int64 v9; // rdx
  bool IsAdminAndUACAllTheWayUp; // al
  __int64 v11; // r8
  unsigned __int16 *v12; // rax
  __int64 v14; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15; // [rsp+28h] [rbp-28h]
  __int64 v16; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v17; // [rsp+38h] [rbp-18h] BYREF
  __int64 v18; // [rsp+40h] [rbp-10h]
  __int64 v19; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct IFlightingRing *v21; // [rsp+70h] [rbp+20h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 8);
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)&v17,
         *(HKEY *)(v3 + 16),
         *(const WCHAR **)(v3 + 24),
         *(_QWORD *)(v3 + 32));
  if ( v5 < 0 )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    DefaultRing = SystemSettings::DataModel::CFlightsMusRingControl::_GetDefaultRing(this, &v21);
    v5 = DefaultRing;
    if ( DefaultRing < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        433LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringhandler.cpp",
        (const char *)(unsigned int)DefaultRing);
LABEL_11:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      goto LABEL_15;
    }
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    v15 = -1LL;
    v16 = -1LL;
    updated = (*(__int64 (__fastcall **)(struct IFlightingRing *, __int64 *))(*(_QWORD *)v21 + 24LL))(v21, &v14);
    v5 = updated;
    if ( updated < 0 )
    {
      v9 = 436LL;
LABEL_10:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringhandler.cpp",
        (const char *)(unsigned int)updated);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      goto LABEL_11;
    }
    IsAdminAndUACAllTheWayUp = SystemSettings::DataModel::IsAdminAndUACAllTheWayUp(v8);
    v11 = 1LL;
    if ( IsAdminAndUACAllTheWayUp )
      v11 = 9LL;
    updated = SystemSettings::DataModel::CFlightsMusRingControl::_UpdateRingSetting(this, v14, v11);
    v5 = updated;
    if ( updated < 0 )
    {
      v9 = 440LL;
      goto LABEL_10;
    }
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (__int64)&v17,
           (__int64)&v14);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  }
  v12 = v17;
  v17 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  *a2 = v12;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      446LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringhandler.cpp",
      (const char *)(unsigned int)v5);
LABEL_15:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  return (unsigned int)v5;
}
