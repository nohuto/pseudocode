/*
 * XREFs of ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$WluiDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z
 *     ??$WluiDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z
 *     ??$WluiSecureDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z
 *     ??$WluiSecureDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U3@U2@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444AEBU?$_tlgWrapperByVal@$00@@5455@Z
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z
 *     ??1CallWithHangTimeout@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     memset_0
 *     WLGetTSActivityId
 *     WluiDelayLocked
 *     WluiReleaseUI
 *     WluiSecureDelayLocked
 *     WluiWaitForLockScreenDismiss
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_sl
 */

__int64 __fastcall WLGeneric_DelayLock_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // r13d
  unsigned int v3; // r14d
  unsigned int v4; // r12d
  __int64 v5; // rdi
  int v6; // eax
  unsigned int v7; // edx
  CMachine *v8; // rcx
  int v9; // r9d
  unsigned __int16 v10; // dx
  unsigned __int16 v11; // dx
  int v12; // r9d
  CMachine *v13; // rcx
  bool v14; // al
  int v15; // r14d
  __int64 v16; // rcx
  BOOL IsLogonFromUnlockEnabled; // eax
  unsigned int v18; // r14d
  __int64 v19; // rdx
  CloudPCHelpers *v20; // rcx
  int *v21; // r9
  int v22; // ebx
  const char *v23; // r9
  char v24; // al
  int v25; // edi
  __int64 v26; // rcx
  __int64 v27; // r9
  bool v29; // [rsp+70h] [rbp-328h] BYREF
  bool v30[3]; // [rsp+71h] [rbp-327h] BYREF
  int LockScreenDesktop; // [rsp+74h] [rbp-324h]
  int v32; // [rsp+78h] [rbp-320h]
  unsigned int v33; // [rsp+7Ch] [rbp-31Ch] BYREF
  bool v34; // [rsp+80h] [rbp-318h] BYREF
  bool v35[3]; // [rsp+81h] [rbp-317h] BYREF
  int v36; // [rsp+84h] [rbp-314h] BYREF
  unsigned int v37; // [rsp+88h] [rbp-310h] BYREF
  unsigned int v38; // [rsp+8Ch] [rbp-30Ch] BYREF
  int v39; // [rsp+90h] [rbp-308h] BYREF
  unsigned int v40; // [rsp+94h] [rbp-304h] BYREF
  __int64 v41; // [rsp+98h] [rbp-300h] BYREF
  __int128 v42; // [rsp+A0h] [rbp-2F8h] BYREF
  __int64 v43; // [rsp+B0h] [rbp-2E8h]
  unsigned int v44; // [rsp+B8h] [rbp-2E0h]
  __int64 v45; // [rsp+C0h] [rbp-2D8h] BYREF
  GUID v46; // [rsp+D0h] [rbp-2C8h] BYREF
  __int64 v47; // [rsp+E0h] [rbp-2B8h]
  int v48; // [rsp+F0h] [rbp-2A8h]
  GUID v49; // [rsp+100h] [rbp-298h] BYREF
  __int64 v50; // [rsp+110h] [rbp-288h]
  GUID v51; // [rsp+120h] [rbp-278h] BYREF
  unsigned __int16 v52[264]; // [rsp+140h] [rbp-258h] BYREF

  v45 = (__int64)a1;
  v2 = 0;
  v3 = 0;
  v32 = 0;
  v4 = 0;
  v5 = *((_QWORD *)a1 + 1);
  v29 = 1;
  v37 = 0;
  v6 = IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v5, 0);
  v39 = v6;
  LockScreenDesktop = 0;
  v7 = *((_DWORD *)a1 + 12);
  v40 = v7;
  v42 = 0LL;
  v43 = 0LL;
  v41 = 0LL;
  v51 = 0LL;
  v33 = -1;
  v30[0] = 0;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC1u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    v8 = WPP_GLOBAL_Control;
    v6 = v39;
    v7 = v40;
  }
  v9 = *((_DWORD *)a1 + 16);
  if ( v9 == 34 )
  {
    WlLockGetDelayLockInterval((struct _WLSM_GLOBAL_CONTEXT *)v5, &v33);
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC2u,
        (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
        v33);
      v8 = WPP_GLOBAL_Control;
    }
    if ( v33 == -1 )
    {
      if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v8 + 7) & 0x4000) == 0 || *((_BYTE *)v8 + 25) < 4u )
      {
        goto LABEL_16;
      }
      v10 = 195;
LABEL_15:
      WPP_SF_(*((_QWORD *)v8 + 2), v10, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
LABEL_16:
      v4 = 0;
LABEL_119:
      v14 = v29;
LABEL_120:
      v22 = LockScreenDesktop;
      goto LABEL_121;
    }
    if ( !v33 )
    {
      if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v8 + 7) & 0x4000) == 0 || *((_BYTE *)v8 + 25) < 4u )
      {
        goto LABEL_23;
      }
      v11 = 196;
      v12 = 0;
LABEL_22:
      WPP_SF_d(*((_QWORD *)v8 + 2), v11, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids, v12);
LABEL_23:
      *((_QWORD *)&v42 + 1) = 0x300000001LL;
LABEL_118:
      v4 = 12;
      goto LABEL_119;
    }
    CUser::StopUserPresencePolling(*(CUser **)(v5 + 32), 0);
    if ( byte_1400E080B )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
LABEL_40:
        if ( v39 )
        {
          if ( v13 != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)v13 + 7) & 0x4000) != 0
            && *((_BYTE *)v13 + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)v13 + 2), 0xC8u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
          }
          byte_1400E080A = 1;
          v14 = 0;
          goto LABEL_120;
        }
        goto LABEL_55;
      }
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC7u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC5u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
      }
      *(_QWORD *)v51.Data4 = 0x400000002LL;
      v49 = v51;
      v50 = v41;
      v2 = ToSetIRTimeout(1000 * v33, (__int64)&v49);
      v44 = v2;
      if ( v2 )
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_23;
        }
        v11 = 198;
        v12 = v2;
        goto LABEL_22;
      }
      byte_1400E080B = 1;
    }
    v13 = WPP_GLOBAL_Control;
    goto LABEL_40;
  }
  if ( v9 != 36 )
  {
    if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x4000) != 0 && *((_BYTE *)v8 + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)v8 + 2), 0xCBu, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids, v9);
    }
    DWORD2(v42) = 1;
    goto LABEL_118;
  }
  if ( v7 == 1 )
  {
    if ( v6 )
    {
      if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x4000) != 0 && *((_BYTE *)v8 + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)v8 + 2), 0xC9u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
      }
      *((_QWORD *)&v42 + 1) = 0x100000002LL;
      goto LABEL_118;
    }
    CUser::StopUserPresencePolling(*(CUser **)(v5 + 32), 0);
    *(_QWORD *)v51.Data4 = 0x200000002LL;
    v46 = v51;
    v47 = v41;
    ToSetTimeout(5000, (__int64)&v46);
    v30[0] = 1;
  }
  else if ( v6 )
  {
    if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v8 + 7) & 0x4000) == 0 || *((_BYTE *)v8 + 25) < 4u )
    {
      goto LABEL_16;
    }
    v10 = 202;
    goto LABEL_15;
  }
LABEL_55:
  *(_DWORD *)(*(_QWORD *)(v5 + 16) + 328LL) = 1;
  WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
  CSession::CaptureInputDesktopForLockScreen(*(CSession **)(v5 + 16));
  v15 = 16;
  v36 = 16;
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v5 + 32) + 528LL) == 1 )
    {
      v15 = 24;
      v36 = 24;
    }
  }
  else
  {
    IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled((CSession *)v16, (void *)v5);
    v16 = 16LL;
    if ( IsLogonFromUnlockEnabled )
    {
      v16 = 24LL;
    }
    v15 = v16;
    v36 = v16;
  }
  LockScreenDesktop = CSession::GetLockScreenDesktop(v16, (struct _WLSM_GLOBAL_CONTEXT *)v5);
  v48 = LockScreenDesktop;
  if ( LockScreenDesktop == 2 )
  {
    memset_0(v52, 0, 0x208uLL);
    CUser::GetUserSidString(*(CUser **)(v5 + 32), v52);
    RecordBlackboxInfo(L"WluiDelayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v5);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(&v46, 0);
      v18 = WluiDelayLocked(v15, (__int64)v52, *(void **)(*(_QWORD *)(v5 + 16) + 336LL));
      v33 = v18;
      v38 = v18;
      CallWithHangTimeout::~CallWithHangTimeout((_TP_TIMER **)&v46);
    }
    else
    {
      v33 = WluiDelayLocked(v15, (__int64)v52, *(void **)(*(_QWORD *)(v5 + 16) + 336LL));
      v38 = v33;
      v18 = v33;
    }
    RecordBlackboxInfo(L"WluiDelayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v5);
    WinlogonProvider::WluiDelayLocked<enum _WLUI_REQUEST_FLAGS &,unsigned long &>(&v36, (int *)&v38);
    if ( !v18 )
    {
      WlAccessibilitySwitchDesktop(v5, 2, 0, 0);
      LockWindowStation(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 96LL));
      RecordBlackboxInfo(L"WluiDelayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v5);
      v32 = WluiWaitForLockScreenDismiss(&v37);
      LODWORD(v41) = v32;
      RecordBlackboxInfo(L"WluiDelayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v5);
      WinlogonProvider::WluiDelayLocked_WaitForDismiss<unsigned long &>((int *)&v41);
      UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 96LL));
    }
  }
  else
  {
    WlAccessibilitySwitchDesktop(v5, 0, 0, 0);
    RecordBlackboxInfo(L"WluiSecureDelayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v5);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(&v46, 0);
      v18 = WluiSecureDelayLocked(v15, *(void **)(*(_QWORD *)(v5 + 16) + 336LL));
      v33 = v18;
      v38 = v18;
      CallWithHangTimeout::~CallWithHangTimeout((_TP_TIMER **)&v46);
    }
    else
    {
      v33 = WluiSecureDelayLocked(v15, *(void **)(*(_QWORD *)(v5 + 16) + 336LL));
      v38 = v33;
      v18 = v33;
    }
    RecordBlackboxInfo(L"WluiSecureDelayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v5);
    WinlogonProvider::WluiSecureDelayLocked<enum _WLUI_REQUEST_FLAGS &,unsigned long &>(&v36, (int *)&v38);
    if ( !v18 )
    {
      RecordBlackboxInfo(L"WluiSecureDelayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v5);
      v32 = WluiWaitForLockScreenDismiss(&v37);
      LODWORD(v41) = v32;
      RecordBlackboxInfo(L"WluiSecureDelayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v5);
      WinlogonProvider::WluiSecureDelayLocked_WaitForDismiss<unsigned long &>((int *)&v41);
    }
  }
  if ( v30[0] )
  {
    ToResetTimeout();
  }
  *(_DWORD *)(*(_QWORD *)(v5 + 16) + 328LL) = 0;
  ResetEvent(*(HANDLE *)(*(_QWORD *)(v5 + 16) + 336LL));
  if ( v18 )
  {
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0 )
    {
      v22 = LockScreenDesktop;
    }
    else
    {
      v22 = LockScreenDesktop;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v23 = "WluiDelayLocked";
        if ( LockScreenDesktop != 2 )
        {
          v23 = "WluiSecureDelayLocked";
        }
        WPP_SF_sl(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCCu,
          (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
          v23,
          0);
      }
    }
    v4 = 1;
    DWORD2(v42) = 1;
LABEL_88:
    v3 = v33;
    v14 = v29;
LABEL_121:
    v25 = v32;
    goto LABEL_122;
  }
  if ( v37 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCDu, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    }
    DWORD2(v42) = 1;
    v3 = v33;
    goto LABEL_118;
  }
  if ( !v32 )
  {
    v22 = LockScreenDesktop;
    if ( LockScreenDesktop != 2 )
    {
      v24 = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v20, v19, 0LL, v21);
      WlDisplayStatusByResourceId(v24 != 0 ? 7140 : 1002, 4, 0x10u, 0LL);
      WlAccessibilitySwitchDesktop(v5, 2, 0x3E8u, 0x41u);
    }
    RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v5);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(&v46, 0);
      WluiReleaseUI();
      CallWithHangTimeout::~CallWithHangTimeout((_TP_TIMER **)&v46);
    }
    else
    {
      WluiReleaseUI();
    }
    RecordBlackboxInfo(L"WluiReleaseUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v5);
    goto LABEL_88;
  }
  v25 = v32;
  if ( v32 == 995 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCEu, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    }
    v14 = 0;
    v2 = 0;
    v44 = 0;
    v3 = v33;
    v22 = LockScreenDesktop;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCFu,
        (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
        v32);
    }
    v4 = 1;
    DWORD2(v42) = 1;
    v3 = v33;
    v22 = LockScreenDesktop;
    v14 = v29;
  }
LABEL_122:
  if ( v14 )
  {
    if ( v4 == 12 || v4 == 1 )
    {
      g_fIgnoreLockEvent = 1;
      WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
    }
    v2 = WlStateMachineSetSignal(v4, (struct _StateMachineSignalData *)&v42);
  }
  if ( *(_DWORD *)(v45 + 64) == 36 && v40 == 1 )
  {
    v51 = 0LL;
    WLGetTSActivityId(&v51);
    if ( (unsigned int)dword_1400DD778 > 4 && tlgKeywordOn((__int64)&dword_1400DD778, 0x400000000000LL) )
    {
      v30[0] = v25 == 995;
      v29 = v25 == 0;
      v40 = v37;
      v34 = v3 == 0;
      v35[0] = v22 == 2;
      LODWORD(v41) = v25;
      v37 = v3;
      v36 = v2;
      v45 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v26,
        byte_1400C8E41,
        &v51,
        v27,
        (__int64)&v45,
        (__int64)&v36,
        (__int64)&v37,
        (__int64)&v41,
        (__int64)&v39,
        (__int64)v35,
        (__int64)&v34,
        (__int64)&v40,
        (__int64)&v29,
        (__int64)v30);
    }
  }
  return v2;
}
