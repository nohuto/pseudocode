/*
 * XREFs of ?ResetHungSubscriberWarning@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@@Z @ 0x140035410
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041C64 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000A100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     NotifyReportEvent @ 0x140024034 (NotifyReportEvent.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     ?RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z @ 0x14009F224 (-RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z.c)
 *     WPP_SF_SSl @ 0x14009F7F4 (WPP_SF_SSl.c)
 */

void __fastcall ResetHungSubscriberWarning(struct _NOTIFICATION_CLIENT_DEF *a1)
{
  _TP_TIMER *v2; // rcx
  int v3; // edi
  DWORD v4; // edi
  int v5; // r8d
  int v6; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int16 v7[20]; // [rsp+48h] [rbp-40h] BYREF

  v2 = (_TP_TIMER *)*((_QWORD *)a1 + 10);
  if ( v2 )
  {
    TpSetTimer(v2, 0LL, 0, 0);
    TpWaitForTimer(*((PTP_TIMER *)a1 + 10), 1u);
  }
  v3 = *((_DWORD *)a1 + 19);
  if ( v3 )
  {
    v6 = 0;
    v4 = (GetTickCount() - v3) / 0x3E8;
    RecordHungSubscribersIntoBlackbox(a1, 0);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_SSl(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        12,
        v5,
        *((_QWORD *)a1 + 7),
        (__int64)off_1400B00B0[*((int *)a1 + 12)],
        v4);
    }
    v7[0] = 0;
    StringCchPrintfW(v7, 0x14uLL, L"%ld", v4);
    NotifyReportEvent(2u, 0x80001776, 4u, &v6, 3u, *((_QWORD *)a1 + 7));
  }
}
