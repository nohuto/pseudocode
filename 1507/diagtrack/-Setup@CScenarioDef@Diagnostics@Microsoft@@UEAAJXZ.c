/*
 * XREFs of ?Setup@CScenarioDef@Diagnostics@Microsoft@@UEAAJXZ @ 0x180053ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetScenarioCounters@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAH11111@Z @ 0x18002C718 (-GetScenarioCounters@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?IncrementScenarioCounter@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ScenarioCounter@23@@Z @ 0x18002C96C (-IncrementScenarioCounter@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trai.c)
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@IAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@@Z @ 0x180031364 (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 *     ??$_Resetp@VCInFlightScenario@Diagnostics@Microsoft@@@?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEAAXPEAVCInFlightScenario@Diagnostics@Microsoft@@@Z @ 0x180057B14 (--$_Resetp@VCInFlightScenario@Diagnostics@Microsoft@@@-$shared_ptr@VCInFlightScenario@Diagnostic.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::Setup(Microsoft::Diagnostics::CScenarioDef *this)
{
  _QWORD *v2; // rdi
  __int64 result; // rax
  const WCHAR *v4; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  __int128 v7; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v9; // [rsp+70h] [rbp+8h] BYREF

  try
  {
    v2 = (_QWORD *)((char *)this + 432);
    if ( *((_QWORD *)this + 54) == *((_QWORD *)this + 55) )
    {
      result = 0LL;
    }
    else
    {
      v9 = 0;
      v4 = (const WCHAR *)((char *)this + 24);
      Microsoft::Diagnostics::CDatabase::GetScenarioCounters(
        qword_180143738,
        (const WCHAR *)this + 12,
        (LSTATUS *)&v9,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      if ( (int)v9 <= 0 )
      {
        v7 = 0LL;
        std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>::_Resetp<Microsoft::Diagnostics::CInFlightScenario>(
          &v7,
          0LL);
        v5 = Microsoft::Diagnostics::CEscalationEngine::Execute(
               qword_180143728,
               (struct _GUID *)((char *)this + 8),
               0,
               &v7,
               *((_DWORD *)this + 42),
               v2);
        v6 = v5;
        if ( v5 >= 0 )
        {
          Microsoft::Diagnostics::CDatabase::IncrementScenarioCounter(qword_180143738, v4, 0);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x2AC,
            (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariodef.cpp",
            (const char *)(unsigned int)v5);
          result = v6;
        }
      }
      else
      {
        result = 0LL;
      }
    }
  }
  catch ( ... )
  {
    v9 = wil::ResultFromCaughtException(this);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B2,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\scenariodef.cpp",
      (const char *)v9);
    return v9;
  }
  return result;
}
