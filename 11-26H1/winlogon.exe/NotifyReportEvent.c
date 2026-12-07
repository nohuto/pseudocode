/*
 * XREFs of NotifyReportEvent
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z
 *     ?HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?ResetHungSubscriberWarning@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@@Z
 *     NotifyLoadConfiguration
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     UmsReportApplicationEvent
 *     WPP_SF_d
 *     WPP_SF_DD
 */

__int64 __fastcall NotifyReportEvent(WORD a1, DWORD a2, DWORD a3, void *a4, unsigned int a5, char a6)
{
  char *v10; // r9
  unsigned int v11; // edx
  __int64 i; // r8
  WCHAR *v13; // rcx
  unsigned int LastError; // ebx
  __int64 v16; // [rsp+20h] [rbp-A8h]
  LPCWSTR v17[8]; // [rsp+50h] [rbp-78h] BYREF

  memset_0(v17, 0, sizeof(v17));
  v10 = &a6;
  v11 = a5;
  if ( a5 > 8 )
  {
    v11 = 8;
    LOWORD(a5) = 8;
  }
  for ( i = 0LL; (unsigned int)i < v11; i = (unsigned int)(i + 1) )
  {
    v10 += 8;
    v17[i] = (LPCWSTR)*((_QWORD *)v10 - 1);
  }
  v13 = (WCHAR *)hEventLog;
  if ( hEventLog || (v13 = (WCHAR *)RegisterEventSourceW(0LL, L"Wlclntfy"), (hEventLog = v13) != 0LL) )
  {
    LastError = UmsReportApplicationEvent(v13, a1, i, a2, a5, a3, v17, a4);
    if ( LastError
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LODWORD(v16) = LastError;
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x69u,
        (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
        a2,
        v16);
    }
  }
  else
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x68u,
        (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
        LastError);
    }
  }
  return LastError;
}
