/*
 * XREFs of ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 * Callers:
 *     ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z
 *     ?GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z
 *     ?HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z
 *     ?StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z
 *     WinMain
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAA_NXZ
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     memcpy_0
 *     WPP_SF_
 *     WPP_SF_d
 */

unsigned __int16 *__fastcall AllocAndLoadString(unsigned __int16 a1, struct CUser *a2)
{
  BOOL v2; // esi
  void *v4; // rsi
  int v5; // ebx
  DWORD LastError; // eax
  CMachine *v7; // rcx
  unsigned __int16 v8; // dx
  void *v9; // rbp
  HRSRC Resource; // rax
  CUser *v11; // rcx
  HGLOBAL v12; // rax
  _WORD *v13; // rax
  _WORD *v14; // rbx
  unsigned __int16 v15; // ax
  char *v16; // rbx
  int i; // edi
  char *v18; // rcx
  size_t v19; // r14
  HANDLE ProcessHeap; // rax
  void *v21; // rax

  v2 = 0;
  if ( !a2 )
  {
    goto LABEL_12;
  }
  if ( !NtCurrentTeb()->IsImpersonating )
  {
    v4 = (void *)*((_QWORD *)a2 + 17);
    v5 = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShadowAdmin>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ShadowAdmin>::GetImpl'::`2'::impl) )
    {
      if ( !ImpersonateLoggedOnUser(v4) )
      {
        LastError = GetLastError();
        v5 = LastError;
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 27;
          goto LABEL_30;
        }
LABEL_11:
        v2 = v5 == 0;
        if ( v5 && v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 1) != 0 && *((_BYTE *)v7 + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)v7 + 2), 0x16u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, v5);
        }
        goto LABEL_12;
      }
    }
    else if ( !ImpersonateLoggedOnUser(v4) )
    {
      LastError = GetLastError();
      v5 = LastError;
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 29;
LABEL_30:
        WPP_SF_d(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, LastError);
        goto LABEL_10;
      }
      goto LABEL_11;
    }
LABEL_10:
    v7 = WPP_GLOBAL_Control;
    goto LABEL_11;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
  }
LABEL_12:
  v9 = 0LL;
  Resource = FindResourceExW(0LL, (LPCWSTR)6, (LPCWSTR)((a1 >> 4) + 1), 0);
  if ( Resource )
  {
    v12 = LoadResource(0LL, Resource);
    if ( v12 )
    {
      v13 = LockResource(v12);
      v14 = v13;
      if ( v13 )
      {
        v15 = *v13;
        v16 = (char *)(v14 + 1);
        for ( i = a1 & 0xF; i; --i )
        {
          v18 = &v16[2 * v15];
          v15 = *(_WORD *)v18;
          v16 = v18 + 2;
        }
        v19 = 2LL * v15;
        ProcessHeap = GetProcessHeap();
        v21 = HeapAlloc(ProcessHeap, 8u, v19 + 2);
        v9 = v21;
        if ( v21 )
        {
          memcpy_0(v21, v16, v19);
        }
      }
    }
  }
  if ( v2 )
  {
    CUser::StopImpersonating(v11);
  }
  return (unsigned __int16 *)v9;
}
