/*
 * XREFs of ??$ItemPinned@W4Location@LauncherTelemetry@@W412@W4PinningMethod@2@@CLauncherTelemetry@@SAX$$QEAW4Location@LauncherTelemetry@@0$$QEAW4PinningMethod@2@@Z @ 0x1802AF8A0
 * Callers:
 *     ?Drop@CTileDragDropTranslator@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802AFC90 (-Drop@CTileDragDropTranslator@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_ExecuteItem@CTileActivationTask@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x1802B1264 (-_ExecuteItem@CTileActivationTask@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 *     ?ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV?$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_VERB_TARGET@@@@@@PEBGPEBUtagRECT@@@Z @ 0x18058BE60 (-ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV-$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPP.c)
 * Callees:
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?ItemPinned_@CLauncherTelemetry@@QEAAXW4Location@LauncherTelemetry@@0W4PinningMethod@3@@Z @ 0x1802AFF58 (-ItemPinned_@CLauncherTelemetry@@QEAAXW4Location@LauncherTelemetry@@0W4PinningMethod@3@@Z.c)
 */

__int64 __fastcall CLauncherTelemetry::ItemPinned<enum LauncherTelemetry::Location,enum LauncherTelemetry::Location,enum LauncherTelemetry::PinningMethod>(
        unsigned int *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  wil::TraceLoggingProvider *v6; // rax
  __int64 result; // rax
  __int64 v8; // rcx

  v6 = CLauncherTelemetry::Instance();
  result = wil::TraceLoggingProvider::IsEnabled_(v6);
  if ( (_BYTE)result )
  {
    CLauncherTelemetry::Instance();
    return CLauncherTelemetry::ItemPinned_(v8, *a1, *a2, *a3);
  }
  return result;
}
