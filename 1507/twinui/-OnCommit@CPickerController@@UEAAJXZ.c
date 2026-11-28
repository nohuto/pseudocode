/*
 * XREFs of ?OnCommit@CPickerController@@UEAAJXZ @ 0x180415AA0
 * Callers:
 *     ?OnCommit@CPickerController@@W7EAAJXZ @ 0x18015B6E0 (-OnCommit@CPickerController@@W7EAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPickerController::OnCommit(CPickerController *this)
{
  return (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 4) + 72LL))((char *)this - 32);
}
