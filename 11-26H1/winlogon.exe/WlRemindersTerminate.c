/*
 * XREFs of ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z
 * Callers:
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ
 *     ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ
 *     ?WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WPP_SF_d
 *     WPP_SF_dq
 *     WPP_SF_dqD
 */

__int64 __fastcall WlRemindersTerminate(int a1, __int64 a2, __int64 a3)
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

  v3 = a1;
  v4 = 0;
  v5 = qword_1400E1080[a1];
  if ( !v5 )
  {
    return v4;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_dq(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, a3, a1, v5);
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
        0x1Cu,
        (__int64)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids,
        v6);
    }
    if ( !TerminateProcess(qword_1400E1080[v3], 0x3E3u) )
    {
      LastError = GetLastError();
      v4 = LastError;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
      {
        goto LABEL_23;
      }
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_19:
        if ( v10 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x20) != 0 && *((_BYTE *)v10 + 25) >= 4u )
        {
          WPP_SF_dq(*((_QWORD *)v10 + 2), 0x1Eu, v7, v3, qword_1400E1080[v3]);
        }
        goto LABEL_23;
      }
      WPP_SF_dqD(*((_QWORD *)WPP_GLOBAL_Control + 2), v9, v7, v3, qword_1400E1080[v3], LastError);
    }
    v10 = WPP_GLOBAL_Control;
    goto LABEL_19;
  }
LABEL_23:
  v11 = qword_1400E1080[v3];
  if ( v11 )
  {
    CloseHandle(v11);
  }
  qword_1400E1080[v3] = 0LL;
  return v4;
}
