/*
 * XREFs of ??$PinnedListModified@PEBGW4Location@LauncherTelemetry@@W4ModificationType@2@@CLauncherTelemetry@@SAX$$QEAPEBG$$QEAW4Location@LauncherTelemetry@@$$QEAW4ModificationType@2@@Z @ 0x1802AF8F4
 * Callers:
 *     ?Drop@CTileDragDropTranslator@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802AFC90 (-Drop@CTileDragDropTranslator@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV?$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_VERB_TARGET@@@@@@PEBGPEBUtagRECT@@@Z @ 0x18058BE60 (-ExecuteTileVerb@CTileController@@UEAAJPEAUHWND__@@AEBV-$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPP.c)
 * Callees:
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?PinnedListModified_@CLauncherTelemetry@@QEAAXPEBGW4Location@LauncherTelemetry@@W4ModificationType@3@@Z @ 0x1802B0034 (-PinnedListModified_@CLauncherTelemetry@@QEAAXPEBGW4Location@LauncherTelemetry@@W4ModificationTy.c)
 */

__int64 __fastcall CLauncherTelemetry::PinnedListModified<unsigned short const *,enum LauncherTelemetry::Location,enum LauncherTelemetry::ModificationType>(
        _QWORD *a1,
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
    return CLauncherTelemetry::PinnedListModified_(v8, *a1, *a2, *a3);
  }
  return result;
}
