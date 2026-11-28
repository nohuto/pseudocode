/*
 * XREFs of ?_ReadInProfileList@CWifiProfileHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x180095C70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A04C (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18002BF14 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ?InternalClose@?$HandleT@UWlanHandleTraits@HandleTraits@DataModel@SystemSettings@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1800900E0 (-InternalClose@-$HandleT@UWlanHandleTraits@HandleTraits@DataModel@SystemSettings@@@Wrappers@WRL@.c)
 *     ?_RefreshCachedInterfaceList@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAX@Z @ 0x180096098 (-_RefreshCachedInterfaceList@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAX@Z.c)
 *     ?_RefreshProfilesForInterface@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@@Z @ 0x1800963BC (-_RefreshProfilesForInterface@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@@.c)
 *     WPP_SF_sPP @ 0x1800997BC (WPP_SF_sPP.c)
 *     WPP_SF_s_guid_d @ 0x180099DFC (WPP_SF_s_guid_d_ea_180099DFC.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CWifiProfileHelper::_ReadInProfileList(
        SystemSettings::DataModel::CWifiProfileHelper *this)
{
  RTL_SRWLOCK *Value; // rbx
  unsigned int v3; // ecx
  signed int v4; // eax
  signed int refreshed; // edi
  PVOID *v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // rdx
  __int64 v9; // r12
  int v10; // edx
  int v11; // r8d
  PVOID *v12; // r10
  __int64 v13; // rax
  __int64 v14; // rcx
  struct _GUID *v15; // rsi
  struct _GUID *v16; // r15
  int v17; // eax
  unsigned int v18; // ecx
  __int64 v19; // rcx
  unsigned int v20; // edx
  __int64 v21; // r14
  int LastError; // eax
  __int64 v24; // [rsp+28h] [rbp-39h]
  char v25[8]; // [rsp+30h] [rbp-31h]
  __int64 v26; // [rsp+38h] [rbp-29h] BYREF
  void **v27; // [rsp+40h] [rbp-21h] BYREF
  HANDLE phClientHandle; // [rsp+48h] [rbp-19h] BYREF
  signed int v29; // [rsp+50h] [rbp-11h]
  DWORD pdwNegotiatedVersion; // [rsp+54h] [rbp-Dh] BYREF
  int TlsValue; // [rsp+58h] [rbp-9h] BYREF
  __int64 v32; // [rsp+60h] [rbp-1h]
  RTL_SRWLOCK *v33[3]; // [rsp+68h] [rbp+7h] BYREF
  struct _GUID v34; // [rsp+80h] [rbp+1Fh] BYREF

  v33[2] = (RTL_SRWLOCK *)-2LL;
  Value = (RTL_SRWLOCK *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v26) = -1;
  if ( !Value )
  {
    Value = (RTL_SRWLOCK *)&TlsValue;
    TlsValue = 0;
    LODWORD(v26) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v33[1] = Value;
  if ( Value )
    ++LODWORD(Value->Ptr);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * LODWORD(Value->Ptr);
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x48u,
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
        0x48u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[479LL - v3],
        this);
  }
  pdwNegotiatedVersion = 0;
  v27 = &Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::WlanHandleTraits>::`vftable';
  phClientHandle = 0LL;
  v4 = WlanOpenHandle(2u, 0LL, &pdwNegotiatedVersion, &phClientHandle);
  refreshed = v4;
  if ( v4 > 0 )
    refreshed = (unsigned __int16)v4 | 0x80070000;
  if ( refreshed >= 0 )
  {
    v9 = 0LL;
    refreshed = SystemSettings::DataModel::CWifiProfileHelper::_RefreshCachedInterfaceList(this, phClientHandle);
    v29 = refreshed;
    if ( refreshed >= 0 )
    {
      Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)this + 27, v33);
      v9 = *((_QWORD *)this + 29);
      v32 = v9;
      v15 = (struct _GUID *)*((_QWORD *)this + 28);
      v16 = &v15[v9];
      if ( v15 != v16 )
      {
        do
        {
          v34 = *v15;
          v17 = SystemSettings::DataModel::CWifiProfileHelper::_RefreshProfilesForInterface(this, phClientHandle, &v34);
          if ( v17 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            WPP_SF_s_guid_d(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)&v34, v17);
          ++v15;
        }
        while ( v15 != v16 );
        refreshed = v29;
        v9 = v32;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(v33);
    }
    else
    {
      v12 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      {
LABEL_41:
        WinSqmSetDWORD(0LL, 12746LL, *((unsigned int *)this + 46));
LABEL_42:
        v6 = (PVOID *)WPP_GLOBAL_Control;
        goto LABEL_43;
      }
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      {
LABEL_35:
        if ( v12 != &WPP_GLOBAL_Control && (*((_BYTE *)v12 + 28) & 8) != 0 )
        {
          v18 = 5 * (LODWORD(Value->Ptr) + 1);
          if ( v18 > 0x1E1 )
            v19 = 0LL;
          else
            v19 = 479LL - v18;
          WPP_SF_sPP(
            (unsigned int)v12[2],
            v10,
            v11,
            (unsigned int)&asc_1802DA530[v19],
            *((_QWORD *)this + 23),
            v9,
            v26,
            v27);
        }
        goto LABEL_41;
      }
      v13 = (unsigned int)(5 * (LODWORD(Value->Ptr) + 1));
      if ( (unsigned int)v13 > 0x1E1 )
        v14 = 0LL;
      else
        v14 = 479 - v13;
      LODWORD(v24) = refreshed;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Au,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[v14],
        v24);
    }
    v12 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_35;
  }
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_49;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v7 = 5 * (LODWORD(Value->Ptr) + 1);
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    LODWORD(v24) = refreshed;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x49u,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v8],
      v24);
    goto LABEL_42;
  }
LABEL_43:
  if ( v6 != &WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
  {
    v20 = 5 * LODWORD(Value->Ptr);
    if ( v20 > 0x1E1 )
      v21 = 0LL;
    else
      v21 = 479LL - v20;
    *(_DWORD *)v25 = refreshed;
    WPP_SF_sqd(
      (TRACEHANDLE)v6[2],
      0x4Du,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v21],
      this,
      *(_QWORD *)v25);
  }
LABEL_49:
  v27 = &Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::WlanHandleTraits>::`vftable';
  if ( phClientHandle )
  {
    if ( !Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::WlanHandleTraits>::InternalClose((__int64)&v27) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      __debugbreak();
    }
    phClientHandle = 0LL;
  }
  if ( Value )
    --LODWORD(Value->Ptr);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v26);
  return (unsigned int)refreshed;
}
