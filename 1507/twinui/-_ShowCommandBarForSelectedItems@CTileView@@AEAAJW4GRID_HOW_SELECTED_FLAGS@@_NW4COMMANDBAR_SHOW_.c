/*
 * XREFs of ?_ShowCommandBarForSelectedItems@CTileView@@AEAAJW4GRID_HOW_SELECTED_FLAGS@@_NW4COMMANDBAR_SHOW_FLAGS@@@Z @ 0x1802D9958
 * Callers:
 *     ?_UpdateCommandBarVisibility@CTileView@@AEAAX_NW4COMMANDBAR_SHOW_FLAGS@@0@Z @ 0x18011C3B8 (-_UpdateCommandBarVisibility@CTileView@@AEAAX_NW4COMMANDBAR_SHOW_FLAGS@@0@Z.c)
 *     ?_ChangeSelectionState@CTileView@@AEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@W4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18011CCC0 (-_ChangeSelectionState@CTileView@@AEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@W4GRID_HOW_SELECTED_FLAG.c)
 *     ?_OnGridSelectionOperation@CTileView@@AEAAXPEAUGridSelectionOperationEvent@@@Z @ 0x1802D6B9C (-_OnGridSelectionOperation@CTileView@@AEAAXPEAUGridSelectionOperationEvent@@@Z.c)
 *     ?_OnInvokeCommandBar@CTileView@@IEAAXW4EDGEGESTURE_INVOCATION_KIND@@_N@Z @ 0x1802D6EB0 (-_OnInvokeCommandBar@CTileView@@IEAAXW4EDGEGESTURE_INVOCATION_KIND@@_N@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?_UpdateCommandBarVerbs@CTileView@@AEAAJXZ @ 0x18011C414 (-_UpdateCommandBarVerbs@CTileView@@AEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Show@CCommandBar@@QEAAJW4COMMANDBAR_SHOW_FLAGS@@@Z @ 0x1802E2780 (-Show@CCommandBar@@QEAAJW4COMMANDBAR_SHOW_FLAGS@@@Z.c)
 *     ?IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x18056DC74 (-IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ.c)
 */

__int64 __fastcall CTileView::_ShowCommandBarForSelectedItems(__int64 a1, char a2, char a3, unsigned int a4)
{
  __int64 result; // rax

  if ( !*(_BYTE *)(a1 + 1342) || LauncherPolicy::IsLauncherCustomizationDisabled((LauncherPolicy *)a1) )
    return 1LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppBar_Show_Start);
  result = CTileView::_UpdateCommandBarVerbs((CTileView *)a1);
  if ( (int)result >= 0 )
  {
    if ( (a2 & 0x87) != 0 )
      a4 |= 2u;
    if ( (a2 & 3) != 0 )
    {
      a4 |= 1u;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 32) + 136LL))(a1 + 32);
    }
    if ( (a2 & 4) != 0 )
    {
      if ( a3 )
        a4 |= 4u;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 32) + 136LL))(a1 + 32);
    }
    return CCommandBar::Show(*(_QWORD *)(a1 + 368), a4);
  }
  return result;
}
