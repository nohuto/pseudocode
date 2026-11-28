/*
 * XREFs of ?DoGenericAsyncWork@CInternetSharingSetup@DataModel@SystemSettings@@UEAAXXZ @ 0x18006EF70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x18004ACE8 (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 *     ?GetInternetSharingPasskey@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAPEBGXZ @ 0x18006F7F0 (-GetInternetSharingPasskey@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAPEBGXZ.c)
 *     ?GetInternetSharingSsid@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAPEBGXZ @ 0x18006F84C (-GetInternetSharingSsid@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAPEBGXZ.c)
 *     ?SetErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4ErrorType@123@@Z @ 0x180072F70 (-SetErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4ErrorType@123@@Z.c)
 *     ?SetInternetSharingPasskey@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@@Z @ 0x180072FB4 (-SetInternetSharingPasskey@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING_.c)
 *     ?SetInternetSharingSsid@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@@Z @ 0x1800730D8 (-SetInternetSharingSsid@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CInternetSharingSetup::DoGenericAsyncWork(
        SystemSettings::DataModel::CInternetSharingSetup *this)
{
  _DWORD *Value; // rbx
  unsigned int v3; // ecx
  SystemSettings::DataModel::CInternetSharingSingleton *v4; // rcx
  char *StringRawBuffer; // rax
  SystemSettings::DataModel::CInternetSharingSingleton *v6; // rcx
  int v7; // edi
  char *v8; // rax
  TRACEHANDLE *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rdx
  unsigned int v12; // edx
  __int64 v13; // rdx
  __int64 v14; // rdx
  unsigned int v15; // edx
  int v16; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v17; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int *v18; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD TlsValue[4]; // [rsp+48h] [rbp-C0h] BYREF
  int v20; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 v21[33]; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned __int16 v22[69]; // [rsp+AEh] [rbp-5Ah] BYREF

  TlsValue[1] = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    v17 = __g_tracingTlsSlot;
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
        0x84u,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x84u,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        &asc_1802D8060[479LL - v3],
        this);
  }
  SystemSettings::DataModel::CInternetSharingSingleton::SetErrorState(
    &SystemSettings::DataModel::g_InternetSharingSingleton,
    0LL);
  BYTE4(qword_18037104C) = 1;
  v16 = 0;
  v18 = (unsigned int *)&v16;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
    (__int64)&SystemSettings::DataModel::g_InternetSharingSingleton,
    &v18);
  memset_0(&v20, 0, 0xC8uLL);
  v20 = 1;
  if ( *((_BYTE *)this + 224) )
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(*((HSTRING *)this + 29), 0LL);
  else
    StringRawBuffer = (char *)SystemSettings::DataModel::CInternetSharingSingleton::GetInternetSharingSsid(v4);
  v7 = StringCchCopyW((char *)v21, 33LL, StringRawBuffer);
  if ( v7 < 0 )
    goto LABEL_32;
  v8 = *((_BYTE *)this + 225)
     ? (char *)WindowsGetStringRawBuffer(*((HSTRING *)this + 30), 0LL)
     : (char *)SystemSettings::DataModel::CInternetSharingSingleton::GetInternetSharingPasskey(v6);
  v7 = StringCchCopyW((char *)v22, 65LL, v8);
  if ( v7 < 0 )
    goto LABEL_32;
  v7 = TetheringSetPrivateConnectionSettingsAsync(&xmmword_18037102C, &v20);
  if ( v7 < 0 )
    goto LABEL_32;
  v9 = (TRACEHANDLE *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v10 = 5 * (*Value + 1);
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x85u,
      &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
      &asc_1802D8060[v11]);
    v9 = (TRACEHANDLE *)WPP_GLOBAL_Control;
  }
  v7 = 0;
  if ( *((_BYTE *)this + 224) )
  {
    v7 = SystemSettings::DataModel::CInternetSharingSingleton::SetInternetSharingSsid(
           (SystemSettings::DataModel::CInternetSharingSingleton *)v9,
           *((HSTRING *)this + 29));
    *((_BYTE *)this + 224) = 0;
    if ( v7 >= 0 )
    {
      v9 = (TRACEHANDLE *)WPP_GLOBAL_Control;
      goto LABEL_28;
    }
LABEL_32:
    v9 = (TRACEHANDLE *)WPP_GLOBAL_Control;
LABEL_33:
    if ( v9 != (TRACEHANDLE *)&WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 2) != 0 )
    {
      v12 = 5 * (*Value + 1);
      if ( v12 > 0x1E1 )
        v13 = 0LL;
      else
        v13 = 479LL - v12;
      WPP_SF_sD(
        v9[2],
        134,
        (unsigned int)&WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        (unsigned int)&asc_1802D8060[v13],
        v7);
    }
    v14 = 7LL;
    if ( v7 != -2147024891 )
      v14 = 1LL;
    SystemSettings::DataModel::CInternetSharingSingleton::SetErrorState(
      &SystemSettings::DataModel::g_InternetSharingSingleton,
      v14);
    BYTE4(qword_18037104C) = 0;
    v16 = 0;
    v18 = (unsigned int *)&v16;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
      (__int64)&SystemSettings::DataModel::g_InternetSharingSingleton,
      &v18);
    v9 = (TRACEHANDLE *)WPP_GLOBAL_Control;
    goto LABEL_42;
  }
LABEL_28:
  if ( *((_BYTE *)this + 225) )
  {
    v7 = SystemSettings::DataModel::CInternetSharingSingleton::SetInternetSharingPasskey(
           (SystemSettings::DataModel::CInternetSharingSingleton *)v9,
           *((HSTRING *)this + 30));
    *((_BYTE *)this + 225) = 0;
    v9 = (TRACEHANDLE *)WPP_GLOBAL_Control;
  }
  if ( v7 < 0 )
    goto LABEL_33;
LABEL_42:
  if ( v9 != (TRACEHANDLE *)&WPP_GLOBAL_Control && *((char *)v9 + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      WPP_SF_sq(
        v9[2],
        0x87u,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(v9[2], 0x87u, &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids, &asc_1802D8060[479LL - v15], this);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
}
