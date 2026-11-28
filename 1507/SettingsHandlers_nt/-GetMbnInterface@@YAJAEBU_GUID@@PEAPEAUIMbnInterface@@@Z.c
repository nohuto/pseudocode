/*
 * XREFs of ?GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x1800A0CA4
 * Callers:
 *     ?HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUMbnEventData@23@@Z @ 0x18007B7D0 (-HandleNotification@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAXUMbnEventData@23@@Z.c)
 *     ?_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180081064 (-_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800816C4 (-_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180081978 (-_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180081BD8 (-_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_RequestForPinState@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ @ 0x180081F88 (-_RequestForPinState@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_RequestForPinState@CMbnUnblockPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800821F8 (-_RequestForPinState@CMbnUnblockPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     WPP_SF_s_guid_ @ 0x18007630C (WPP_SF_s_guid_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetMbnInterface(const struct _GUID *a1, struct IMbnInterface **a2)
{
  int *Value; // rsi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  HRESULT v7; // ebx
  unsigned int v8; // edx
  __int64 v9; // r14
  LPVOID *ppv; // [rsp+28h] [rbp-69h]
  DWORD v12; // [rsp+38h] [rbp-59h] BYREF
  LPVOID v13; // [rsp+40h] [rbp-51h] BYREF
  int TlsValue; // [rsp+48h] [rbp-49h] BYREF
  int *v15; // [rsp+50h] [rbp-41h]
  __int64 v16; // [rsp+58h] [rbp-39h]
  OLECHAR sz[40]; // [rsp+68h] [rbp-29h] BYREF

  v16 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_s_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x47u,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_1802DD310[v6],
      (__int64)a1);
  }
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  v7 = CoCreateInstance(&CLSID_MbnInterfaceManager, 0LL, 0x17u, &GUID_dcbbbab6_201b_4bbb_aaee_338e368af6fa, &v13);
  if ( v7 >= 0 && StringFromGUID2(a1, sz, 39) )
    v7 = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *, struct IMbnInterface **))(*(_QWORD *)v13 + 24LL))(v13, sz, a2);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    LODWORD(ppv) = v7;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x48u,
      &WPP_3a241f3011598b7219bef226ce010158_Traceguids,
      &asc_1802DD310[v9],
      ppv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return (unsigned int)v7;
}
