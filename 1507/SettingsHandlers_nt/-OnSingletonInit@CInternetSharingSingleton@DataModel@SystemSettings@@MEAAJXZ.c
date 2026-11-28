/*
 * XREFs of ?OnSingletonInit@CInternetSharingSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180072480
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA?AW4ErrorType@123@XZ @ 0x18006F618 (-ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA-AW4ErrorType@123@XZ.c)
 *     ?RefreshConnectionStatus@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180072894 (-RefreshConnectionStatus@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?RegisterTetheringNotifications@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180072C90 (-RegisterTetheringNotifications@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?SetErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4ErrorType@123@@Z @ 0x180072F70 (-SetErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAXW4ErrorType@123@@Z.c)
 *     ?UpdateConnectedStationsInfo@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180074634 (-UpdateConnectedStationsInfo@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?UpdateCurrentTetheringState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180074914 (-UpdateCurrentTetheringState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?UpdateRemoteStartSettingFromRegistry@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180074AE8 (-UpdateRemoteStartSettingFromRegistry@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAJX.c)
 *     ?_DetermineIfMbnIsConnectable@CInternetSharingSingleton@DataModel@SystemSettings@@IEAAXXZ @ 0x180074FAC (-_DetermineIfMbnIsConnectable@CInternetSharingSingleton@DataModel@SystemSettings@@IEAAXXZ.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     WPP_SF_sL @ 0x180076294 (WPP_SF_sL.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 *     ?Register@?$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18013B250 (-Register@-$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataMode.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CInternetSharingSingleton::OnSingletonInit(
        SystemSettings::DataModel::CInternetSharingSingleton *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  int refreshed; // esi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  unsigned int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // rdx
  int updated; // eax
  int v11; // eax
  int v12; // eax
  PVOID *v13; // rcx
  unsigned int v14; // edx
  __int64 v15; // rdx
  char *v16; // r9
  int v17; // edx
  unsigned int v18; // edx
  __int64 v19; // rdx
  unsigned int v20; // edx
  int v22; // [rsp+90h] [rbp+8h] BYREF
  DWORD v23; // [rsp+98h] [rbp+10h] BYREF
  int TlsValue; // [rsp+A0h] [rbp+18h] BYREF
  int *v25; // [rsp+A8h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v23 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v23 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v25 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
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
        0xDu,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        &asc_1802D8060[479LL - v3],
        this);
  }
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ProfileHelperNotificationType>::Register(*((void **)this + 28));
  *((_BYTE *)this + 232) = 1;
  refreshed = SystemSettings::DataModel::CInternetSharingSingleton::RefreshConnectionStatus(this);
  if ( refreshed < 0 )
  {
LABEL_61:
    v13 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_62;
  }
  SystemSettings::DataModel::CInternetSharingSingleton::_DetermineIfMbnIsConnectable(this);
  refreshed = TetheringInitApi();
  if ( refreshed >= 0 )
  {
    *((_BYTE *)this + 241) = 1;
    *((_BYTE *)this + 233) = 1;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v5 = 5 * (*Value + 1);
      if ( v5 > 0x1E1 )
        v6 = 0LL;
      else
        v6 = 479LL - v5;
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        &asc_1802D8060[v6]);
    }
    refreshed = TetheringIsAllowed((char *)this + 204, &v22);
    if ( refreshed >= 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v7 = 5 * (*Value + 1);
        if ( v7 > 0x1E1 )
          v8 = 0LL;
        else
          v8 = 479LL - v7;
        WPP_SF_sL(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          15,
          (_DWORD)WPP_GLOBAL_Control,
          (unsigned int)&asc_1802D8060[v8],
          v22);
      }
      if ( v22 == 1 )
      {
        v9 = 0LL;
        goto LABEL_35;
      }
      if ( v22 == 2 )
      {
        v9 = 8LL;
        goto LABEL_35;
      }
      if ( v22 != 3 )
      {
        if ( v22 == 4 )
        {
          v9 = 4LL;
          goto LABEL_35;
        }
        if ( v22 == 5 )
        {
          v9 = 6LL;
LABEL_35:
          SystemSettings::DataModel::CInternetSharingSingleton::SetErrorState(this, v9);
          if ( !(unsigned int)SystemSettings::DataModel::CInternetSharingSingleton::ErrorState((__int64)this) )
          {
            SystemSettings::DataModel::CInternetSharingSingleton::RegisterTetheringNotifications(this);
            updated = SystemSettings::DataModel::CInternetSharingSingleton::UpdateCurrentTetheringState(this);
            if ( updated < 0
              && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                16LL,
                &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
                (unsigned int)updated);
            }
            v11 = SystemSettings::DataModel::CInternetSharingSingleton::UpdateConnectedStationsInfo(this);
            if ( v11 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                17LL,
                &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
                (unsigned int)v11);
            v12 = SystemSettings::DataModel::CInternetSharingSingleton::UpdateRemoteStartSettingFromRegistry(this);
            refreshed = v12;
            if ( v12 < 0 )
            {
              v13 = (PVOID *)WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
                goto LABEL_67;
              if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
                goto LABEL_62;
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                18LL,
                &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
                (unsigned int)v12);
            }
          }
          goto LABEL_61;
        }
      }
      v9 = 1LL;
      goto LABEL_35;
    }
    v13 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_67;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_62;
    v14 = 5 * (*Value + 1);
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    v16 = &asc_1802D8060[v15];
    v17 = 19;
    goto LABEL_54;
  }
  v13 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_67;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v18 = 5 * (*Value + 1);
    if ( v18 > 0x1E1 )
      v19 = 0LL;
    else
      v19 = 479LL - v18;
    v16 = &asc_1802D8060[v19];
    v17 = 20;
LABEL_54:
    WPP_SF_sD(
      (unsigned int)v13[2],
      v17,
      (unsigned int)&WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
      (_DWORD)v16,
      refreshed);
    v13 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_62:
  if ( v13 != &WPP_GLOBAL_Control && *((char *)v13 + 28) < 0 )
  {
    v20 = 5 * *Value;
    if ( v20 > 0x1E1 )
      WPP_SF_sqd(
        (TRACEHANDLE)v13[2],
        0x15u,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this,
        refreshed,
        -2LL);
    else
      WPP_SF_sqd(
        (TRACEHANDLE)v13[2],
        0x15u,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        &asc_1802D8060[479LL - v20],
        this,
        refreshed,
        -2LL);
  }
LABEL_67:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v23);
  return (unsigned int)refreshed;
}
