/*
 * XREFs of ??$_Resetp@VCScenarioStateModel@Diagnostics@Microsoft@@@?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@AEAAXPEAVCScenarioStateModel@Diagnostics@Microsoft@@@Z @ 0x18001ABE0
 * Callers:
 *     ?CopyStateModel@Utils@Diagnostics@Microsoft@@SAXAEAVCScenarioStateModel@23@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@Z @ 0x18000C3E4 (-CopyStateModel@Utils@Diagnostics@Microsoft@@SAXAEAVCScenarioStateModel@23@AEAV-$shared_ptr@VCSc.c)
 *     ??0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z @ 0x180051724 (--0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::shared_ptr<Microsoft::Diagnostics::CScenarioStateModel>::_Resetp<Microsoft::Diagnostics::CScenarioStateModel>(
        _QWORD *a1,
        Microsoft::Diagnostics::CScenarioStateModel *a2)
{
  _DWORD *v4; // rax
  __int64 result; // rax

  try
  {
    v4 = operator new(0x18uLL);
    if ( v4 )
    {
      v4[2] = 1;
      v4[3] = 1;
      *(_QWORD *)v4 = &std::_Ref_count<Microsoft::Diagnostics::CScenarioStateModel>::`vftable';
      *((_QWORD *)v4 + 2) = a2;
    }
    result = std::_Ptr_base<CHttpRequest>::_Reset0(a1, (__int64)a2, (__int64)v4);
  }
  catch ( ... )
  {
    if ( a2 )
      Microsoft::Diagnostics::CScenarioStateModel::`scalar deleting destructor'(a2, 1u);
    throw;
  }
  return result;
}
