/*
 * XREFs of ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x140008724
 * Callers:
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x1400085E8 (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x140041444 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14006C4F0 (-WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14008DB00 (-LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 *     ?LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14008DFF0 (-LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_dq @ 0x140083604 (WPP_SF_dq.c)
 *     WPP_SF_dqD @ 0x140083660 (WPP_SF_dqD.c)
 */

__int64 __fastcall WlRemindersTerminate(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  DWORD v4; // esi
  PVOID v5; // rax
  NTSTATUS v6; // eax
  __int64 v7; // r8
  DWORD LastError; // eax
  __int64 v9; // rdx
  CMachine *v10; // rcx
  PVOID v11; // rcx

  v3 = (int)a1;
  v4 = 0;
  v5 = qword_1400E1080[a1];
  if ( !v5 )
    return v4;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_dq(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, a3, a1, v5);
  }
  if ( WaitForSingleObject(qword_1400E1080[v3], 0) )
  {
    v6 = TpSimpleTryPost(WlRemindersTerminateWorkerCallback, qword_1400E1080[v3], 0LL);
    if ( v6 >= 0 )
    {
      qword_1400E1080[v3] = 0LL;
      Sleep(0x3E8u);
      goto LABEL_23;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        28LL,
        &WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids,
        (unsigned int)v6);
    }
    if ( !TerminateProcess(qword_1400E1080[v3], 0x3E3u) )
    {
      LastError = GetLastError();
      v4 = LastError;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
        goto LABEL_23;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_19:
        if ( v10 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x20) != 0 && *((_BYTE *)v10 + 25) >= 4u )
          WPP_SF_dq(*((_QWORD *)v10 + 2), 30LL, v7, (unsigned int)v3, qword_1400E1080[v3]);
        goto LABEL_23;
      }
      WPP_SF_dqD(*((_QWORD *)WPP_GLOBAL_Control + 2), v9, v7, (unsigned int)v3, qword_1400E1080[v3], LastError);
    }
    v10 = WPP_GLOBAL_Control;
    goto LABEL_19;
  }
LABEL_23:
  v11 = qword_1400E1080[v3];
  if ( v11 )
    CloseHandle(v11);
  qword_1400E1080[v3] = 0LL;
  return v4;
}
