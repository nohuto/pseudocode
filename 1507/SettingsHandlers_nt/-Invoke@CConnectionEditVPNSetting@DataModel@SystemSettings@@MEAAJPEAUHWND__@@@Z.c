/*
 * XREFs of ?Invoke@CConnectionEditVPNSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800A5EE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x180063718 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAE.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180064B30 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ??$_Notify@V_lambda_4371c71bdc6c33bb4e0815e96504e12f_@@@?$CSingletonHelper@AEAUVPNSettingNotificationItem@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_4371c71bdc6c33bb4e0815e96504e12f_@@@Z @ 0x18009C500 (--$_Notify@V_lambda_4371c71bdc6c33bb4e0815e96504e12f_@@@-$CSingletonHelper@AEAUVPNSettingNotific.c)
 *     ?_SaveCreds@CConnectionEditVPNSetting@DataModel@SystemSettings@@AEAAKXZ @ 0x1800A71E8 (-_SaveCreds@CConnectionEditVPNSetting@DataModel@SystemSettings@@AEAAKXZ.c)
 *     ?_UpdateRasEntry@CConnectionEditVPNSetting@DataModel@SystemSettings@@AEAAKXZ @ 0x1800A74B4 (-_UpdateRasEntry@CConnectionEditVPNSetting@DataModel@SystemSettings@@AEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CConnectionEditVPNSetting::Invoke(
        SystemSettings::DataModel::CConnectionEditVPNSetting *this,
        HWND a2)
{
  int *Value; // rsi
  unsigned int v4; // ecx
  bool v5; // r13
  char v6; // di
  unsigned int updated; // eax
  DWORD v8; // r15d
  unsigned int v9; // eax
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rbx
  unsigned int v13; // ecx
  __int64 v14; // r12
  __int64 v16; // [rsp+30h] [rbp-50h] BYREF
  int *v17; // [rsp+38h] [rbp-48h] BYREF
  int TlsValue; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19; // [rsp+48h] [rbp-38h]
  int *v20; // [rsp+50h] [rbp-30h]
  int v21; // [rsp+58h] [rbp-28h] BYREF
  __int64 v22; // [rsp+60h] [rbp-20h]
  __int128 v23; // [rsp+68h] [rbp-18h]

  v19 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v16) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v16) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v20 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
        &asc_1802DDC90[479LL - v4],
        this);
  }
  v5 = 0;
  v6 = 0;
  *(_WORD *)((char *)this + 239) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802D5DD0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802D5E10);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802D5DF0);
  updated = SystemSettings::DataModel::CConnectionEditVPNSetting::_UpdateRasEntry((LPBYTE)this);
  v8 = updated;
  if ( updated )
  {
    if ( updated != 259 )
      goto LABEL_23;
  }
  else
  {
    v5 = 1;
  }
  v9 = SystemSettings::DataModel::CConnectionEditVPNSetting::_SaveCreds(this);
  v8 = v9;
  if ( !v9 || v9 == 259 )
  {
    if ( !v5 )
      v5 = v9 == 0;
    if ( (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                         (__int64)this + 488,
                         (const WCHAR **)(*((_QWORD *)this + 73) + 24LL)) != 2 )
    {
      v8 = RasRenameEntryW(
             **((LPCWSTR **)this + 73),
             *(LPCWSTR *)(*((_QWORD *)this + 73) + 24LL),
             *((LPCWSTR *)this + 61));
      if ( !v8 )
      {
        v6 = 1;
        v5 = 1;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          *((_QWORD *)this + 73) + 24LL,
          (__int64)this + 488);
      }
    }
    if ( v8 == 259 )
      v8 = 0;
  }
LABEL_23:
  if ( *((_QWORD *)this + 74) )
  {
    RasFreeEntryAdvancedProperties();
    *((_QWORD *)this + 74) = 0LL;
  }
  if ( v6 )
  {
    v10 = *((_QWORD *)this + 61);
    v11 = *(_QWORD *)(*((_QWORD *)this + 73) + 96LL);
    memset_0(&v21, 0, 0x20uLL);
    v21 = 2;
    v23 = *(_OWORD *)(v11 + 3508);
    v22 = v10;
    v17 = &v21;
    SystemSettings::DataModel::CSingletonHelper<VPNSettingNotificationItem &>::_Notify<_lambda_4371c71bdc6c33bb4e0815e96504e12f_>(
      (__int64)&g_VPNSettingSingleton,
      &v17);
  }
  if ( v5 )
  {
    v12 = *(_QWORD *)(*((_QWORD *)this + 73) + 96LL);
    memset_0(&v21, 0, 0x20uLL);
    v21 = 3;
    v23 = *(_OWORD *)(v12 + 3508);
    v17 = &v21;
    SystemSettings::DataModel::CSingletonHelper<VPNSettingNotificationItem &>::_Notify<_lambda_4371c71bdc6c33bb4e0815e96504e12f_>(
      (__int64)&g_VPNSettingSingleton,
      &v17);
  }
  *((_BYTE *)this + 240) = v8 == 0;
  *((_BYTE *)this + 239) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802D5DD0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802D5E10);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802D5DF0);
  *((_BYTE *)this + 224) = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Fu,
      &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
      &asc_1802DDC90[v14],
      this,
      0,
      v16);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v16);
  return 0LL;
}
