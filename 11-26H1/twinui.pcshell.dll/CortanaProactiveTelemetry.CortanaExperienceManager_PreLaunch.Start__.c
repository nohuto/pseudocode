/*
 * XREFs of ??$Start@$$V@CortanaExperienceManager_PreLaunch@CortanaProactiveTelemetry@@SA?AV01@XZ
 * Callers:
 *     ?Prelaunch@CortanaSharedExperienceManager@@UEAAJE@Z
 *     ?Prelaunch@SearchAppExperienceManager@@UEAAJE@Z
 * Callees:
 *     ??0?$ActivityBase@VCortanaProactiveLogging@@$00$0A@$0A@$03U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@CortanaExperienceManager_PreLaunch@CortanaProactiveTelemetry@@QEAAXXZ
 */

CortanaProactiveTelemetry::CortanaExperienceManager_PreLaunch *__fastcall CortanaProactiveTelemetry::CortanaExperienceManager_PreLaunch::Start<>(
        CortanaProactiveTelemetry::CortanaExperienceManager_PreLaunch *this)
{
  wil::ActivityBase<CortanaProactiveLogging,1,0,0,4,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CortanaProactiveLogging,1,0,0,4,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &CortanaProactiveTelemetry::CortanaExperienceManager_PreLaunch::`vftable';
  CortanaProactiveTelemetry::CortanaExperienceManager_PreLaunch::StartActivity(this);
  return this;
}
