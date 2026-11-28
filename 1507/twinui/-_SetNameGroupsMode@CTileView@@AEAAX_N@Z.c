/*
 * XREFs of ?_SetNameGroupsMode@CTileView@@AEAAX_N@Z @ 0x18011C09C
 * Callers:
 *     ?ResetTransientStates@CTileView@@UEAAXW4GRID_RESET_FLAGS@@@Z @ 0x18011B1D0 (-ResetTransientStates@CTileView@@UEAAXW4GRID_RESET_FLAGS@@@Z.c)
 *     ?_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z @ 0x18011C0BC (-_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z.c)
 *     ?OnContextMenuInvoked@CTileView@@UEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1802CF990 (-OnContextMenuInvoked@CTileView@@UEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z.c)
 *     ?OnVerbExecute@CTileView@@UEAAJAEBUTileVerb@TileVerbs@@W4ClickDevice@TouchButton@DirectUI@@UtagRECT@@@Z @ 0x1802D0480 (-OnVerbExecute@CTileView@@UEAAJAEBUTileVerb@TileVerbs@@W4ClickDevice@TouchButton@DirectUI@@UtagR.c)
 *     ?_OnGridSelectionOperation@CTileView@@AEAAXPEAUGridSelectionOperationEvent@@@Z @ 0x1802D6B9C (-_OnGridSelectionOperation@CTileView@@AEAAXPEAUGridSelectionOperationEvent@@@Z.c)
 *     ?_OnTileActivated@CTileView@@AEAAXPEAUTileActivatedEvent@@@Z @ 0x1802D8318 (-_OnTileActivated@CTileView@@AEAAXPEAUTileActivatedEvent@@@Z.c)
 *     ?_TryLightDismissEditMode@CTileView@@AEAA_N_N0PEAVElement@DirectUI@@@Z @ 0x1802DA2D8 (-_TryLightDismissEditMode@CTileView@@AEAA_N_N0PEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_fd1e401f2c11d7095f1e5bab647883da_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_fd1e401f2c11d7095f1e5bab647883da_@@@Z @ 0x1802CB78C (--$Enumerate@_KPEAVCGridGroup@@V_lambda_fd1e401f2c11d7095f1e5bab647883da_@@@SimpleHashTableHelpe.c)
 */

void __fastcall CTileView::_SetNameGroupsMode(CTileView *this, char a2)
{
  struct CGridContent *CurrentContent; // rax
  const EVENT_DESCRIPTOR *v4; // rdx
  CTileView *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 1371) != a2 )
  {
    *((_BYTE *)this + 1371) = a2;
    v5 = this;
    CurrentContent = CTileView::_GetCurrentContent(this);
    SimpleHashTableHelpers::Enumerate<unsigned __int64,CGridGroup *,_lambda_fd1e401f2c11d7095f1e5bab647883da_>(
      (char *)CurrentContent + 192,
      &v5);
    if ( a2 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) == 0 )
        return;
      v4 = (const EVENT_DESCRIPTOR *)&Grid_View_NameGroupMode_Enter;
    }
    else
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) == 0 )
        return;
      v4 = (const EVENT_DESCRIPTOR *)&Grid_View_NameGroupMode_Exit;
    }
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, v4);
  }
}
