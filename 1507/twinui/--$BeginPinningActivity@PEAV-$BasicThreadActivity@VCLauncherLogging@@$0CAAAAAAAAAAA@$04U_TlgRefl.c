/*
 * XREFs of ??$BeginPinningActivity@PEAV?$BasicThreadActivity@VCLauncherLogging@@$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@CLauncherTelemetry@@SAX$$QEAPEAV?$BasicThreadActivity@VCLauncherLogging@@$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@Z @ 0x1802AF838
 * Callers:
 *     ?Drop@CTileDragDropTranslator@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802AFC90 (-Drop@CTileDragDropTranslator@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_ExecuteItem@CTileActivationTask@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x1802B1264 (-_ExecuteItem@CTileActivationTask@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 *     ?ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV?$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_VERB_TARGET@@@@@@PEBGPEBUtagRECT@@@Z @ 0x18058BE60 (-ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV-$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPP.c)
 * Callees:
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?BeginPinningActivity_@CLauncherTelemetry@@QEAAXPEAV?$BasicThreadActivity@VCLauncherLogging@@$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@Z @ 0x1802AF948 (-BeginPinningActivity_@CLauncherTelemetry@@QEAAXPEAV-$BasicThreadActivity@VCLauncherLogging@@$0C.c)
 */

__int64 __fastcall CLauncherTelemetry::BeginPinningActivity<wil::BasicThreadActivity<CLauncherLogging,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *>(
        _QWORD *a1)
{
  wil::TraceLoggingProvider *v2; // rax
  __int64 result; // rax
  __int64 v4; // rcx

  v2 = CLauncherTelemetry::Instance();
  result = wil::TraceLoggingProvider::IsEnabled_(v2);
  if ( (_BYTE)result )
  {
    CLauncherTelemetry::Instance();
    return CLauncherTelemetry::BeginPinningActivity_(v4, *a1);
  }
  return result;
}
