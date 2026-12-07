/*
 * XREFs of ?OnListenedInput@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshShowKeyFocusState@AccountActionsUI@@AEAAX_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall AccountActionsUI::OnListenedInput(
        AccountActionsUI *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  char *v4; // rdi
  __int64 v5; // rcx

  if ( a3 && *((_DWORD *)a3 + 4) == 1 && !*((_DWORD *)a3 + 5) )
  {
    v4 = (char *)this - 200;
    if ( *((_WORD *)a3 + 16) == 36 )
    {
      if ( !*((_QWORD *)v4 + 42) )
      {
        return;
      }
      AccountActionsUI::_RefreshShowKeyFocusState((AccountActionsUI *)((char *)this - 200));
      v5 = *((_QWORD *)v4 + 42);
      goto LABEL_10;
    }
    if ( *((_WORD *)a3 + 16) == 35 && *((_QWORD *)v4 + 43) )
    {
      AccountActionsUI::_RefreshShowKeyFocusState((AccountActionsUI *)((char *)this - 200));
      v5 = *((_QWORD *)v4 + 43);
LABEL_10:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 168LL))(v5);
      *((_BYTE *)a3 + 8) = 1;
    }
  }
}
