/*
 * XREFs of ?HandleTetheringServiceNotification@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4_TETHERING_NOTIFICATION_TYPE@@PEAU_TETHERING_NOTIFICATION_DATA@@@Z @ 0x180071480
 * Callers:
 *     ?HandleTetheringServiceNotificationCallback@CInternetSharingSingleton@DataModel@SystemSettings@@SAXPEAXW4_TETHERING_NOTIFICATION_TYPE@@PEAU_TETHERING_NOTIFICATION_DATA@@@Z @ 0x180071B60 (-HandleTetheringServiceNotificationCallback@CInternetSharingSingleton@DataModel@SystemSettings@@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x18004ACE8 (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 *     ?SetCurrentTetheringState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4_TETHERING_SHARING_STATE@@@Z @ 0x180072F20 (-SetCurrentTetheringState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4_TETHERING_.c)
 *     ?SetErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4ErrorType@123@@Z @ 0x180072F70 (-SetErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4ErrorType@123@@Z.c)
 *     ?UpdateConnectedStationsInfo@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180074634 (-UpdateConnectedStationsInfo@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     TemplateEventDescriptor @ 0x180076210 (TemplateEventDescriptor.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     WPP_SF_sqL @ 0x1800764A0 (WPP_SF_sqL.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CInternetSharingSingleton::HandleTetheringServiceNotification(
        SystemSettings::DataModel::CInternetSharingSingleton *a1,
        int a2,
        __int64 a3)
{
  __int64 v5; // rdx
  unsigned int *Value; // rdi
  __int64 v7; // r8
  const char *v8; // r9
  PVOID *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rdx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  unsigned int v16; // edx
  __int64 v17; // rdx
  const char *v18; // r9
  USHORT v19; // dx
  unsigned int v20; // edx
  __int64 v21; // rdx
  int updated; // ebx
  __int64 v23; // rdx
  unsigned int v24; // edx
  __int64 v25; // rdx
  unsigned int v26; // edx
  __int64 v27; // rdx
  __int64 v28; // rdx
  unsigned int v29; // edx
  __int64 v30; // rdx
  unsigned int v31; // edx
  __int64 v32; // rdx
  int v33; // ebx
  int v34; // ebx
  int v35; // ebx
  int LastApiError; // ebx
  unsigned int v37; // ecx
  __int64 v38; // rcx
  unsigned int v39; // ecx
  __int64 v40; // rcx
  __int64 v41; // rdx
  _QWORD *v42; // r10
  unsigned int v43; // ecx
  __int64 v44; // rcx
  USHORT v45; // dx
  unsigned int v46; // ecx
  unsigned int v47; // ecx
  __int64 v48; // rcx
  unsigned int v49; // ecx
  __int64 v50; // rcx
  unsigned int v51; // edx
  __int64 v52; // rdx
  unsigned int v53; // edx
  __int64 v54; // rdx
  unsigned int v55; // edx
  unsigned int *v56[4]; // [rsp+30h] [rbp-20h] BYREF
  DWORD v57; // [rsp+98h] [rbp+48h] BYREF
  __int64 v58; // [rsp+A0h] [rbp+50h] BYREF
  int TlsValue; // [rsp+A8h] [rbp+58h] BYREF

  v58 = a3;
  v56[1] = (unsigned int *)-2LL;
  Value = (unsigned int *)TlsGetValue(__g_tracingTlsSlot);
  v57 = -1;
  if ( !Value )
  {
    Value = (unsigned int *)&TlsValue;
    TlsValue = 0;
    v57 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v56[2] = Value;
  if ( Value )
    ++*Value;
  v7 = 481LL;
  v8 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  v9 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_sqL(*((_QWORD *)WPP_GLOBAL_Control + 2), 55, 481, (unsigned int)&asc_1802D8060[v11], (char)a1, a2);
    v9 = (PVOID *)WPP_GLOBAL_Control;
    v7 = 481LL;
    v8 = "                                                                                                               "
         "                                                                                                               "
         "                                                                                                               "
         "                                                                                                               "
         "                                    ";
  }
  if ( a2 > 6 )
  {
    v33 = a2 - 7;
    if ( !v33 )
    {
      if ( v9 == &WPP_GLOBAL_Control || (*((_BYTE *)v9 + 28) & 8) == 0 )
        goto LABEL_132;
      v53 = 5 * (*Value + 1);
      if ( v53 > 0x1E1 )
        v54 = 0LL;
      else
        v54 = 479LL - v53;
      v18 = &asc_1802D8060[v54];
      v19 = 71;
LABEL_131:
      WPP_SF_s((TRACEHANDLE)v9[2], v19, &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids, v18);
      goto LABEL_132;
    }
    v34 = v33 - 1;
    if ( !v34 || (v35 = v34 - 1) == 0 )
    {
      if ( v9 == &WPP_GLOBAL_Control )
        goto LABEL_139;
      if ( (*((_BYTE *)v9 + 28) & 8) != 0 )
      {
        v51 = 5 * (*Value + 1);
        if ( v51 > 0x1E1 )
          v52 = 0LL;
        else
          v52 = 479LL - v51;
        WPP_SF_s((TRACEHANDLE)v9[2], 0x40u, &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids, &asc_1802D8060[v52]);
        goto LABEL_133;
      }
      goto LABEL_134;
    }
    if ( (unsigned int)(v35 - 1) > 1 )
      goto LABEL_134;
    LastApiError = TetheringGetLastApiError(
                     v9,
                     v5,
                     481LL,
                     "                                                                                                   "
                     "                                                                                                   "
                     "                                                                                                   "
                     "                                                                                                   "
                     "                                                                                    ");
    if ( LastApiError >= 0 )
    {
LABEL_132:
      LODWORD(v58) = 1;
      v56[0] = (unsigned int *)&v58;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
        (__int64)a1,
        v56);
      goto LABEL_133;
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      v37 = 5 * (*Value + 1);
      if ( v37 > 0x1E1 )
        v38 = 0LL;
      else
        v38 = 479LL - v37;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        58,
        (unsigned int)&WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        (unsigned int)&asc_1802D8060[v38],
        LastApiError);
    }
    *((_BYTE *)a1 + 200) = 0;
    switch ( LastApiError )
    {
      case -2095972349:
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v49 = 5 * (*Value + 1);
          if ( v49 > 0x1E1 )
            v50 = 0LL;
          else
            v50 = 479LL - v49;
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x3Cu,
            &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
            &asc_1802D8060[v50]);
        }
        v41 = 3LL;
        goto LABEL_118;
      case -2095972347:
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v47 = 5 * (*Value + 1);
          if ( v47 > 0x1E1 )
            v48 = 0LL;
          else
            v48 = 479LL - v47;
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x3Bu,
            &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
            &asc_1802D8060[v48]);
        }
        v41 = 2LL;
        goto LABEL_118;
      case -2095972341:
      case -2095972340:
        v42 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
          goto LABEL_97;
        v46 = 5 * (*Value + 1);
        if ( v46 > 0x1E1 )
          v44 = 0LL;
        else
          v44 = 479LL - v46;
        v45 = 61;
        break;
      case -2095972337:
        v42 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
        {
LABEL_97:
          v41 = 5LL;
LABEL_118:
          SystemSettings::DataModel::CInternetSharingSingleton::SetErrorState(a1, v41);
          goto LABEL_132;
        }
        v43 = 5 * (*Value + 1);
        if ( v43 > 0x1E1 )
          v44 = 0LL;
        else
          v44 = 479LL - v43;
        v45 = 62;
        break;
      default:
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v39 = 5 * (*Value + 1);
          if ( v39 > 0x1E1 )
            v40 = 0LL;
          else
            v40 = 479LL - v39;
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x3Fu,
            &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
            &asc_1802D8060[v40]);
        }
        v41 = 1LL;
        goto LABEL_118;
    }
    WPP_SF_s(v42[2], v45, &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids, &asc_1802D8060[v44]);
    goto LABEL_97;
  }
  if ( a2 == 6 )
  {
    if ( v9 == &WPP_GLOBAL_Control || (*((_BYTE *)v9 + 28) & 8) == 0 )
      goto LABEL_132;
    v31 = 5 * (*Value + 1);
    if ( v31 > 0x1E1 )
      v32 = 0LL;
    else
      v32 = 479LL - v31;
    v18 = &asc_1802D8060[v32];
    v19 = 70;
    goto LABEL_131;
  }
  v12 = a2 - 1;
  if ( !v12 )
  {
    if ( v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 8) != 0 )
    {
      v29 = 5 * (*Value + 1);
      if ( v29 > 0x1E1 )
        v30 = 0LL;
      else
        v30 = 479LL - v29;
      WPP_SF_s((TRACEHANDLE)v9[2], 0x38u, &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids, &asc_1802D8060[v30]);
    }
    v28 = 2LL;
    goto LABEL_52;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 8) != 0 )
    {
      v26 = 5 * (*Value + 1);
      if ( v26 > 0x1E1 )
        v27 = 0LL;
      else
        v27 = 479LL - v26;
      WPP_SF_s((TRACEHANDLE)v9[2], 0x39u, &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids, &asc_1802D8060[v27]);
    }
    v28 = 3LL;
LABEL_52:
    SystemSettings::DataModel::CInternetSharingSingleton::SetCurrentTetheringState(a1, v28, v7, v8);
    if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_SystemSettingsThresholdHandle, &InternetSharing_Sharing_Stop);
    goto LABEL_132;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    if ( v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 8) != 0 )
    {
      v24 = 5 * (*Value + 1);
      if ( v24 > 0x1E1 )
        v25 = 0LL;
      else
        v25 = 479LL - v24;
      WPP_SF_s((TRACEHANDLE)v9[2], 0x41u, &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids, &asc_1802D8060[v25]);
    }
    updated = SystemSettings::DataModel::CInternetSharingSingleton::UpdateConnectedStationsInfo(a1);
    LODWORD(v58) = 0;
    v56[0] = (unsigned int *)&v58;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
      (__int64)a1,
      v56);
    if ( updated >= 0 )
      goto LABEL_133;
    v9 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_139;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_134;
    v23 = 66LL;
LABEL_34:
    WPP_SF_D(v9[2], v23, &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids, (unsigned int)updated);
LABEL_133:
    v9 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_134;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    if ( v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 8) != 0 )
    {
      v20 = 5 * (*Value + 1);
      if ( v20 > 0x1E1 )
        v21 = 0LL;
      else
        v21 = 479LL - v20;
      WPP_SF_s((TRACEHANDLE)v9[2], 0x43u, &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids, &asc_1802D8060[v21]);
    }
    updated = SystemSettings::DataModel::CInternetSharingSingleton::UpdateConnectedStationsInfo(a1);
    LODWORD(v58) = 0;
    v56[0] = (unsigned int *)&v58;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
      (__int64)a1,
      v56);
    if ( updated >= 0 )
      goto LABEL_133;
    v9 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_139;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_134;
    v23 = 68LL;
    goto LABEL_34;
  }
  if ( v15 == 1 )
  {
    if ( v9 == &WPP_GLOBAL_Control || (*((_BYTE *)v9 + 28) & 8) == 0 )
      goto LABEL_132;
    v16 = 5 * (*Value + 1);
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    v18 = &asc_1802D8060[v17];
    v19 = 69;
    goto LABEL_131;
  }
LABEL_134:
  if ( v9 != &WPP_GLOBAL_Control && *((char *)v9 + 28) < 0 )
  {
    v55 = 5 * *Value;
    if ( v55 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v9[2],
        0x48u,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v9[2],
        0x48u,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        &asc_1802D8060[479LL - v55],
        a1);
  }
LABEL_139:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v57);
}
