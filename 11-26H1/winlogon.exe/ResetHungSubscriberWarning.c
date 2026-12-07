/*
 * XREFs of ?ResetHungSubscriberWarning@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@@Z
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 * Callees:
 *     ?RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     NotifyReportEvent
 *     WPP_SF_SSl
 */

void __fastcall ResetHungSubscriberWarning(struct _NOTIFICATION_CLIENT_DEF *a1)
{
  _TP_TIMER *v2; // rcx
  int v3; // edi
  DWORD v4; // edi
  __int64 v5; // r8
  DWORD v6; // [rsp+28h] [rbp-60h]
  int v7; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int16 v8[20]; // [rsp+48h] [rbp-40h] BYREF

  v2 = (_TP_TIMER *)*((_QWORD *)a1 + 10);
  if ( v2 )
  {
    TpSetTimer(v2, 0LL, 0, 0);
    TpWaitForTimer(*((PTP_TIMER *)a1 + 10), 1u);
  }
  v3 = *((_DWORD *)a1 + 19);
  if ( v3 )
  {
    v7 = 0;
    v4 = (GetTickCount() - v3) / 0x3E8;
    RecordHungSubscribersIntoBlackbox(a1, 0);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v6 = v4;
      WPP_SF_SSl(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        v5,
        *((const char **)a1 + 7),
        (const char *)off_1400B00B0[*((int *)a1 + 12)],
        v6);
    }
    v8[0] = 0;
    StringCchPrintfW(v8, 0x14uLL, L"%ld", v4);
    NotifyReportEvent(2u, 0x80001776, 4u, &v7, 3u, *((_QWORD *)a1 + 7), v8, off_1400B00B0[*((int *)a1 + 12)]);
  }
}
