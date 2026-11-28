/*
 * XREFs of ??4ShowJumpViewActivity@JumpViewProvider@@QEAAAEAV01@$$QEAV01@@Z @ 0x180259A24
 * Callers:
 *     ?Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z @ 0x18025B060 (-Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@@Z @ 0x180073A00 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@@Z.c)
 *     ??4?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180073CC8 (--4-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??1ShowJumpViewActivity@JumpViewProvider@@QEAA@XZ @ 0x1802599F8 (--1ShowJumpViewActivity@JumpViewProvider@@QEAA@XZ.c)
 */

__int64 __fastcall JumpViewProvider::ShowJumpViewActivity::operator=(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  volatile signed __int32 *v7[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(v7, a1, a3, a4);
  v7[0] = (volatile signed __int32 *)&JumpViewProvider::ShowJumpViewActivity::`vftable';
  wil::ActivityBase<1,70368744177664,5>::operator=(a1, a2);
  JumpViewProvider::ShowJumpViewActivity::~ShowJumpViewActivity(v7);
  return a1;
}
