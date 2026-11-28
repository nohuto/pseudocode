/*
 * XREFs of ?get_IsEnabled@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180181E10
 * Callers:
 *     <none>
 * Callees:
 *     ?TouchPadHasEnableControl@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180181338 (-TouchPadHasEnableControl@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadEnableTouchPad::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadEnableTouchPad *this,
        unsigned __int8 *a2)
{
  char HasEnableControl; // al
  bool *v3; // rdx
  bool v4; // cl

  HasEnableControl = SystemSettings::Input::CInputTouchPadSingleton::TouchPadHasEnableControl(this);
  v4 = 0;
  if ( HasEnableControl )
    v4 = stru_180373F18.Data4[0] == 0;
  *v3 = v4;
  return 0LL;
}
