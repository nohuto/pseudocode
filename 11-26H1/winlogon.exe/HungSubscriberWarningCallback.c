/*
 * XREFs of ?HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SubscriberNotificationHung@AEAY0BB@GAEBQEBGH@WinlogonNotifyProvider@@SAXAEAY0BB@GAEBQEBG$$QEAH@Z
 *     ?RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z
 *     NotifyReportEvent
 *     WPP_SF_
 *     WPP_SF_SSl
 */

void __fastcall HungSubscriberWarningCallback(PTP_CALLBACK_INSTANCE Instance, int *Context, PTP_TIMER Timer)
{
  __int64 v4; // r8
  CMachine *v5; // rcx
  __int64 v6; // rax
  const BYTE *v7; // rcx
  int v8; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+58h] [rbp+10h] BYREF
  int v10; // [rsp+68h] [rbp+20h] BYREF

  v10 = 0;
  Context[19] = GetTickCount() - 60000;
  RecordHungSubscribersIntoBlackbox((struct _NOTIFICATION_CLIENT_DEF *)Context, 1);
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids);
      v5 = WPP_GLOBAL_Control;
    }
    if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 3u )
    {
      v8 = 60;
      WPP_SF_SSl(
        *((_QWORD *)v5 + 2),
        0xBu,
        v4,
        *((const char **)Context + 7),
        (const char *)off_1400B00B0[Context[12]],
        v8);
    }
  }
  v6 = Context[12];
  v7 = (const BYTE *)*((_QWORD *)Context + 7);
  v9 = 60;
  WinlogonNotifyProvider::SubscriberNotificationHung<unsigned short (&)[17],unsigned short const * const &,int>(
    v7,
    (const BYTE **)&off_1400B00B0[v6],
    &v9);
  NotifyReportEvent(2u, 0x80001775, 4u, &v10, 2u, *((_QWORD *)Context + 7), off_1400B00B0[Context[12]]);
}
