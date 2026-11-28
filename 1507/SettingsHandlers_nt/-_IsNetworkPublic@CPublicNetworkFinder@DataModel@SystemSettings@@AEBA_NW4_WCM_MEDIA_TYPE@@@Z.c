/*
 * XREFs of ?_IsNetworkPublic@CPublicNetworkFinder@DataModel@SystemSettings@@AEBA_NW4_WCM_MEDIA_TYPE@@@Z @ 0x18006B414
 * Callers:
 *     ?_Initialize@CPublicNetworkFinder@DataModel@SystemSettings@@AEAAXXZ @ 0x18006B324 (-_Initialize@CPublicNetworkFinder@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_Dd @ 0x18006B7E8 (WPP_SF_Dd.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800ACC64 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?GetNetworkFromInterfaceId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z @ 0x18022C0C0 (-GetNetworkFromInterfaceId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::DataModel::CPublicNetworkFinder::_IsNetworkPublic(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  bool v3; // si
  int WcmProperties; // r8d
  int NetworkFromInterfaceId; // eax
  struct INetwork *v7; // [rsp+30h] [rbp-288h] BYREF
  int v8; // [rsp+38h] [rbp-280h] BYREF
  __int64 v9; // [rsp+40h] [rbp-278h]
  struct _GUID v10; // [rsp+50h] [rbp-268h] BYREF

  v9 = -2LL;
  v2 = a2;
  v3 = 0;
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(*(_QWORD *)(a1 + 256), a2, &v10);
  if ( WcmProperties >= 0 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    NetworkFromInterfaceId = GetNetworkFromInterfaceId(&v10, &v7);
    if ( NetworkFromInterfaceId >= 0 )
    {
      if ( ((int (__fastcall *)(struct INetwork *, int *, _QWORD))v7->lpVtbl->GetCategory)(
             v7,
             &v8,
             (unsigned int)NetworkFromInterfaceId) >= 0 )
        v3 = v8 == 0;
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        23LL,
        &WPP_a5d5e3ae15a574ce2690eaa39f75f1b2_Traceguids,
        v2,
        NetworkFromInterfaceId);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      22LL,
      &WPP_a5d5e3ae15a574ce2690eaa39f75f1b2_Traceguids,
      v2,
      WcmProperties);
  }
  return v3;
}
