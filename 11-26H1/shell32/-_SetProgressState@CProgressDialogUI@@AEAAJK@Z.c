/*
 * XREFs of ?_SetProgressState@CProgressDialogUI@@AEAAJK@Z @ 0x1803C6258
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x1801B5F20 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x1803C5AF8 (-_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z.c)
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ @ 0x1803C6F00 (-_UserPaused@CProgressDialogUI@@AEAAXXZ.c)
 * Callees:
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ @ 0x1801BA9C4 (-_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProgressDialogUI::_SetProgressState(HWND *this, WPARAM wParam)
{
  int v2; // ebx
  __int64 v4; // r8

  v2 = wParam;
  SendMessageW(this[36], 0x410u, (unsigned int)wParam, 0LL);
  if ( CProgressDialogUI::_EnsureTaskbarProgress((CProgressDialogUI *)this) >= 0 )
  {
    v4 = 2LL;
    if ( v2 == 2 )
    {
      v4 = 4LL;
    }
    else if ( v2 == 3 )
    {
      v4 = 8LL;
    }
    (*(void (__fastcall **)(HWND, _QWORD, __int64))(*(_QWORD *)this[34] + 80LL))(
      this[34],
      *((_QWORD *)this[32] + 13),
      v4);
  }
  return 0LL;
}
