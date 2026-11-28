/*
 * XREFs of ?UpdateTimers@CTimedTileEventDispatcher@@UEAAJW4TILE_TIMERS@@H@Z @ 0x180114D20
 * Callers:
 *     ?ProcessWindowMessage@CTimedTileEventDispatcher@@UEAAJI_K_JPEAH@Z @ 0x180114E00 (-ProcessWindowMessage@CTimedTileEventDispatcher@@UEAAJI_K_JPEAH@Z.c)
 *     ?_UpdateTileTimers@CTileController@@AEAAJW4TILE_TIMERS@@_N@Z @ 0x180116FA4 (-_UpdateTileTimers@CTileController@@AEAAJW4TILE_TIMERS@@_N@Z.c)
 *     ?OnHostVisibleChanged@CTileController@@UEAAXH@Z @ 0x180117160 (-OnHostVisibleChanged@CTileController@@UEAAXH@Z.c)
 *     ?UpdateTimerWithPowerNotification@CTTEDPowerMonitor@@QEAAJPEAUITimedTileEventDispatcher@@PEBUPOWERBROADCAST_SETTING@@EPEAE@Z @ 0x1801323AC (-UpdateTimerWithPowerNotification@CTTEDPowerMonitor@@QEAAJPEAUITimedTileEventDispatcher@@PEBUPOW.c)
 *     ?SetForceTimerContinuous@CTimedTileEventDispatcher@@UEAAJH@Z @ 0x18059A940 (-SetForceTimerContinuous@CTimedTileEventDispatcher@@UEAAJH@Z.c)
 * Callees:
 *     ?_SetExpiryTimer@CTimedTileEventDispatcher@@AEAAJ_N@Z @ 0x1801148A0 (-_SetExpiryTimer@CTimedTileEventDispatcher@@AEAAJ_N@Z.c)
 *     ?_SetRetryRealizationTimer@CTimedTileEventDispatcher@@AEAAJ_N@Z @ 0x180114988 (-_SetRetryRealizationTimer@CTimedTileEventDispatcher@@AEAAJ_N@Z.c)
 *     ?_SetTickleTimer@CTimedTileEventDispatcher@@AEAAJ_N@Z @ 0x180114A74 (-_SetTickleTimer@CTimedTileEventDispatcher@@AEAAJ_N@Z.c)
 *     ?Register@CTTEDPowerMonitor@@QEAAJPEAUHWND__@@EPEAE@Z @ 0x1801324A0 (-Register@CTTEDPowerMonitor@@QEAAJPEAUHWND__@@EPEAE@Z.c)
 *     ?_AreAnimatableTilesPresent@CTimedTileEventDispatcher@@AEAA_N_N@Z @ 0x18059A9DC (-_AreAnimatableTilesPresent@CTimedTileEventDispatcher@@AEAA_N_N@Z.c)
 */

__int64 __fastcall CTimedTileEventDispatcher::UpdateTimers(__int64 a1, char a2, int a3)
{
  bool v5; // di
  unsigned __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rsi
  void *v10; // rcx

  v5 = a3 != 0;
  *(_DWORD *)(a1 + 184) = 0;
  v6 = 0LL;
  v7 = a1 + 88;
  do
  {
    v8 = *(_QWORD *)&GUID_SESSION_USER_PRESENCE.Data1 - **(_QWORD **)v7;
    if ( *(_QWORD *)&GUID_SESSION_USER_PRESENCE.Data1 == **(_QWORD **)v7 )
      v8 = *(_QWORD *)GUID_SESSION_USER_PRESENCE.Data4 - *(_QWORD *)(*(_QWORD *)v7 + 8LL);
    if ( !v8 )
      break;
    ++v6;
    v7 += 24LL;
  }
  while ( v6 < 3 );
  v9 = a1 + 24 * v6;
  if ( (*(_BYTE *)(a1 + 164) & 0x20) != 0
    && CTimedTileEventDispatcher::_AreAnimatableTilesPresent((CTimedTileEventDispatcher *)a1, v5) )
  {
    CTTEDPowerMonitor::Register(
      (CTTEDPowerMonitor *)(v9 + 88),
      *(HWND *)(a1 + 72),
      *(_BYTE *)(a1 + 164),
      (unsigned __int8 *)(a1 + 164));
  }
  else
  {
    v10 = *(void **)(v9 + 96);
    if ( v10 )
    {
      UnregisterPowerSettingNotification(v10);
      *(_QWORD *)(v9 + 96) = 0LL;
    }
  }
  if ( (a2 & 1) != 0 )
    CTimedTileEventDispatcher::_SetTickleTimer((CTimedTileEventDispatcher *)a1, v5);
  if ( (a2 & 2) != 0 )
    CTimedTileEventDispatcher::_SetExpiryTimer((CTimedTileEventDispatcher *)a1, v5);
  if ( (a2 & 4) != 0 )
    CTimedTileEventDispatcher::_SetRetryRealizationTimer((CTimedTileEventDispatcher *)a1, v5);
  return 0LL;
}
