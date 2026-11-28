/*
 * XREFs of ?LoadState@CScenarioDef@Diagnostics@Microsoft@@AEAAJXZ @ 0x180051C3C
 * Callers:
 *     ??0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z @ 0x180051724 (--0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z.c)
 *     ?Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@H@Z @ 0x180052070 (-Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV-.c)
 * Callees:
 *     ?GetScenarioCounters@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAH11111@Z @ 0x18002C718 (-GetScenarioCounters@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::LoadState(Microsoft::Diagnostics::CScenarioDef *this)
{
  if ( *((_QWORD *)this + 5) )
    Microsoft::Diagnostics::CDatabase::GetScenarioCounters(
      qword_180143738,
      (const WCHAR *)this + 12,
      0LL,
      (LSTATUS *)this + 86,
      (LSTATUS *)this + 88,
      (LSTATUS *)this + 90,
      (LSTATUS *)this + 72,
      (LSTATUS *)this + 78);
  return 0LL;
}
