/*
 * XREFs of ?RestoreConnections@@YAKPEAX@Z @ 0x140032380
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140032480 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400820F8 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 */

__int64 __fastcall RestoreConnections(void **a1)
{
  void *v1; // rdi
  unsigned int v2; // ebx
  int v3; // eax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v2 = 0;
  v5 = 0;
  WLEventWrite(&WLEvt_RestoringNetConnections_Start);
  WNetRestoreAllConnectionsW(0LL, 0LL, &v5);
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 175LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    v3 = WlRemindersDisplay(1LL, 0LL, 0LL, 1LL);
    v2 = v3;
    if ( v3
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xB0u,
        (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
        v3);
    }
  }
  WLEventWrite(&WLEvt_RestoringNetConnections_Stop);
  SetEvent(v1);
  return v2;
}
