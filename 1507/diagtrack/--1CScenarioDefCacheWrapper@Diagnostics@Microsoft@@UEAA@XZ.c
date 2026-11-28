/*
 * XREFs of ??1CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAA@XZ @ 0x18005BE78
 * Callers:
 *     ??_ECScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18005BE40 (--_ECScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CScenarioDefCacheWrapper::~CScenarioDefCacheWrapper(
        Microsoft::Diagnostics::CScenarioDefCacheWrapper *this)
{
  __int64 v2; // r15
  __int64 v3; // rsi
  __int64 v4; // rbx

  *(_QWORD *)this = &Microsoft::Diagnostics::CScenarioDefCacheWrapper::`vftable';
  v2 = qword_180143770;
  if ( qword_180143770 )
  {
    v3 = *(_QWORD *)qword_180143770;
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 32LL))(*((_QWORD *)this + 1));
    (*(void (__fastcall **)(__int64, __int64))(v3 + 24))(v2, v4);
  }
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)this + 1);
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioDef::`vftable';
}
