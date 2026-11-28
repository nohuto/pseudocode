/*
 * XREFs of ?InitializeFromWMI@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180199280
 * Callers:
 *     ?GetProperty@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180198D90 (-GetProperty@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspecta.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?GetLockdownInfoFromWMI@@YAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0@Z @ 0x180197D14 (-GetLockdownInfoFromWMI@@YAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@.c)
 *     ?Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x180198FC8 (-Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ??$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e77185c5b16da61f0b06adf889b14092_@@@Z @ 0x18019F548 (--$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@-$CSingletonHelper@W4CallbackType@DataMo.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownUserSetting::InitializeFromWMI(
        SystemSettings::DataModel::CLockdownUserSetting *this)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  PVOID *v4; // rcx
  unsigned int v5; // edx
  unsigned int v6; // edx
  __int64 v7; // rdi
  unsigned __int16 *v9[3]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v10[3]; // [rsp+48h] [rbp-18h] BYREF
  DWORD v11; // [rsp+90h] [rbp+30h] BYREF
  int v12; // [rsp+98h] [rbp+38h] BYREF
  int TlsValue; // [rsp+A0h] [rbp+40h] BYREF
  int *v14; // [rsp+A8h] [rbp+48h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v11 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v11 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *p_TlsValue;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_2d87245c8015583a430ab80c92e603f4_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_2d87245c8015583a430ab80c92e603f4_Traceguids,
        &asc_1802FB0C0[479LL - v5],
        this);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !*((_BYTE *)this + 280) )
  {
    memset(v9, 0, sizeof(v9));
    memset(v10, 0, sizeof(v10));
    if ( (int)GetLockdownInfoFromWMI((__int64)v9, (__int64)v10) >= 0 )
      SystemSettings::DataModel::CLockdownUserSetting::Initialize(
        this,
        (SystemSettings::DataModel::CUserManagerSingleton *)v9[0]);
    v12 = 0;
    v14 = &v12;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Notify<_lambda_e77185c5b16da61f0b06adf889b14092_>(
      &SystemSettings::DataModel::g_UserManagerSingleton,
      &v14);
    *((_BYTE *)this + 280) = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v4 != &WPP_GLOBAL_Control && *((char *)v4 + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_sqd((TRACEHANDLE)v4[2], 0x11u, &WPP_2d87245c8015583a430ab80c92e603f4_Traceguids, &asc_1802FB0C0[v7], this, 0);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
  return 0LL;
}
