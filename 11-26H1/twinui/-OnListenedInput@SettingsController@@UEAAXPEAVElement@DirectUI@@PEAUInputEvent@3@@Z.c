/*
 * XREFs of ?OnListenedInput@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802E62F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetKeyFocusVisual@SettingsController@@AEAAXXZ @ 0x1802E6D50 (-_SetKeyFocusVisual@SettingsController@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SettingsController::OnListenedInput(
        SettingsController *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  char *v4; // rdi
  __int64 *v5; // rcx
  __int64 v6; // rax
  __int64 *v7; // rsi

  if ( a3 && *((_DWORD *)a3 + 4) == 1 && !*((_DWORD *)a3 + 5) )
  {
    v4 = (char *)this - 48;
    if ( *((_WORD *)a3 + 16) == 36 )
    {
      if ( !*((_QWORD *)v4 + 16) )
        return;
      SettingsController::_SetKeyFocusVisual((SettingsController *)((char *)this - 48));
      v5 = (__int64 *)*((_QWORD *)v4 + 16);
      v6 = *v5;
      goto LABEL_11;
    }
    if ( *((_WORD *)a3 + 16) == 35 )
    {
      v7 = (__int64 *)*((_QWORD *)v4 + 15);
      if ( v7 || (v7 = (__int64 *)*((_QWORD *)v4 + 16)) != 0LL )
      {
        SettingsController::_SetKeyFocusVisual((SettingsController *)((char *)this - 48));
        v6 = *v7;
        v5 = v7;
LABEL_11:
        (*(void (__fastcall **)(__int64 *))(v6 + 168))(v5);
        *((_BYTE *)a3 + 8) = 1;
      }
    }
  }
}
