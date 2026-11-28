/*
 * XREFs of ?_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180081BD8
 * Callers:
 *     ?_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180080A1C (-_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_ResetButtonState@CMbnPinSetting@DataModel@SystemSettings@@AEAAXW4MBN_PIN_STATE@@W4MBN_PIN_MODE@@@Z @ 0x1800823FC (-_ResetButtonState@CMbnPinSetting@DataModel@SystemSettings@@AEAAXW4MBN_PIN_STATE@@W4MBN_PIN_MODE.c)
 *     ?_SetMbnPinMaxAndMinLength@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180082BE4 (-_SetMbnPinMaxAndMinLength@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x1800A0CA4 (-GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800ACC64 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CMbnPinSetting::_RequestForPinState(
        SystemSettings::DataModel::CMbnPinSetting *this)
{
  _DWORD *Value; // rsi
  unsigned int v3; // ecx
  int WcmProperties; // r14d
  enum MBN_PIN_STATE v5; // r13d
  __int64 v6; // rdi
  unsigned int v7; // edx
  __int64 v8; // r12
  MBN_PIN_MODE v10[2]; // [rsp+38h] [rbp-D0h] BYREF
  struct IMbnInterface *v11; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v13; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD TlsValue[4]; // [rsp+58h] [rbp-B0h] BYREF
  struct _GUID v15; // [rsp+78h] [rbp-90h] BYREF

  TlsValue[1] = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  v10[0] = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    v10[0] = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Cu,
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Cu,
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        &asc_1802D9D70[479LL - v3],
        this);
  }
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(*((_QWORD *)this + 33), 3LL, &v15);
  if ( WcmProperties >= 0 )
  {
    v11 = 0LL;
    WcmProperties = GetMbnInterface(&v15, &v11);
    if ( WcmProperties >= 0 && v11 )
    {
      v5 = MBN_PIN_STATE_NONE;
      v12 = 0LL;
      WcmProperties = ((__int64 (__fastcall *)(struct IMbnInterface *, unsigned int *))v11->lpVtbl->GetReadyState)(
                        v11,
                        &v13);
      if ( v13 == 7 )
      {
        v5 = MBN_PIN_STATE_UNBLOCK;
      }
      else if ( v13 == 1 || v13 == 6 )
      {
        v5 = MBN_PIN_STATE_ENTER;
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids, v13);
      if ( WcmProperties >= 0 )
      {
        WcmProperties = ((__int64 (__fastcall *)(struct IMbnInterface *, GUID *, __int64 *))v11->lpVtbl->QueryInterface)(
                          v11,
                          &GUID_dcbbbab6_2005_4bbb_aaee_338e368af6fa,
                          &v12);
        if ( WcmProperties >= 0 )
        {
          v6 = v12;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 34);
          WcmProperties = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v6 + 32LL))(
                            v6,
                            2LL,
                            (char *)this + 272);
          if ( WcmProperties < 0 )
          {
            *((_BYTE *)this + 288) = 0;
          }
          else
          {
            WcmProperties = (*(__int64 (__fastcall **)(_QWORD, MBN_PIN_MODE *))(**((_QWORD **)this + 34) + 56LL))(
                              *((_QWORD *)this + 34),
                              &v10[1]);
            if ( WcmProperties >= 0 )
            {
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  46LL,
                  &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
                  (unsigned int)v10[1]);
              SystemSettings::DataModel::CMbnPinSetting::_ResetButtonState(this, v5, v10[1]);
              SystemSettings::DataModel::CMbnPinSetting::_SetMbnPinMaxAndMinLength(this);
            }
          }
        }
      }
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( v11 )
      ((void (__fastcall *)(struct IMbnInterface *))v11->lpVtbl->Release)(v11);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Fu,
      &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
      &asc_1802D9D70[v8],
      this,
      WcmProperties,
      *(_QWORD *)v10);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)v10);
  return (unsigned int)WcmProperties;
}
