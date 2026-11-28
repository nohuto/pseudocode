/*
 * XREFs of ?HideScreenshotUI@CFeedbackUIController@@UEAAJXZ @ 0x18026B370
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFeedbackUIController::HideScreenshotUI(CFeedbackUIController *this)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2), 0LL);
}
