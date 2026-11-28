/*
 * XREFs of ?_AreAnimatableTilesPresent@CTimedTileEventDispatcher@@AEAA_N_N@Z @ 0x18059A9DC
 * Callers:
 *     ?_SetTickleTimer@CTimedTileEventDispatcher@@AEAAJ_N@Z @ 0x180114A74 (-_SetTickleTimer@CTimedTileEventDispatcher@@AEAAJ_N@Z.c)
 *     ?UpdateTimers@CTimedTileEventDispatcher@@UEAAJW4TILE_TIMERS@@H@Z @ 0x180114D20 (-UpdateTimers@CTimedTileEventDispatcher@@UEAAJW4TILE_TIMERS@@H@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CTimedTileEventDispatcher::_AreAnimatableTilesPresent(
        CTimedTileEventDispatcher *this,
        unsigned __int8 a2)
{
  if ( !*((_DWORD *)this + 46) )
    *((_DWORD *)this + 46) = 2
                           - ((*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 4) + 48LL))(
                                *((_QWORD *)this + 4),
                                a2) != 0);
  return *((_DWORD *)this + 46) == 1;
}
