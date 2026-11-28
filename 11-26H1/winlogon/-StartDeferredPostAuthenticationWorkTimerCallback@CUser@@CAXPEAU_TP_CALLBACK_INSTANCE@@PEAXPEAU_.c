/*
 * XREFs of ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14002C1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x14002C670 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     ?UpdateProfileFromLsaLogonSession@CUser@@QEAAXXZ @ 0x14002C74C (-UpdateProfileFromLsaLogonSession@CUser@@QEAAXXZ.c)
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14002C818 (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1400449E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SkipPasswordExpiryRemindersForScLogon@WinlogonProvider@@SAXXZ @ 0x140051B14 (-SkipPasswordExpiryRemindersForScLogon@WinlogonProvider@@SAXXZ.c)
 */

void __fastcall CUser::StartDeferredPostAuthenticationWorkTimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        HANDLE *a2,
        PTP_TIMER a3)
{
  CMachine *v4; // rcx
  signed int v5; // eax
  bool v6; // sf
  _DWORD *v7; // rax
  CMachine *v8; // rcx
  _TP_WAIT *v9; // rcx
  HANDLE v10; // rdx
  _TP_WAIT *v11; // rcx
  HANDLE v12; // rdx
  int v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v15; // [rsp+48h] [rbp+10h] BYREF

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 125LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
      v4 = WPP_GLOBAL_Control;
    }
    if ( v4 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 0x20) != 0 && *((_BYTE *)v4 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v4 + 2), 126LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
  CUser::UpdateProfileFromLsaLogonSession((CUser *)a2);
  v15 = 0;
  v5 = CUser::RegQueryDWORD(
         (CUser *)a2,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
         L"DisablePasswordExpiryNotificationsForSCLogon",
         0,
         &v15);
  v6 = v5 < 0;
  if ( v5 > 0 )
  {
    v5 = (unsigned __int16)v5 | 0x80070000;
    v6 = v5 < 0;
  }
  if ( v6 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1501,
      (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\userobj.cxx",
      (const char *)(unsigned int)v5,
      v13);
  if ( v15 == 1 )
  {
    v7 = a2[30];
    if ( v7 )
    {
      if ( (v7[38] & 0x10000) != 0 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 127LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
        }
        WinlogonProvider::SkipPasswordExpiryRemindersForScLogon();
        return;
      }
    }
  }
  if ( WaitForSingleObject(a2[39], 0) )
    goto LABEL_26;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
LABEL_27:
      if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x20) != 0 && *((_BYTE *)v8 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v8 + 2), 129LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
      goto LABEL_31;
    }
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 128LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
LABEL_26:
    v8 = WPP_GLOBAL_Control;
    goto LABEL_27;
  }
LABEL_31:
  CUser::NotifyPasswordExpirationIfNecessary((CUser *)a2);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 130LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
  v9 = (_TP_WAIT *)a2[40];
  if ( v9 )
  {
    v10 = a2[39];
    if ( v10 )
      TpSetWait(v9, v10, 0LL);
  }
  v11 = (_TP_WAIT *)a2[42];
  if ( v11 )
  {
    v12 = a2[41];
    if ( v12 )
      TpSetWait(v11, v12, 0LL);
  }
}
