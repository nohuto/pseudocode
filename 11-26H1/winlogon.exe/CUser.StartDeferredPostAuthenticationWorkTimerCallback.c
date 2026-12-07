/*
 * XREFs of ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z
 *     ?SkipPasswordExpiryRemindersForScLogon@WinlogonProvider@@SAXXZ
 *     ?UpdateProfileFromLsaLogonSession@CUser@@QEAAXXZ
 *     WPP_SF_
 */

void __fastcall CUser::StartDeferredPostAuthenticationWorkTimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_TIMER Timer)
{
  CMachine *v4; // rcx
  int DWORD; // eax
  bool v6; // sf
  __int64 v7; // rax
  CMachine *v8; // rcx
  _TP_WAIT *v9; // rcx
  void *v10; // rdx
  _TP_WAIT *v11; // rcx
  void *v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v14; // [rsp+48h] [rbp+10h] BYREF

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Du, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
      v4 = WPP_GLOBAL_Control;
    }
    if ( v4 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 0x20) != 0 && *((_BYTE *)v4 + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)v4 + 2), 0x7Eu, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
  }
  CUser::UpdateProfileFromLsaLogonSession((_LUID *)Context);
  v14 = 0;
  DWORD = CUser::RegQueryDWORD(
            (HKEY *)Context,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            L"DisablePasswordExpiryNotificationsForSCLogon",
            0,
            (BYTE *)&v14);
  v6 = DWORD < 0;
  if ( DWORD > 0 )
  {
    DWORD = (unsigned __int16)DWORD | 0x80070000;
    v6 = DWORD < 0;
  }
  if ( v6 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      5377LL,
      (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\userobj.cxx",
      (const char *)(unsigned int)DWORD);
  }
  if ( v14 == 1 )
  {
    v7 = *((_QWORD *)Context + 30);
    if ( v7 )
    {
      if ( (*(_DWORD *)(v7 + 152) & 0x10000) != 0 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Fu, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
        }
        WinlogonProvider::SkipPasswordExpiryRemindersForScLogon();
        return;
      }
    }
  }
  if ( WaitForSingleObject(*((HANDLE *)Context + 39), 0) )
  {
    goto LABEL_26;
  }
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
LABEL_27:
      if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x20) != 0 && *((_BYTE *)v8 + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)v8 + 2), 0x81u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
      }
      goto LABEL_31;
    }
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x80u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
LABEL_26:
    v8 = WPP_GLOBAL_Control;
    goto LABEL_27;
  }
LABEL_31:
  CUser::NotifyPasswordExpirationIfNecessary((CUser *)Context);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x82u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
  v9 = (_TP_WAIT *)*((_QWORD *)Context + 40);
  if ( v9 )
  {
    v10 = (void *)*((_QWORD *)Context + 39);
    if ( v10 )
    {
      TpSetWait(v9, v10, 0LL);
    }
  }
  v11 = (_TP_WAIT *)*((_QWORD *)Context + 42);
  if ( v11 )
  {
    v12 = (void *)*((_QWORD *)Context + 41);
    if ( v12 )
    {
      TpSetWait(v11, v12, 0LL);
    }
  }
}
