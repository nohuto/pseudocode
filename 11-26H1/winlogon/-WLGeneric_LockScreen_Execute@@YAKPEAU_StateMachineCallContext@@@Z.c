/*
 * XREFs of ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400698C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x14000DE90 (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E0D0 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140012930 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400159D0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400174CC (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140029510 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002BE10 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     WluiWaitForLockScreenDismiss @ 0x1400320B0 (WluiWaitForLockScreenDismiss.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140032480 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x14003322C (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14003AD2C (-ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiDisplayLocked @ 0x14003E48C (WluiDisplayLocked.c)
 *     ?ResumePowerTransitions@@YAXXZ @ 0x140040844 (-ResumePowerTransitions@@YAXXZ.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     WluiSecureDisplayLocked @ 0x1400437AC (WluiSecureDisplayLocked.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x14004A5E0 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     ??1CallWithHangTimeout@@QEAA@XZ @ 0x14004D888 (--1CallWithHangTimeout@@QEAA@XZ.c)
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x14004F140 (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     ??$WluiSecureDisplayLocked@AEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x14004FC14 (--$WluiSecureDisplayLocked@AEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@.c)
 *     ??$WluiDisplayLocked@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x14004FD18 (--$WluiDisplayLocked@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEA.c)
 *     ??$WluiDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140051488 (--$WluiDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ??$WluiSecureDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140051620 (--$WluiSecureDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ?WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14005E520 (-WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ??0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z @ 0x1400604A0 (--0CallWithHangTimeout@@QEAA@W4TimeoutDuration@0@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140062C30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140062C30.c)
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 */

__int64 __fastcall WLGeneric_LockScreen_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v1; // edi
  __int64 v2; // rbx
  BOOL v3; // r15d
  int v4; // r13d
  __int64 v5; // r12
  int v6; // esi
  int v7; // r14d
  CSession *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r15
  void *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v18; // [rsp+20h] [rbp-2A8h]
  unsigned int v19; // [rsp+30h] [rbp-298h] BYREF
  int v20; // [rsp+34h] [rbp-294h] BYREF
  BOOL v21; // [rsp+38h] [rbp-290h]
  int v22; // [rsp+3Ch] [rbp-28Ch]
  int v23; // [rsp+40h] [rbp-288h] BYREF
  int v24; // [rsp+44h] [rbp-284h]
  int v25; // [rsp+48h] [rbp-280h] BYREF
  void *v26; // [rsp+50h] [rbp-278h] BYREF
  PTP_TIMER v27[5]; // [rsp+58h] [rbp-270h] BYREF
  unsigned __int16 v28[264]; // [rsp+80h] [rbp-248h] BYREF

  v1 = 0;
  v2 = *((_QWORD *)a1 + 1);
  v3 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2);
  v21 = v3;
  v4 = 0;
  v22 = 0;
  v20 = 1;
  v5 = 0LL;
  v26 = 0LL;
  v6 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 320LL) != 0 ? 4 : 0;
  if ( v3 )
    v6 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 320LL) != 0 ? 5 : 1;
  v7 = v6 | 0x10;
  v23 = v6 | 0x10;
  v24 = *(_DWORD *)(*(_QWORD *)(v2 + 32) + 528LL);
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
  {
    if ( (unsigned int)(v24 - 1) > 1 )
      goto LABEL_8;
    goto LABEL_7;
  }
  if ( CSession::IsLogonFromUnlockEnabled(v8, (void *)v2) )
  {
LABEL_7:
    v7 = v6 | 0x18;
    v23 = v6 | 0x18;
  }
LABEL_8:
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
  }
  ReadCredentialContextReg((struct _WLSM_GLOBAL_CONTEXT *)v2);
  if ( g_fNeedLockIgnoreEvent )
  {
    WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
    byte_1400E0809 = 1;
  }
  v9 = *(_QWORD *)(v2 + 16);
  v10 = *(unsigned int *)(v9 + 384);
  if ( (_DWORD)v10 != 2 || *(_DWORD *)(v9 + 208) )
  {
    if ( *(_QWORD *)(*(_QWORD *)v2 + 128LL) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
      }
LABEL_78:
      v19 = WlStateMachineSetSignal(41LL, 0LL);
      v1 = v19;
      goto LABEL_79;
    }
    if ( !v3 && (_DWORD)v10 != 2 && (unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v2, 1) )
    {
LABEL_77:
      if ( v3 )
        goto LABEL_79;
      goto LABEL_78;
    }
    v11 = *(_QWORD *)(*(_QWORD *)(v2 + 32) + 240LL);
    if ( *(_WORD *)(v11 + 88) )
    {
      v12 = WLAlloc(*(unsigned __int16 *)(v11 + 88) + 2LL);
      v5 = (__int64)v12;
      v26 = v12;
      if ( v12 )
      {
        memcpy_0(v12, *(const void **)(v11 + 96), *(unsigned __int16 *)(v11 + 88));
        v10 = 0LL;
        *(_WORD *)(v5 + 2 * ((unsigned __int64)*(unsigned __int16 *)(v11 + 88) >> 1)) = 0;
      }
    }
    if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 208LL) )
    {
      if ( (unsigned int)CSession::GetLockScreenDesktop(v10, (struct _WLSM_GLOBAL_CONTEXT *)v2) == 2 )
      {
        memset_0(v28, 0, 0x208uLL);
        CUser::GetUserSidString(*(CUser **)(v2 + 32), v28);
        RecordBlackboxInfo(L"WluiDisplayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
        {
          CallWithHangTimeout::CallWithHangTimeout(v27, 0);
          v1 = WluiDisplayLocked(
                 (__int64)v28,
                 *(_QWORD *)(*(_QWORD *)(v2 + 32) + 104LL),
                 *(_QWORD *)(*(_QWORD *)(v2 + 32) + 88LL),
                 v5,
                 v18,
                 v7);
          v19 = v1;
          CallWithHangTimeout::~CallWithHangTimeout(v27);
        }
        else
        {
          v1 = WluiDisplayLocked(
                 (__int64)v28,
                 *(_QWORD *)(*(_QWORD *)(v2 + 32) + 104LL),
                 *(_QWORD *)(*(_QWORD *)(v2 + 32) + 88LL),
                 v5,
                 v18,
                 v7);
          v19 = v1;
        }
        RecordBlackboxInfo(L"WluiDisplayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        v25 = 1;
        WinlogonProvider::WluiDisplayLocked<enum LockScreenType,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
          &v25,
          &v23,
          (int *)&v19);
        if ( !v1 )
        {
          WlAccessibilitySwitchDesktop(v2, 2LL, 0, 0);
          if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 416LL) )
          {
            WlAccessibilitySessionSwitchToPostSwitch((CSession **)v2, v13, v14);
            *(_DWORD *)(*(_QWORD *)(v2 + 16) + 416LL) = 0;
          }
          LockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
          v3 = v21;
          if ( v21 && !byte_1400E0809 )
          {
            v22 = 1;
            WLEventWrite(&WLDiagEvt_Lock_Stop);
          }
          if ( v24 == 1 )
            ResumePowerTransitions();
          RecordBlackboxInfo(L"WluiDisplayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
          v1 = WluiWaitForLockScreenDismiss(0LL);
          v19 = v1;
          RecordBlackboxInfo(L"WluiDisplayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
          WinlogonProvider::WluiDisplayLocked_WaitForDismiss<unsigned long &>((int *)&v19);
          UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
          WlAccessibilitySwitchDesktop(v2, 0LL, 0, 0);
          if ( v3 && v1 && v1 != 995 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x1Cu,
                (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
                v1);
            }
            v20 = 4;
LABEL_66:
            WlAccessibilitySwitchDesktop(v2, 0LL, 0, 0);
            RecordBlackboxInfo(L"WluiSecureDisplayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetImpl'::`2'::impl) )
            {
              CallWithHangTimeout::CallWithHangTimeout(v27, 0);
              v1 = WluiSecureDisplayLocked(
                     *(_QWORD *)(*(_QWORD *)(v2 + 32) + 104LL),
                     *(_QWORD *)(*(_QWORD *)(v2 + 32) + 88LL),
                     v5,
                     v16,
                     v7);
              v19 = v1;
              CallWithHangTimeout::~CallWithHangTimeout(v27);
            }
            else
            {
              v1 = WluiSecureDisplayLocked(
                     *(_QWORD *)(*(_QWORD *)(v2 + 32) + 104LL),
                     *(_QWORD *)(*(_QWORD *)(v2 + 32) + 88LL),
                     v5,
                     v15,
                     v7);
              v19 = v1;
            }
            RecordBlackboxInfo(L"WluiSecureDisplayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
            if ( v3 && !byte_1400E0809 && !v22 )
              WLEventWrite(&WLDiagEvt_Lock_Stop);
            WinlogonProvider::WluiSecureDisplayLocked<enum LockScreenType &,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
              &v20,
              &v23,
              (int *)&v19);
            if ( v24 == 1 )
              ResumePowerTransitions();
            if ( !v1 )
            {
              RecordBlackboxInfo(L"WluiSecureDisplayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
              v1 = WluiWaitForLockScreenDismiss(0LL);
              v19 = v1;
              RecordBlackboxInfo(L"WluiSecureDisplayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
              WinlogonProvider::WluiSecureDisplayLocked_WaitForDismiss<unsigned long &>((int *)&v19);
            }
            goto LABEL_77;
          }
LABEL_65:
          if ( !v4 )
            goto LABEL_77;
          goto LABEL_66;
        }
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Du,
            (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids,
            v1);
        }
        v20 = 4;
      }
      else
      {
        v20 = 3;
      }
      v22 = 0;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
      }
      v20 = 2;
    }
    v4 = 1;
    v3 = v21;
    goto LABEL_65;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_9f4c699c4d9d30a0994ae527a51f7fc4_Traceguids);
  }
LABEL_79:
  if ( v5 )
    UHHeapFree(&v26);
  CSession::ResetAutoLock(*(_QWORD *)(v2 + 16), 0, -1);
  return v1;
}
