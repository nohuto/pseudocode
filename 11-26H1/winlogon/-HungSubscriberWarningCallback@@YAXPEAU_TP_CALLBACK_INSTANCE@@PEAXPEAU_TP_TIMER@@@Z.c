/*
 * XREFs of ?HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14009F0B0
 * Callers:
 *     <none>
 * Callees:
 *     NotifyReportEvent @ 0x140024034 (NotifyReportEvent.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ??$SubscriberNotificationHung@AEAY0BB@GAEBQEBGH@WinlogonNotifyProvider@@SAXAEAY0BB@GAEBQEBG$$QEAH@Z @ 0x14009E440 (--$SubscriberNotificationHung@AEAY0BB@GAEBQEBGH@WinlogonNotifyProvider@@SAXAEAY0BB@GAEBQEBG$$QEA.c)
 *     ?RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z @ 0x14009F224 (-RecordHungSubscribersIntoBlackbox@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@H@Z.c)
 *     WPP_SF_SSl @ 0x14009F7F4 (WPP_SF_SSl.c)
 */

void __fastcall HungSubscriberWarningCallback(PTP_CALLBACK_INSTANCE a1, int *a2, PTP_TIMER a3)
{
  int v4; // r8d
  CMachine *v5; // rcx
  __int64 v6; // rax
  const BYTE *v7; // rcx
  int v8; // [rsp+58h] [rbp+10h] BYREF
  int v9; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0;
  a2[19] = GetTickCount() - 60000;
  RecordHungSubscribersIntoBlackbox((struct _NOTIFICATION_CLIENT_DEF *)a2, 1);
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids);
      v5 = WPP_GLOBAL_Control;
    }
    if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 3u )
      WPP_SF_SSl(*((_QWORD *)v5 + 2), 11, v4, *((_QWORD *)a2 + 7), (__int64)off_1400B00B0[a2[12]], 60);
  }
  v6 = a2[12];
  v7 = (const BYTE *)*((_QWORD *)a2 + 7);
  v8 = 60;
  WinlogonNotifyProvider::SubscriberNotificationHung<unsigned short (&)[17],unsigned short const * const &,int>(
    v7,
    (const BYTE **)&off_1400B00B0[v6],
    &v8);
  NotifyReportEvent(2u, 0x80001775, 4u, &v9, 2u, *((_QWORD *)a2 + 7));
}
