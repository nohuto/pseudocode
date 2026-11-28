/*
 * XREFs of ?SetValue@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800738B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x18004ACE8 (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 *     ?SetErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4ErrorType@123@@Z @ 0x180072F70 (-SetErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4ErrorType@123@@Z.c)
 *     TemplateEventDescriptor @ 0x180076210 (TemplateEventDescriptor.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CInternetSharingEnabled::SetValue(
        SystemSettings::DataModel::CInternetSharingEnabled *this,
        unsigned __int8 a2)
{
  int *Value; // rdi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  unsigned int v7; // ecx
  __int64 v8; // rsi
  __int64 v10; // [rsp+28h] [rbp-40h]
  int v11; // [rsp+70h] [rbp+8h] BYREF
  DWORD v12; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  unsigned int *v14; // [rsp+88h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x63u,
      &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
      &asc_1802D8060[v6],
      this,
      a2,
      -2LL,
      Value);
  }
  if ( a2 != 1 || byte_180371055 )
  {
    *((_BYTE *)this + 216) = a2;
    SystemSettings::DataModel::CInternetSharingSingleton::SetErrorState(
      (__int64)&SystemSettings::DataModel::g_InternetSharingSingleton,
      0);
    LOBYTE(word_18037105C) = 0;
    BYTE4(qword_18037104C) = 1;
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_SystemSettingsThresholdHandle, &InternetSharing_Sharing_Start);
  }
  else
  {
    SystemSettings::DataModel::CInternetSharingSingleton::SetErrorState(
      (__int64)&SystemSettings::DataModel::g_InternetSharingSingleton,
      3);
  }
  (*(void (__fastcall **)(SystemSettings::DataModel::CInternetSharingEnabled *, SystemSettings::DataModel::CInternetSharingEnabled *))(*(_QWORD *)this + 192LL))(
    this,
    this);
  v11 = 0;
  v14 = (unsigned int *)&v11;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
    (__int64)&SystemSettings::DataModel::g_InternetSharingSingleton,
    &v14);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    LODWORD(v10) = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x64u,
      &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
      &asc_1802D8060[v8],
      this,
      v10);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return 0LL;
}
