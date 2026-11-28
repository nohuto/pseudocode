/*
 * XREFs of ?EndContentTransition@CTileController@@UEAAJXZ @ 0x18058BAE0
 * Callers:
 *     ?_OnVisibleRegionRealized@CTileController@@AEAAX_N@Z @ 0x1801154FC (-_OnVisibleRegionRealized@CTileController@@AEAAX_N@Z.c)
 *     ?BeginContentTransition@CTileController@@UEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@_N@Z @ 0x180117430 (-BeginContentTransition@CTileController@@UEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATIO.c)
 *     ?OnRoamingUpdateComplete@CTileController@@UEAAXXZ @ 0x18058DF20 (-OnRoamingUpdateComplete@CTileController@@UEAAXXZ.c)
 *     ?OnSortOptionChanged@CTileController@@UEAAJW4GRID_SORT_OPTION@@_N@Z @ 0x18058E010 (-OnSortOptionChanged@CTileController@@UEAAJW4GRID_SORT_OPTION@@_N@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?_UpdateTileTimers@CTileController@@AEAAJW4TILE_TIMERS@@_N@Z @ 0x180116FA4 (-_UpdateTileTimers@CTileController@@AEAAJW4TILE_TIMERS@@_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::EndContentTransition(CTileController *this)
{
  void (__fastcall *v2)(_QWORD, char *); // rbx

  if ( *((_BYTE *)this + 464) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_q(
        Microsoft_Windows_Immersive_ShellHandle,
        &Grid_Controller_EndContentTransition_Start,
        *((_DWORD *)this + 64));
    v2 = *(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 9) + 72LL);
    if ( *((_DWORD *)this + 109) )
    {
      v2(*((_QWORD *)this + 9), (char *)this + 436);
      *((_DWORD *)this + 109) = 0;
    }
    else
    {
      v2(*((_QWORD *)this + 9), 0LL);
    }
    CTileController::_UpdateTileTimers((__int64)this - 8, 7, 1);
    *((_BYTE *)this + 464) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_Controller_EndContentTransition_Stop);
  }
  return 0LL;
}
