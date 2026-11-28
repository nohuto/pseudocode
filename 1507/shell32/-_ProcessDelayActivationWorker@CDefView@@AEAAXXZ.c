/*
 * XREFs of ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x180287C30
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180083C80 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ProcessDelayActivation@CDefView@@UEAAJXZ @ 0x18027A880 (-ProcessDelayActivation@CDefView@@UEAAJXZ.c)
 * Callees:
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x18008655C (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180284E90 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 */

void __fastcall CDefView::_ProcessDelayActivationWorker(CDefView *this)
{
  if ( *((_DWORD *)this + 346) && *((_DWORD *)this + 352) )
    CDefView::_OnStateChange(this, 3u);
  if ( *((_DWORD *)this + 346) && *((_DWORD *)this + 347) )
    CDefView::_InvokeContextMenuVerbOnSelectionWorker(
      (IUnknown ***)this,
      *((PCSTR *)this + 175),
      *((_DWORD *)this + 348));
  CDefView::CancelDelayActivation((CDefView *)((char *)this + 320));
}
