/*
 * XREFs of NotifyReportEvent @ 0x140024034
 * Callers:
 *     NotifyLoadConfiguration @ 0x14000AB70 (NotifyLoadConfiguration.c)
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x140023480 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 *     ?ResetHungSubscriberWarning@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@@Z @ 0x140035410 (-ResetHungSubscriberWarning@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041C64 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14009F0B0 (-HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     UmsReportApplicationEvent @ 0x14002496C (UmsReportApplicationEvent.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 */

__int64 __fastcall NotifyReportEvent(
        unsigned __int16 a1,
        unsigned int a2,
        DWORD a3,
        void *a4,
        unsigned int a5,
        char a6)
{
  char *v10; // r9
  unsigned int v11; // edx
  __int64 i; // r8
  int v13; // ecx
  const WCHAR *v14; // rax
  DWORD LastError; // ebx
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
  v13 = (int)hEventLog;
  if ( hEventLog
    || (v14 = (const WCHAR *)RegisterEventSourceW(0LL, L"Wlclntfy"), v13 = (int)v14, (hEventLog = v14) != 0LL) )
  {
    LastError = UmsReportApplicationEvent(v13, a1, i, a2, a5, a3, v17, a4);
    if ( LastError
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        105LL,
        &WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
        a2,
        LastError);
    }
  }
  else
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 104LL, &WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids, LastError);
    }
  }
  return LastError;
}
