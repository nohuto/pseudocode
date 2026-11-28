/*
 * XREFs of ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140068410
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U3@U2@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444AEBU?$_tlgWrapperByVal@$00@@5455@Z @ 0x140001E50 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U-$_tlgWrapperByVal@$00@@U3@.c)
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x14000D810 (-WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x14000DE90 (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E0D0 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140012C60 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140012E60 (-ToResetTimeout@@YAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140015A10 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400174CC (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140029510 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ @ 0x14002A87C (-IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002BE10 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     _tlgKeywordOn @ 0x140032080 (_tlgKeywordOn.c)
 *     WluiWaitForLockScreenDismiss @ 0x1400320B0 (WluiWaitForLockScreenDismiss.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140032480 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x14003322C (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     WluiReleaseUI @ 0x140040FE0 (WluiReleaseUI.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140043B74 (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     WluiDelayLocked @ 0x140046408 (WluiDelayLocked.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x14004A5E0 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x14004D888 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ @ 0x14004F29C (-CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ.c)
 *     WLGetTSActivityId @ 0x140052B34 (WLGetTSActivityId.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400604A0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140062C30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140062C30.c)
 *     ??$WluiDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140066380 (--$WluiDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@.c)
 *     ??$WluiDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140066440 (--$WluiDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ??$WluiSecureDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x1400664E0 (--$WluiSecureDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_.c)
 *     ??$WluiSecureDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x1400665A0 (--$WluiSecureDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     WPP_SF_sl @ 0x14006BC00 (WPP_SF_sl_ea_14006BC00.c)
 *     ?ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14008A8C0 (-ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     WluiSecureDelayLocked @ 0x1400A8534 (WluiSecureDelayLocked.c)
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
  unsigned int v15; // r14d
  __int64 v16; // rcx
  BOOL IsLogonFromUnlockEnabled; // eax
  unsigned int v18; // r14d
  __int64 v19; // rdx
  CloudPCHelpers *v20; // rcx
  int v21; // ebx
  const char *v22; // r9
  char v23; // al
  int v24; // edi
  __int64 v25; // rcx
  __int64 v26; // r9
  bool v28; // [rsp+70h] [rbp-328h] BYREF
  bool v29[3]; // [rsp+71h] [rbp-327h] BYREF
  int LockScreenDesktop; // [rsp+74h] [rbp-324h]
  int v31; // [rsp+78h] [rbp-320h]
  unsigned int v32; // [rsp+7Ch] [rbp-31Ch] BYREF
  bool v33; // [rsp+80h] [rbp-318h] BYREF
  bool v34[3]; // [rsp+81h] [rbp-317h] BYREF
  int v35; // [rsp+84h] [rbp-314h] BYREF
  unsigned int v36; // [rsp+88h] [rbp-310h] BYREF
  unsigned int v37; // [rsp+8Ch] [rbp-30Ch] BYREF
  int v38; // [rsp+90h] [rbp-308h] BYREF
  unsigned int v39; // [rsp+94h] [rbp-304h] BYREF
  __int64 v40; // [rsp+98h] [rbp-300h] BYREF
  __int128 v41; // [rsp+A0h] [rbp-2F8h] BYREF
  __int64 v42; // [rsp+B0h] [rbp-2E8h]
  unsigned int v43; // [rsp+B8h] [rbp-2E0h]
  __int64 v44; // [rsp+C0h] [rbp-2D8h] BYREF
  __int128 v45; // [rsp+D0h] [rbp-2C8h] BYREF
  __int64 v46; // [rsp+E0h] [rbp-2B8h]
  int v47; // [rsp+F0h] [rbp-2A8h]
  __int128 v48; // [rsp+100h] [rbp-298h] BYREF
  __int64 v49; // [rsp+110h] [rbp-288h]
  _OWORD v50[2]; // [rsp+120h] [rbp-278h] BYREF
  unsigned __int16 v51[264]; // [rsp+140h] [rbp-258h] BYREF

  v44 = (__int64)a1;
  v2 = 0;
  v3 = 0;
  v31 = 0;
  v4 = 0;
  v5 = *((_QWORD *)a1 + 1);
  v28 = 1;
  v36 = 0;
  v6 = IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v5, 0);
  v38 = v6;
  LockScreenDesktop = 0;
  v7 = *((_DWORD *)a1 + 12);
  v39 = v7;
  v41 = 0LL;
  v42 = 0LL;
  v40 = 0LL;
  v50[0] = 0LL;
  v32 = -1;
  v29[0] = 0;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC1u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    v8 = WPP_GLOBAL_Control;
    v6 = v38;
    v7 = v39;
  }
  v9 = *((_DWORD *)a1 + 16);
  if ( v9 == 34 )
  {
    WlLockGetDelayLockInterval((struct _WLSM_GLOBAL_CONTEXT *)v5, &v32);
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC2u,
        (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
        v32);
      v8 = WPP_GLOBAL_Control;
    }
    if ( v32 == -1 )
    {
      if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v8 + 7) & 0x4000) == 0 || *((_BYTE *)v8 + 25) < 4u )
        goto LABEL_16;
      v10 = 195;
LABEL_15:
      WPP_SF_(*((_QWORD *)v8 + 2), v10, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
LABEL_16:
      v4 = 0;
LABEL_119:
      v14 = v28;
LABEL_120:
      v21 = LockScreenDesktop;
      goto LABEL_121;
    }
    if ( !v32 )
    {
      if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v8 + 7) & 0x4000) == 0 || *((_BYTE *)v8 + 25) < 4u )
        goto LABEL_23;
      v11 = 196;
      v12 = 0;
LABEL_22:
      WPP_SF_d(*((_QWORD *)v8 + 2), v11, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids, v12);
LABEL_23:
      *((_QWORD *)&v41 + 1) = 0x300000001LL;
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
        if ( v38 )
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
      *((_QWORD *)&v50[0] + 1) = 0x400000002LL;
      v48 = v50[0];
      v49 = v40;
      v2 = ToSetIRTimeout(1000 * v32, &v48);
      v43 = v2;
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
      WPP_SF_d(*((_QWORD *)v8 + 2), 0xCBu, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids, v9);
    DWORD2(v41) = 1;
    goto LABEL_118;
  }
  if ( v7 == 1 )
  {
    if ( v6 )
    {
      if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x4000) != 0 && *((_BYTE *)v8 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v8 + 2), 0xC9u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
      *((_QWORD *)&v41 + 1) = 0x100000002LL;
      goto LABEL_118;
    }
    CUser::StopUserPresencePolling(*(CUser **)(v5 + 32), 0);
    *((_QWORD *)&v50[0] + 1) = 0x200000002LL;
    v45 = v50[0];
    v46 = v40;
    ToSetTimeout(0x1388u, (__int64)&v45);
    v29[0] = 1;
  }
  else if ( v6 )
  {
    if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)v8 + 7) & 0x4000) == 0 || *((_BYTE *)v8 + 25) < 4u )
      goto LABEL_16;
    v10 = 202;
    goto LABEL_15;
  }
LABEL_55:
  *(_DWORD *)(*(_QWORD *)(v5 + 16) + 328LL) = 1;
  WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
  CSession::CaptureInputDesktopForLockScreen(*(CSession **)(v5 + 16));
  v15 = 16;
  v35 = 16;
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v5 + 32) + 528LL) == 1 )
    {
      v15 = 24;
      v35 = 24;
    }
  }
  else
  {
    IsLogonFromUnlockEnabled = CSession::IsLogonFromUnlockEnabled((CSession *)v16, (void *)v5);
    v16 = 16LL;
    if ( IsLogonFromUnlockEnabled )
      v16 = 24LL;
    v15 = v16;
    v35 = v16;
  }
  LockScreenDesktop = CSession::GetLockScreenDesktop(v16, (struct _WLSM_GLOBAL_CONTEXT *)v5);
  v47 = LockScreenDesktop;
  if ( LockScreenDesktop == 2 )
  {
    memset_0(v51, 0, 0x208uLL);
    CUser::GetUserSidString(*(CUser **)(v5 + 32), v51);
    RecordBlackboxInfo(L"WluiDelayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v5);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(&v45, 0);
      v18 = WluiDelayLocked(v15, (__int64)v51, *(void **)(*(_QWORD *)(v5 + 16) + 336LL));
      v32 = v18;
      v37 = v18;
      CallWithHangTimeout::~CallWithHangTimeout((PTP_TIMER *)&v45);
    }
    else
    {
      v32 = WluiDelayLocked(v15, (__int64)v51, *(void **)(*(_QWORD *)(v5 + 16) + 336LL));
      v37 = v32;
      v18 = v32;
    }
    RecordBlackboxInfo(L"WluiDelayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v5);
    WinlogonProvider::WluiDelayLocked<enum _WLUI_REQUEST_FLAGS &,unsigned long &>(&v35, (int *)&v37);
    if ( !v18 )
    {
      WlAccessibilitySwitchDesktop(v5, 2LL, 0, 0);
      LockWindowStation(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 96LL));
      RecordBlackboxInfo(L"WluiDelayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v5);
      v31 = WluiWaitForLockScreenDismiss(&v36);
      LODWORD(v40) = v31;
      RecordBlackboxInfo(L"WluiDelayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v5);
      WinlogonProvider::WluiDelayLocked_WaitForDismiss<unsigned long &>((int *)&v40);
      UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v5 + 16) + 96LL));
    }
  }
  else
  {
    WlAccessibilitySwitchDesktop(v5, 0LL, 0, 0);
    RecordBlackboxInfo(L"WluiSecureDelayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v5);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(&v45, 0);
      v18 = WluiSecureDelayLocked(v15, *(_QWORD *)(*(_QWORD *)(v5 + 16) + 336LL));
      v32 = v18;
      v37 = v18;
      CallWithHangTimeout::~CallWithHangTimeout((PTP_TIMER *)&v45);
    }
    else
    {
      v32 = WluiSecureDelayLocked(v15, *(_QWORD *)(*(_QWORD *)(v5 + 16) + 336LL));
      v37 = v32;
      v18 = v32;
    }
    RecordBlackboxInfo(L"WluiSecureDelayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v5);
    WinlogonProvider::WluiSecureDelayLocked<enum _WLUI_REQUEST_FLAGS &,unsigned long &>(&v35, (int *)&v37);
    if ( !v18 )
    {
      RecordBlackboxInfo(L"WluiSecureDelayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v5);
      v31 = WluiWaitForLockScreenDismiss(&v36);
      LODWORD(v40) = v31;
      RecordBlackboxInfo(L"WluiSecureDelayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v5);
      WinlogonProvider::WluiSecureDelayLocked_WaitForDismiss<unsigned long &>((int *)&v40);
    }
  }
  if ( v29[0] )
    ToResetTimeout();
  *(_DWORD *)(*(_QWORD *)(v5 + 16) + 328LL) = 0;
  ResetEvent(*(HANDLE *)(*(_QWORD *)(v5 + 16) + 336LL));
  if ( v18 )
  {
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0 )
    {
      v21 = LockScreenDesktop;
    }
    else
    {
      v21 = LockScreenDesktop;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v22 = "WluiDelayLocked";
        if ( LockScreenDesktop != 2 )
          v22 = "WluiSecureDelayLocked";
        WPP_SF_sl(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          204,
          (unsigned int)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
          (_DWORD)v22,
          0);
      }
    }
    v4 = 1;
    DWORD2(v41) = 1;
LABEL_88:
    v3 = v32;
    v14 = v28;
LABEL_121:
    v24 = v31;
    goto LABEL_122;
  }
  if ( v36 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCDu, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    }
    DWORD2(v41) = 1;
    v3 = v32;
    goto LABEL_118;
  }
  if ( !v31 )
  {
    v21 = LockScreenDesktop;
    if ( LockScreenDesktop != 2 )
    {
      v23 = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v20, v19);
      WlDisplayStatusByResourceId(v23 != 0 ? 7140 : 1002, 4, 0x10u, 0LL);
      WlAccessibilitySwitchDesktop(v5, 2LL, 0x3E8u, 65);
    }
    RecordBlackboxInfo(L"WluiReleaseUI", 1, (struct _WLSM_GLOBAL_CONTEXT *)v5);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
    {
      CallWithHangTimeout::CallWithHangTimeout(&v45, 0);
      WluiReleaseUI();
      CallWithHangTimeout::~CallWithHangTimeout((PTP_TIMER *)&v45);
    }
    else
    {
      WluiReleaseUI();
    }
    RecordBlackboxInfo(L"WluiReleaseUI", 0, (struct _WLSM_GLOBAL_CONTEXT *)v5);
    goto LABEL_88;
  }
  v24 = v31;
  if ( v31 == 995 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCEu, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
    }
    v14 = 0;
    v2 = 0;
    v43 = 0;
    v3 = v32;
    v21 = LockScreenDesktop;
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
        v31);
    }
    v4 = 1;
    DWORD2(v41) = 1;
    v3 = v32;
    v21 = LockScreenDesktop;
    v14 = v28;
  }
LABEL_122:
  if ( v14 )
  {
    if ( v4 == 12 || v4 == 1 )
    {
      g_fIgnoreLockEvent = 1;
      WLEventWrite(&WLEvt_DelayLockDisplayLockScreen_Info);
    }
    v2 = WlStateMachineSetSignal(v4, (struct _StateMachineSignalData *)&v41);
  }
  if ( *(_DWORD *)(v44 + 64) == 36 && v39 == 1 )
  {
    v50[0] = 0LL;
    WLGetTSActivityId(v50);
    if ( (unsigned int)dword_1400DD778 > 4 && tlgKeywordOn((__int64)&dword_1400DD778, 0x400000000000LL) )
    {
      v29[0] = v24 == 995;
      v28 = v24 == 0;
      v39 = v36;
      v33 = v3 == 0;
      v34[0] = v21 == 2;
      LODWORD(v40) = v24;
      v36 = v3;
      v35 = v2;
      v44 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v25,
        (int)&unk_1400C8E41,
        (int)v50,
        v26,
        (__int64)&v44,
        (__int64)&v35,
        (__int64)&v36,
        (__int64)&v40,
        (__int64)&v38,
        (__int64)v34,
        (__int64)&v33,
        (__int64)&v39,
        (__int64)&v28,
        (__int64)v29);
    }
  }
  return v2;
}
