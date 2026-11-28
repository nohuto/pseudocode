/*
 * XREFs of ?_HandleHomeAndEndKeys@SettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x18045FC78
 * Callers:
 *     ?OnListenedInput@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18045F8F0 (-OnListenedInput@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SetKeyFocusVisual@SettingsController@@AEAAXXZ @ 0x180460134 (-_SetKeyFocusVisual@SettingsController@@AEAAXXZ.c)
 */

void __fastcall SettingsController::_HandleHomeAndEndKeys(SettingsController *this, struct DirectUI::KeyboardEvent *a2)
{
  __int64 v4; // rdi

  if ( *((_WORD *)a2 + 16) == 36 )
  {
    if ( !*((_QWORD *)this + 16) )
      return;
    SettingsController::_SetKeyFocusVisual(this);
    v4 = *((_QWORD *)this + 16);
    goto LABEL_8;
  }
  if ( *((_WORD *)a2 + 16) == 35 )
  {
    v4 = *((_QWORD *)this + 15);
    if ( v4 || (v4 = *((_QWORD *)this + 16)) != 0 )
    {
      SettingsController::_SetKeyFocusVisual(this);
LABEL_8:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 168LL))(v4);
      *((_BYTE *)a2 + 8) = 1;
    }
  }
}
