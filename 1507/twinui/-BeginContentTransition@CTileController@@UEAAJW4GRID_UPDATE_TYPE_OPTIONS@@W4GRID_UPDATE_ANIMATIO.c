/*
 * XREFs of ?BeginContentTransition@CTileController@@UEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@_N@Z @ 0x180117430
 * Callers:
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ?OnRoamingUpdateStarted@CTileController@@UEAAXXZ @ 0x18058DF90 (-OnRoamingUpdateStarted@CTileController@@UEAAXXZ.c)
 *     ?OnSortOptionChanged@CTileController@@UEAAJW4GRID_SORT_OPTION@@_N@Z @ 0x18058E010 (-OnSortOptionChanged@CTileController@@UEAAJW4GRID_SORT_OPTION@@_N@Z.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?BeginUpdate@CTileView@@UEAAXW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@PEAK@Z @ 0x180119F80 (-BeginUpdate@CTileView@@UEAAXW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@PEAK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?EndContentTransition@CTileController@@UEAAJXZ @ 0x18058BAE0 (-EndContentTransition@CTileController@@UEAAJXZ.c)
 *     ?_SetLayerOnlyVisibleForCachedContent@CTileController@@AEAAX_N@Z @ 0x180591C10 (-_SetLayerOnlyVisibleForCachedContent@CTileController@@AEAAX_N@Z.c)
 */

__int64 __fastcall CTileController::BeginContentTransition(__int64 a1, unsigned int a2, unsigned int a3, char a4)
{
  __int64 v8; // rbp
  int v9; // r14d
  void (__fastcall *v10)(_QWORD, _QWORD, _QWORD, __int64); // rdi

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(
      Microsoft_Windows_Immersive_ShellHandle,
      &Grid_Controller_BeginContentTransition_Start,
      *(_DWORD *)(a1 + 256));
  v8 = 0LL;
  v9 = 2;
  if ( (*(_BYTE *)(a1 + 128) & 0x10) != 0 )
  {
    if ( ((unsigned __int8)a2 & (unsigned __int8)((a2 & 0xF8) - 1) & 8) == 0 && (a2 & 8) != 0 )
    {
      v9 = 0;
    }
    else if ( (a2 & 0x16) != 0 )
    {
      v9 = 1;
    }
  }
  if ( *(_BYTE *)(a1 + 464) )
    CTileController::EndContentTransition((CTileController *)a1);
  if ( (a2 & 8) != 0
    && (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 88LL))(*(_QWORD *)(a1 + 72)) )
  {
    CTileController::_SetLayerOnlyVisibleForCachedContent((CTileController *)(a1 - 8), 1);
  }
  *(_BYTE *)(a1 + 464) = 1;
  if ( a4 )
    v8 = a1 + 436;
  v10 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 72) + 64LL);
  if ( (char *)v10 == (char *)CTileView::BeginUpdate )
    CTileView::BeginUpdate(*(_QWORD *)(a1 + 72), a2, a3, v8);
  else
    v10(*(_QWORD *)(a1 + 72), a2, a3, v8);
  *(_DWORD *)(a1 + 256) = v9;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &Grid_Controller_BeginContentTransition_Stop, v9);
  return 0LL;
}
