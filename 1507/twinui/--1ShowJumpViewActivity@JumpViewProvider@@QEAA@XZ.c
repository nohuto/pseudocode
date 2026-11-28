/*
 * XREFs of ??1ShowJumpViewActivity@JumpViewProvider@@QEAA@XZ @ 0x1802599F8
 * Callers:
 *     ??1CJumpViewExperienceManager@@UEAA@XZ @ 0x1802597F8 (--1CJumpViewExperienceManager@@UEAA@XZ.c)
 *     _CJumpViewExperienceManager::_CJumpViewExperienceManager_::_1_::dtor$10 @ 0x1802599CA (_CJumpViewExperienceManager--_CJumpViewExperienceManager_--_1_--dtor$10.c)
 *     ??4ShowJumpViewActivity@JumpViewProvider@@QEAAAEAV01@$$QEAV01@@Z @ 0x180259A24 (--4ShowJumpViewActivity@JumpViewProvider@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _CJumpViewExperienceManager::BeginTelemetryActivity_::_1_::dtor$2 @ 0x180259D75 (_CJumpViewExperienceManager--BeginTelemetryActivity_--_1_--dtor$2.c)
 *     ?OnViewShown@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18025AD80 (-OnViewShown@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z @ 0x18025B060 (-Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z.c)
 *     _CJumpViewExperienceManager::Show_::_1_::dtor$2 @ 0x18025B414 (_CJumpViewExperienceManager--Show_--_1_--dtor$2.c)
 *     _CJumpViewExperienceManager::Show_::_1_::dtor$3 @ 0x18025B420 (_CJumpViewExperienceManager--Show_--_1_--dtor$3.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180073738 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall JumpViewProvider::ShowJumpViewActivity::~ShowJumpViewActivity(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&JumpViewProvider::ShowJumpViewActivity::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
