/*
 * XREFs of ?DoGenericAsyncWork@CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18008ADE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x18001F250 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ?FreeProfileList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAXPEAUPROFILE_INFO@23@@Z @ 0x18008C3FC (-FreeProfileList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAXPEAUPROFILE_INFO@.c)
 *     ?GetCachedProfileList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAUPROFILE_INFO@23@@Z @ 0x18008C624 (-GetCachedProfileList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAU.c)
 *     ?RefreshCachedProfileList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180091424 (-RefreshCachedProfileList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?_AddItemToList@CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@AEAAJPEAUPROFILE_INFO@23@@Z @ 0x180093650 (-_AddItemToList@CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@AEAAJPEAUPR.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CConnectionNetworkProfileCollectionSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CConnectionNetworkProfileCollectionSetting *this)
{
  int *Value; // rbx
  PVOID *v3; // rcx
  unsigned int v4; // edx
  int CachedProfileList; // r14d
  int refreshed; // r8d
  unsigned int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // r15
  __int64 v12; // r12
  unsigned int v13; // ecx
  __int64 v14; // rcx
  unsigned int v15; // ecx
  __int64 v16; // rcx
  unsigned int v17; // edx
  __int64 v18; // rsi
  __int64 v19; // [rsp+20h] [rbp-20h]
  int v20; // [rsp+28h] [rbp-18h]
  DWORD v21; // [rsp+80h] [rbp+40h] BYREF
  int TlsValue; // [rsp+88h] [rbp+48h] BYREF
  unsigned __int64 v23; // [rsp+90h] [rbp+50h] BYREF
  struct SystemSettings::DataModel::PROFILE_INFO *v24; // [rsp+98h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v21 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v21 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xD0u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xD0u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[479LL - v4],
        this);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  CachedProfileList = 0;
  if ( !*((_BYTE *)this + 232) )
  {
    Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_DWORD **)this + 23));
    refreshed = SystemSettings::DataModel::CNetworkProfileHelperSingleton::RefreshCachedProfileList(*((SystemSettings::DataModel::CNetworkProfileHelperSingleton **)this + 28));
    if ( refreshed < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      v7 = 5 * (*Value + 1);
      if ( v7 > 0x1E1 )
        v8 = 0LL;
      else
        v8 = 479LL - v7;
      LODWORD(v19) = refreshed;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xD1u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[v8],
        v19);
    }
    CachedProfileList = SystemSettings::DataModel::CNetworkProfileHelperSingleton::GetCachedProfileList(
                          *((SystemSettings::DataModel::CNetworkProfileHelperSingleton **)this + 28),
                          &v23,
                          &v24);
    if ( CachedProfileList >= 0 )
    {
      v11 = 0LL;
      if ( v23 )
      {
        v12 = 0LL;
        do
        {
          if ( CachedProfileList < 0 )
            break;
          CachedProfileList = SystemSettings::DataModel::CConnectionNetworkProfileCollectionSetting::_AddItemToList(
                                this,
                                (struct _GUID *)((char *)v24 + v12));
          if ( CachedProfileList < 0
            && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            v13 = 5 * (*Value + 1);
            if ( v13 > 0x1E1 )
              v14 = 0LL;
            else
              v14 = 479LL - v13;
            LODWORD(v19) = CachedProfileList;
            WPP_SF_sD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xD3u,
              &WPP_7e270e540b70192176858806ac391d41_Traceguids,
              &asc_1802DA530[v14],
              v19);
          }
          ++v11;
          v12 += 532LL;
        }
        while ( v11 < v23 );
      }
      SystemSettings::DataModel::CNetworkProfileHelperSingleton::FreeProfileList(
        *((SystemSettings::DataModel::CNetworkProfileHelperSingleton **)this + 28),
        v24);
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      v9 = (unsigned int)(5 * (*Value + 1));
      if ( (unsigned int)v9 > 0x1E1 )
        v10 = 0LL;
      else
        v10 = 479 - v9;
      LODWORD(v19) = CachedProfileList;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xD2u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[v10],
        v19);
    }
    *((_BYTE *)this + 232) = 1;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v15 = 5 * (*Value + 1);
      if ( v15 > 0x1E1 )
        v16 = 0LL;
      else
        v16 = 479LL - v15;
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xD4u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[v16]);
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"Value");
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)L"IsApplicable");
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v3 != &WPP_GLOBAL_Control && *((char *)v3 + 28) < 0 )
  {
    v17 = 5 * *Value;
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    v20 = CachedProfileList;
    WPP_SF_sqd(
      (TRACEHANDLE)v3[2],
      0xD5u,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v18],
      this,
      v20,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
}
