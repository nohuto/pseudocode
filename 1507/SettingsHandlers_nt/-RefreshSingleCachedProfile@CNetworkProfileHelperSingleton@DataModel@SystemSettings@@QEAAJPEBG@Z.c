/*
 * XREFs of ?RefreshSingleCachedProfile@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x180091628
 * Callers:
 *     ?DoGenericAsyncWork@CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18008AB40 (-DoGenericAsyncWork@CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005D20 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180008C30 (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x18004ACE8 (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ?_RemoveProfileFromCachedList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@AEAAJAEBUPROFILE_INFO@23@@Z @ 0x1800967A8 (-_RemoveProfileFromCachedList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@AEAAJAEBU.c)
 *     ?_UpdateCachedProfile@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@AEAAJAEBUPROFILE_INFO@23@@Z @ 0x180096BF4 (-_UpdateCachedProfile@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@AEAAJAEBUPROFILE_.c)
 *     WPP_SF_sSd @ 0x180099A4C (WPP_SF_sSd.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CNetworkProfileHelperSingleton::RefreshSingleCachedProfile(
        RTL_SRWLOCK *this,
        char *a2)
{
  unsigned int *Value; // rdi
  unsigned int v5; // ecx
  int updated; // ebx
  unsigned int v7; // ecx
  __int64 v8; // rcx
  _QWORD *v9; // r8
  unsigned int v10; // ecx
  __int64 v11; // rsi
  __int64 v13; // [rsp+28h] [rbp-E0h]
  __int64 v14; // [rsp+30h] [rbp-D8h]
  char v15[4]; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v16; // [rsp+3Ch] [rbp-CCh] BYREF
  RTL_SRWLOCK *v17; // [rsp+40h] [rbp-C8h] BYREF
  __int64 TlsValue; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int *v19[3]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v20[16]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 v21[256]; // [rsp+78h] [rbp-90h] BYREF
  char v22; // [rsp+278h] [rbp+170h]

  v19[1] = (unsigned int *)-2LL;
  Value = (unsigned int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = (unsigned int *)&TlsValue;
    LODWORD(TlsValue) = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v19[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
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
        0x11u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[479LL - v5],
        this);
  }
  updated = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, char *, char *))this->Ptr + 7))(this, a2, v15);
  if ( updated >= 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_sSd(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a2, v15[0]);
    wil::srwlock::lock_exclusive(this + 21, &v17);
    memset_0(v20, 0, 0x214uLL);
    updated = StringCchCopyW((char *)v21, 256LL, a2);
    if ( updated < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        v7 = 5 * (*Value + 1);
        if ( v7 > 0x1E1 )
          v8 = 0LL;
        else
          v8 = 479LL - v7;
        LODWORD(v13) = updated;
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x14u,
          &WPP_7e270e540b70192176858806ac391d41_Traceguids,
          &asc_1802DA530[v8],
          v13);
      }
      goto LABEL_35;
    }
    if ( *(_DWORD *)v15 == 1 )
    {
      v22 = 1;
    }
    else
    {
      v22 = 0;
      if ( *(_DWORD *)v15 == 3 )
      {
        updated = SystemSettings::DataModel::CNetworkProfileHelperSingleton::_RemoveProfileFromCachedList(
                    (SystemSettings::DataModel::CNetworkProfileHelperSingleton *)this,
                    (const struct SystemSettings::DataModel::PROFILE_INFO *)v20);
        if ( updated >= 0 )
          goto LABEL_35;
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
          goto LABEL_35;
LABEL_34:
        WPP_SF_sSd(v9[2], (__int64)a2, updated);
LABEL_35:
        Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v17);
        goto LABEL_36;
      }
    }
    updated = SystemSettings::DataModel::CNetworkProfileHelperSingleton::_UpdateCachedProfile(
                (SystemSettings::DataModel::CNetworkProfileHelperSingleton *)this,
                (const struct SystemSettings::DataModel::PROFILE_INFO *)v20);
    if ( updated >= 0 )
      goto LABEL_35;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_35;
    goto LABEL_34;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_sSd(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)a2, updated);
LABEL_36:
  LODWORD(v17) = 1;
  v19[0] = (unsigned int *)&v17;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
    (__int64)this,
    v19);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    LODWORD(v14) = updated;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v11],
      this,
      v14);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return (unsigned int)updated;
}
