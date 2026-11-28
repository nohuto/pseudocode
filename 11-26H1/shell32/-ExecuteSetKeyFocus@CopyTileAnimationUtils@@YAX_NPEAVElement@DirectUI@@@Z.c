/*
 * XREFs of ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x1801D2120
 * Callers:
 *     ?_SetDetailsButtonState@COperationStatusService@@AEAAXXZ @ 0x1800BAF10 (-_SetDetailsButtonState@COperationStatusService@@AEAAXXZ.c)
 *     ?OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F5E30 (-OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x1803F976C (-_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUt.c)
 *     ?_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1803FBF2C (-_OnPageUpDown@OperationTileArea@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x1803FD5B4 (-_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ @ 0x1803FDB68 (-_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ.c)
 *     ?_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18049F300 (-_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAVElement.c)
 * Callees:
 *     ?NotifyTileReceivingFocus@@YAXPEAVElement@DirectUI@@@Z @ 0x1803F50A0 (-NotifyTileReceivingFocus@@YAXPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CopyTileAnimationUtils::ExecuteSetKeyFocus(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  if ( (_BYTE)this )
    NotifyTileReceivingFocus(a2);
  (*(void (__fastcall **)(struct DirectUI::Element *, struct DirectUI::Element *, struct DirectUI::Element *))(*(_QWORD *)a2 + 168LL))(
    a2,
    a2,
    a3);
}
