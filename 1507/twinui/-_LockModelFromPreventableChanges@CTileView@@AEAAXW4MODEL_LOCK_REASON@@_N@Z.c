/*
 * XREFs of ?_LockModelFromPreventableChanges@CTileView@@AEAAXW4MODEL_LOCK_REASON@@_N@Z @ 0x18011BFE8
 * Callers:
 *     ?OnHostVisibleChanged@CTileView@@UEAAJ_N@Z @ 0x180119B50 (-OnHostVisibleChanged@CTileView@@UEAAJ_N@Z.c)
 *     ?_LockModelFromPreventableChangesOnInput@CTileView@@AEAAXXZ @ 0x18011BF70 (-_LockModelFromPreventableChangesOnInput@CTileView@@AEAAXXZ.c)
 *     ?_HandleZoomStateChange@CTileView@@AEAAX_N@Z @ 0x18011C06C (-_HandleZoomStateChange@CTileView@@AEAAX_N@Z.c)
 *     ?_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z @ 0x18011C0BC (-_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z.c)
 *     ?_OnManipulationCompleted@CTileView@@AEAAJW4Identifier@CSubView@@@Z @ 0x18011C87C (-_OnManipulationCompleted@CTileView@@AEAAJW4Identifier@CSubView@@@Z.c)
 *     ?_OnManipulationStarted@CTileView@@AEAAJW4Identifier@CSubView@@@Z @ 0x18011CAD8 (-_OnManipulationStarted@CTileView@@AEAAJW4Identifier@CSubView@@@Z.c)
 *     ?_ChangeSelectionState@CTileView@@AEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@W4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18011CCC0 (-_ChangeSelectionState@CTileView@@AEAAJ_KW4GRID_SELECTION_STATE_CHANGE@@W4GRID_HOW_SELECTED_FLAG.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_83debf66bcf880db2601126d7cc164ee_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1801365A0 (-DoInvoke@-$InvokeHelper@V_lambda_83debf66bcf880db2601126d7cc164ee_@@@SimpleTimer@DirectUI@@UEAA.c)
 *     ?OnSessionChanged@CTileView@@UEAAX_K@Z @ 0x1802CFF40 (-OnSessionChanged@CTileView@@UEAAX_K@Z.c)
 * Callees:
 *     ?LockModelFromPreventableChanges@CTileController@@UEAAJW4MODEL_LOCK_REASON@@_N@Z @ 0x180116C20 (-LockModelFromPreventableChanges@CTileController@@UEAAJW4MODEL_LOCK_REASON@@_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileView::_LockModelFromPreventableChanges(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, unsigned int, __int64); // rsi
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 208) & 0x800) != 0 && (!(_BYTE)a3 || *(_BYTE *)(a1 + 1353) || *(_BYTE *)(a1 + 1370)) )
  {
    v3 = *(_QWORD *)(a1 + 240);
    v4 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64))(*(_QWORD *)v3 + 400LL);
    if ( v4 == CTileController::LockModelFromPreventableChanges )
      return CTileController::LockModelFromPreventableChanges(v3, a2, a3);
    else
      return v4(*(_QWORD *)(a1 + 240), a2, a3);
  }
  return result;
}
