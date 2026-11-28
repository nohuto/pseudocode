/*
 * XREFs of ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x180042A48
 * Callers:
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x18003E7B4 (-_OnDelayedContentsChanged@CDefView@@AEAAXXZ.c)
 *     ?OnFocusChange@CDefView@@UEAAJH@Z @ 0x1800429A0 (-OnFocusChange@CDefView@@UEAAJH@Z.c)
 *     ?_HandleNM_SETFOCUS@CDefView@@AEAAXXZ @ 0x1800429D0 (-_HandleNM_SETFOCUS@CDefView@@AEAAXXZ.c)
 *     ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z @ 0x18015A2F0 (-OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z.c)
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801AACF4 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x1801B844C (-_ProcessDelayActivationWorker@CDefView@@AEAAXXZ.c)
 *     ?HandleRenameComplete@CDefView@@AEAAX_J@Z @ 0x180498A34 (-HandleRenameComplete@CDefView@@AEAAX_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_OnStateChange(CDefView *this, unsigned int a2)
{
  CDefView *v3; // rdi
  unsigned int v4; // esi
  __int64 v5; // rbx

  v3 = this;
  v4 = -2147467263;
  v5 = *((_QWORD *)this + 81);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    if ( *((_QWORD *)v3 + 76) )
      v3 = (CDefView *)*((_QWORD *)v3 + 76);
    v4 = (*(__int64 (__fastcall **)(__int64, CDefView *, _QWORD))(*(_QWORD *)v5 + 32LL))(v5, v3, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v4;
}
