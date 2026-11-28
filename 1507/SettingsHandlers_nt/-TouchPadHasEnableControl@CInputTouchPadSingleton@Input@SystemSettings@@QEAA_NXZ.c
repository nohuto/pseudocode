/*
 * XREFs of ?TouchPadHasEnableControl@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180181338
 * Callers:
 *     ?IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x18017E130 (-IsTouchPadEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 *     ?get_IsEnabled@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180181E10 (-get_IsEnabled@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::TouchPadHasEnableControl(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  __int64 result; // rax

  result = 1LL;
  if ( (qword_180373F2C & 0x4000000000LL) == 0 && ((qword_180373F2C & 0x1000000000LL) == 0 || (unk_180373F28 & 1) == 0) )
    return 0LL;
  return result;
}
