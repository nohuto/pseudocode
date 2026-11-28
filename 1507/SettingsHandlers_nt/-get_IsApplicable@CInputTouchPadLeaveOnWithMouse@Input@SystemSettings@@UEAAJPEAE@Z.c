/*
 * XREFs of ?get_IsApplicable@CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180181D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadLeaveOnWithMouse::get_IsApplicable(
        SystemSettings::Input::CInputTouchPadLeaveOnWithMouse *this,
        bool *a2)
{
  *a2 = *((_BYTE *)this + 216) != 0;
  return 0LL;
}
