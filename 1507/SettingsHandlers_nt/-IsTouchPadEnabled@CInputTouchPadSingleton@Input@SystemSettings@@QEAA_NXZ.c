/*
 * XREFs of ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x18017E130
 * Callers:
 *     ?GetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAA_NXZ @ 0x18017CCF0 (-GetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAA_NXZ.c)
 *     ?IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x18017E0FC (-IsPrecisionTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 *     ?get_IsApplicable@CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180181D80 (-get_IsApplicable@CInputTouchPadMouseConnectionStatus@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180181E40 (-get_IsEnabled@CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180181EC0 (-get_IsEnabled@CInputTouchPadTapAndDrag@Input@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?TouchPadHasEnableControl@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180181338 (-TouchPadHasEnableControl@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

char __fastcall SystemSettings::Input::CInputTouchPadSingleton::IsTouchPadEnabled(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  bool HasEnableControl; // al
  char v2; // cl

  if ( (qword_180373F2C & 0x100000000LL) != 0 )
    return 1;
  HasEnableControl = SystemSettings::Input::CInputTouchPadSingleton::TouchPadHasEnableControl(this);
  v2 = 0;
  if ( !HasEnableControl )
    return 1;
  return v2;
}
