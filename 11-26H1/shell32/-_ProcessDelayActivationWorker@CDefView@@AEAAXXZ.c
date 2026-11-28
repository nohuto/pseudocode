/*
 * XREFs of ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x1801B844C
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FAB20 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ProcessDelayActivation@CDefView@@UEAAJXZ @ 0x1801B8420 (-ProcessDelayActivation@CDefView@@UEAAJXZ.c)
 * Callees:
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x180042A48 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1800B42F4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 */

void __fastcall CDefView::_ProcessDelayActivationWorker(PCSTR *this)
{
  if ( *((_DWORD *)this + 368) && *((_DWORD *)this + 374) )
    CDefView::_OnStateChange((CDefView *)this, 3u);
  if ( *((_DWORD *)this + 368) && *((_DWORD *)this + 369) )
    CDefView::_InvokeContextMenuVerbOnSelectionWorker((IStream **)this, this[186], *((_DWORD *)this + 370));
  CDefView::CancelDelayActivation((CDefView *)(this + 43));
}
