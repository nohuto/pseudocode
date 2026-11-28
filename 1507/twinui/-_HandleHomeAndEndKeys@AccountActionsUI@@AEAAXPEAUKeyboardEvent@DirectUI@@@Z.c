/*
 * XREFs of ?_HandleHomeAndEndKeys@AccountActionsUI@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x180465058
 * Callers:
 *     ?OnListenedInput@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180464AE0 (-OnListenedInput@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_RefreshShowKeyFocusState@AccountActionsUI@@AEAAX_N@Z @ 0x18046527C (-_RefreshShowKeyFocusState@AccountActionsUI@@AEAAX_N@Z.c)
 */

void __fastcall AccountActionsUI::_HandleHomeAndEndKeys(AccountActionsUI *this, struct DirectUI::KeyboardEvent *a2)
{
  __int64 v4; // rdi

  if ( *((_WORD *)a2 + 16) == 36 )
  {
    if ( !*((_QWORD *)this + 41) )
      return;
    AccountActionsUI::_RefreshShowKeyFocusState(this, (bool)a2);
    v4 = *((_QWORD *)this + 41);
    goto LABEL_7;
  }
  if ( *((_WORD *)a2 + 16) == 35 && *((_QWORD *)this + 42) )
  {
    AccountActionsUI::_RefreshShowKeyFocusState(this, (bool)a2);
    v4 = *((_QWORD *)this + 42);
LABEL_7:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 168LL))(v4);
    *((_BYTE *)a2 + 8) = 1;
  }
}
