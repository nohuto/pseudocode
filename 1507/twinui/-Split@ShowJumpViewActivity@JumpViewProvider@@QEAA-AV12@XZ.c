/*
 * XREFs of ?Split@ShowJumpViewActivity@JumpViewProvider@@QEAA?AV12@XZ @ 0x18025B470
 * Callers:
 *     ?Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z @ 0x18025B060 (-Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?IncrementExpectedStopCount@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180013058 (-IncrementExpectedStopCount@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z @ 0x180013148 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z.c)
 */

struct wil::details::IFailureCallback *__fastcall JumpViewProvider::ShowJumpViewActivity::Split(
        __int64 a1,
        struct wil::details::IFailureCallback *a2)
{
  if ( **(_DWORD **)(a1 + 48) != 1 )
    __fastfail(7u);
  wil::ActivityBase<1,70368744177664,5>::IncrementExpectedStopCount(a1);
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(a2, (_QWORD *)a1);
  *(_QWORD *)a2 = &JumpViewProvider::ShowJumpViewActivity::`vftable';
  return a2;
}
