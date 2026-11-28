/*
 * XREFs of ?ProcessWindowMessage@CTimedTileEventDispatcher@@UEAAJI_K_JPEAH@Z @ 0x180114E00
 * Callers:
 *     ?_WndProc@CTimedTileEventDispatcher@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180128D60 (-_WndProc@CTimedTileEventDispatcher@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?_GetMatchingPowerMonitor@CTimedTileEventDispatcher@@AEAAPEAVCTTEDPowerMonitor@@AEBU_GUID@@@Z @ 0x180114860 (-_GetMatchingPowerMonitor@CTimedTileEventDispatcher@@AEAAPEAVCTTEDPowerMonitor@@AEBU_GUID@@@Z.c)
 *     ?_SetExpiryTimer@CTimedTileEventDispatcher@@AEAAJ_N@Z @ 0x1801148A0 (-_SetExpiryTimer@CTimedTileEventDispatcher@@AEAAJ_N@Z.c)
 *     ?_SetRetryRealizationTimer@CTimedTileEventDispatcher@@AEAAJ_N@Z @ 0x180114988 (-_SetRetryRealizationTimer@CTimedTileEventDispatcher@@AEAAJ_N@Z.c)
 *     ?UpdateTimers@CTimedTileEventDispatcher@@UEAAJW4TILE_TIMERS@@H@Z @ 0x180114D20 (-UpdateTimers@CTimedTileEventDispatcher@@UEAAJW4TILE_TIMERS@@H@Z.c)
 *     ?UpdateTimerWithPowerNotification@CTTEDPowerMonitor@@QEAAJPEAUITimedTileEventDispatcher@@PEBUPOWERBROADCAST_SETTING@@EPEAE@Z @ 0x1801323AC (-UpdateTimerWithPowerNotification@CTTEDPowerMonitor@@QEAAJPEAUITimedTileEventDispatcher@@PEBUPOW.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTimedTileEventDispatcher::ProcessWindowMessage(
        CTimedTileEventDispatcher *this,
        int a2,
        __int64 a3,
        const struct _GUID *a4,
        int *a5)
{
  unsigned int v6; // edi
  int v7; // edx
  CTTEDPowerMonitor *MatchingPowerMonitor; // rax
  unsigned __int8 *v9; // r11
  const struct POWERBROADCAST_SETTING *v10; // rdx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  __int64 v15; // rdi
  __int64 v16; // r14
  char v17; // al
  char v18; // al
  char v19; // al

  v6 = 0;
  *a5 = 0;
  if ( !*((_BYTE *)this + 72) )
  {
    v7 = a2 - 536;
    if ( v7 )
    {
      v12 = v7 - 153;
      if ( !v12 )
      {
        if ( a3 == 7 )
        {
          *a5 = 1;
          v17 = *((_BYTE *)this + 156);
          if ( (v17 & 0x40) != 0 )
            return v6;
          v18 = v17 | 0x40;
        }
        else
        {
          if ( a3 != 8 )
            return v6;
          *a5 = 1;
          v19 = *((_BYTE *)this + 156);
          if ( (v19 & 0x40) == 0 )
            return v6;
          v18 = v19 & 0xBF;
        }
        *((_BYTE *)this + 156) = v18;
        return (unsigned int)CTimedTileEventDispatcher::UpdateTimers((__int64)this - 8, 1, 0);
      }
      v13 = v12 - 336;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          if ( v14 == 1 )
          {
            *a5 = 1;
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
              TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &TileUI_RetryRealization_Start);
            v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 64LL))(*((_QWORD *)this + 3));
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
              TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &TileUI_RetryRealization_Stop);
            *((_BYTE *)this + 156) &= ~8u;
            CTimedTileEventDispatcher::_SetRetryRealizationTimer((CTimedTileEventDispatcher *)((char *)this - 8), 0);
          }
        }
        else
        {
          *a5 = 1;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &TileUI_TileExpiry_Start);
          v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 40LL))(*((_QWORD *)this + 3));
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &TileUI_TileExpiry_Stop);
          *((_BYTE *)this + 156) &= ~4u;
          CTimedTileEventDispatcher::_SetExpiryTimer((CTimedTileEventDispatcher *)((char *)this - 8), 0);
        }
      }
      else
      {
        *a5 = 1;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &TileUI_AutoTickleEvent_Start);
        v15 = *((_QWORD *)this + 3);
        ++*((_DWORD *)this + 19);
        v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
        if ( (v6 & 0x80000000) == 0 )
        {
          v16 = *((_QWORD *)this + 4);
          if ( v16 )
            v6 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v16 + 24LL))(*((_QWORD *)this + 4));
        }
        CTimedTileEventDispatcher::UpdateTimers((__int64)this - 8, 1, 0);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &TileUI_AutoTickleEvent_Stop);
      }
    }
    else
    {
      *a5 = 1;
      if ( a3 == 32787 )
      {
        MatchingPowerMonitor = CTimedTileEventDispatcher::_GetMatchingPowerMonitor(
                                 (CTimedTileEventDispatcher *)((char *)this - 8),
                                 a4);
        CTTEDPowerMonitor::UpdateTimerWithPowerNotification(
          MatchingPowerMonitor,
          (CTimedTileEventDispatcher *)((char *)this - 8),
          v10,
          *v9,
          v9);
      }
    }
  }
  return v6;
}
