/*
 * XREFs of ??1NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAA@XZ
 * Callers:
 *     ?LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     _CPenWorkspaceExperienceManager::LaunchIndependantStickyNotesApp_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall PWSExperienceManagerTelemetry::NotesApplicationLaunch::~NotesApplicationLaunch(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&PWSExperienceManagerTelemetry::NotesApplicationLaunch::`vftable';
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
