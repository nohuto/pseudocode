/*
 * XREFs of ?_SetTickleTimer@CTimedTileEventDispatcher@@AEAAJ_N@Z @ 0x180114A74
 * Callers:
 *     ?UpdateTimers@CTimedTileEventDispatcher@@UEAAJW4TILE_TIMERS@@H@Z @ 0x180114D20 (-UpdateTimers@CTimedTileEventDispatcher@@UEAAJW4TILE_TIMERS@@H@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_AreAnimatableTilesPresent@CTimedTileEventDispatcher@@AEAA_N_N@Z @ 0x18059A9DC (-_AreAnimatableTilesPresent@CTimedTileEventDispatcher@@AEAA_N_N@Z.c)
 *     Template_qqqt @ 0x18059AD5C (Template_qqqt.c)
 */

__int64 __fastcall CTimedTileEventDispatcher::_SetTickleTimer(CTimedTileEventDispatcher *this, bool a2)
{
  unsigned int v2; // edi
  char v5; // cl
  PTP_TIMER ThreadpoolTimer; // rax
  signed int Error; // eax
  _TP_TIMER *v9; // rcx
  int v10; // edx
  int v11; // ecx
  _FILETIME pftDueTime; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( *((_BYTE *)this + 80) )
  {
    return (unsigned int)-2147467259;
  }
  else if ( *((_QWORD *)this + 21)
         || (ThreadpoolTimer = CreateThreadpoolTimer(
                                 CTimedTileEventDispatcher::s_TickleTimerProc,
                                 (PVOID)*((unsigned int *)this + 16),
                                 0LL),
             (*((_QWORD *)this + 21) = ThreadpoolTimer) != 0LL)
         || (Error = ResultFromKnownLastError(), v2 = Error, Error >= 0) )
  {
    v5 = *((_BYTE *)this + 164);
    if ( (v5 & 1) != 0
      && ((v5 & 0x20) == 0 || (v5 & 0x30) == 0x30)
      && (*((_BYTE *)this + 160) & 5) == 5
      && (v5 & 0x40) == 0
      && (*((_BYTE *)this + 188) || CTimedTileEventDispatcher::_AreAnimatableTilesPresent(this, a2)) )
    {
      if ( (*((_BYTE *)this + 164) & 2) == 0 )
      {
        if ( is_mul_ok((int)`anonymous namespace'::s_tsTickleSettings, 0x2710uLL) )
        {
          v9 = (_TP_TIMER *)*((_QWORD *)this + 21);
          v2 = 0;
          pftDueTime = (_FILETIME)(-10000LL * (int)`anonymous namespace'::s_tsTickleSettings);
          SetThreadpoolTimer(
            v9,
            &pftDueTime,
            `anonymous namespace'::s_tsTickleSettings,
            *(&`anonymous namespace'::s_tsTickleSettings + 1));
          *((_BYTE *)this + 164) |= 2u;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            Template_qqqt(
              v11,
              v10,
              `anonymous namespace'::s_tsTickleSettings,
              *(&`anonymous namespace'::s_tsTickleSettings + 1),
              *((_DWORD *)this + 40),
              *((_BYTE *)this + 164) & 1);
        }
        else
        {
          return (unsigned int)-2147024362;
        }
      }
    }
    else if ( (*((_BYTE *)this + 164) & 2) != 0 )
    {
      SetThreadpoolTimer(*((PTP_TIMER *)this + 21), 0LL, 0, 0);
      *((_BYTE *)this + 164) &= ~2u;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &TileUI_AutoTickleTimer_Canceled);
    }
  }
  return v2;
}
