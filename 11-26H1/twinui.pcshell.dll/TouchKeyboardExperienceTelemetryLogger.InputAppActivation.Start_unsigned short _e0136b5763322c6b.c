/*
 * XREFs of ??$Start@PEBGAEAU?$atomic@I@std@@AEAU12@@InputAppActivation@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@$$QEAPEBGAEAU?$atomic@I@std@@1@Z
 * Callers:
 *     ?CreateModalExperienceAsync_Dispatched@InputAppLifecycleController@KeyboardHosting@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     _lambda_1c134bb8aab71495696398efed337363_::operator()
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?load@?$_Atomic_storage@I$03@std@@QEBAIW4memory_order@2@@Z
 *     ?StartActivity@InputAppActivation@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBGHI@Z
 */

// Hidden C++ exception states: #wind=1
TouchKeyboardExperienceTelemetryLogger::InputAppActivation *__fastcall TouchKeyboardExperienceTelemetryLogger::InputAppActivation::Start<unsigned short const *,std::atomic<unsigned int> &,std::atomic<unsigned int> &>(
        TouchKeyboardExperienceTelemetryLogger::InputAppActivation *this,
        const unsigned __int16 **a2,
        unsigned int *a3,
        unsigned int *a4)
{
  __int64 v8; // rdx
  int v9; // eax
  int v10; // r9d

  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"InputAppActivation");
  *(_QWORD *)this = &TouchKeyboardExperienceTelemetryLogger::InputAppActivation::`vftable';
  std::_Atomic_storage<unsigned int,4>::load(a4, 5LL);
  v9 = std::_Atomic_storage<unsigned int,4>::load(a3, v8);
  TouchKeyboardExperienceTelemetryLogger::InputAppActivation::StartActivity(this, *a2, v9, v10);
  return this;
}
