/*
 * XREFs of ?DoGenericAsyncWork@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAXXZ @ 0x18006E8D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x18004ACE8 (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 *     ?ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA?AW4ErrorType@123@XZ @ 0x18006F618 (-ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA-AW4ErrorType@123@XZ.c)
 *     ?GetInitResultWait@?$CSingletonHelper@W4InternetSharingCallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18006F79C (-GetInitResultWait@-$CSingletonHelper@W4InternetSharingCallbackType@DataModel@SystemSettings@@@D.c)
 *     ?SetTetheringStateAsync@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJW4_TETHERING_SHARING_STATE@@@Z @ 0x180073468 (-SetTetheringStateAsync@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJW4_TETHERING_SH.c)
 *     TemplateEventDescriptor @ 0x180076210 (TemplateEventDescriptor.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CInternetSharingEnabled::DoGenericAsyncWork(
        SystemSettings::DataModel::CInternetSharingEnabled *this)
{
  __int64 v2; // rcx
  unsigned int *Value; // rbx
  const char *v4; // rdx
  unsigned int v5; // ecx
  int InitResultWait; // eax
  PVOID *v7; // rcx
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // edx
  __int64 v11; // rdx
  unsigned int v12; // ecx
  __int64 v13; // rcx
  unsigned int v14; // edx
  unsigned int *v15[4]; // [rsp+30h] [rbp-20h] BYREF
  DWORD v16; // [rsp+98h] [rbp+48h] BYREF
  int v17; // [rsp+A0h] [rbp+50h] BYREF
  int TlsValue; // [rsp+A8h] [rbp+58h] BYREF

  v15[1] = (unsigned int *)-2LL;
  Value = (unsigned int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = (unsigned int *)&TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15[2] = Value;
  if ( Value )
    ++*Value;
  v4 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x65u,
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
        0x65u,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        &asc_1802D8060[479LL - v5],
        this);
  }
  InitResultWait = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::InternetSharingCallbackType>::GetInitResultWait(
                     v2,
                     v4);
  if ( InitResultWait < 0 )
  {
    v7 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_38;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_33;
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      102LL,
      &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
      (unsigned int)InitResultWait);
    goto LABEL_32;
  }
  if ( !byte_18037102A )
  {
LABEL_32:
    v7 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_33;
  }
  if ( (unsigned int)SystemSettings::DataModel::CInternetSharingSingleton::ErrorState(&SystemSettings::DataModel::g_InternetSharingSingleton) )
  {
    v17 = 0;
    v15[0] = (unsigned int *)&v17;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
      (__int64)&SystemSettings::DataModel::g_InternetSharingSingleton,
      v15);
    goto LABEL_32;
  }
  v9 = SystemSettings::DataModel::CInternetSharingSingleton::SetTetheringStateAsync(
         v8,
         3 - (unsigned int)(*((_BYTE *)this + 216) != 0));
  if ( v9 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      v12 = 5 * (*Value + 1);
      if ( v12 > 0x1E1 )
        v13 = 0LL;
      else
        v13 = 479LL - v12;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        104,
        (unsigned int)&WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        (unsigned int)&asc_1802D8060[v13],
        v9);
    }
    BYTE4(qword_18037104C) = 0;
    v17 = 0;
    v15[0] = (unsigned int *)&v17;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
      (__int64)&SystemSettings::DataModel::g_InternetSharingSingleton,
      v15);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_SystemSettingsThresholdHandle, &InternetSharing_Sharing_Stop);
    goto LABEL_32;
  }
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_38;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v10 = 5 * (*Value + 1);
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x67u,
      &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
      &asc_1802D8060[v11]);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_33:
  if ( v7 != &WPP_GLOBAL_Control && *((char *)v7 + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v7[2],
        0x69u,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v7[2],
        0x69u,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        &asc_1802D8060[479LL - v14],
        this);
  }
LABEL_38:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
}
