/*
 * XREFs of ??$_Resetp@VCTransition@Diagnostics@Microsoft@@@?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@AEAAXPEAVCTransition@Diagnostics@Microsoft@@@Z @ 0x18001A030
 * Callers:
 *     ?CopyStateModel@Utils@Diagnostics@Microsoft@@SAXAEAVCScenarioStateModel@23@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@Z @ 0x18000C3E4 (-CopyStateModel@Utils@Diagnostics@Microsoft@@SAXAEAVCScenarioStateModel@23@AEAV-$shared_ptr@VCSc.c)
 *     ?UploadTelemetryEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180066ACC (-UploadTelemetryEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITrigger@Diagno.c)
 *     ?Parse@CState@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModel@23@PEAVCParsingErrorInfo@23@@Z @ 0x18007E678 (-Parse@CState@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScena.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::shared_ptr<Microsoft::Diagnostics::CTransition>::_Resetp<Microsoft::Diagnostics::CTransition>(
        _QWORD *a1,
        Microsoft::Diagnostics::CTransition *a2)
{
  _DWORD *v4; // rax
  __int64 result; // rax
  _QWORD v6[7]; // [rsp+0h] [rbp-38h] BYREF

  v6[4] = -2LL;
  try
  {
    v4 = operator new(0x18uLL);
    if ( v4 )
    {
      v4[2] = 1;
      v4[3] = 1;
      *(_QWORD *)v4 = &std::_Ref_count<Microsoft::Diagnostics::CTransition>::`vftable';
      *((_QWORD *)v4 + 2) = a2;
    }
    result = std::_Ptr_base<CHttpRequest>::_Reset0(a1, (__int64)a2, (__int64)v4);
  }
  catch ( ... )
  {
    if ( a2 )
      Microsoft::Diagnostics::CTransition::`scalar deleting destructor'(a2, (unsigned int)v6);
    throw;
  }
  return result;
}
