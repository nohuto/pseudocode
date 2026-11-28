/*
 * XREFs of ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x1801291BC
 * Callers:
 *     ??$?RV?$nvp@AEA_N@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@@Z @ 0x18012993C (--$-RV-$nvp@AEA_N@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x18013C72C (-save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00@Z @ 0x1801F1ADC (--$process@V-$nvp@AEA_N@tson@@V12@V12@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@00@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000@Z @ 0x1801F1BA4 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@000.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000000000@Z @ 0x1801F1C18 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$Q.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000000000000@Z @ 0x1801F1CFC (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@@output_archive@ts.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_ShareSheetViewCreationTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1801F2178 (--$serialize@Voutput_archive@tson@@@_tip_ShareSheetViewCreationTest@@QEAAXAEAVoutput_archive@tso.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18031E74C (--$serialize@Voutput_archive@tson@@@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXAEAVoutput_a.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18031E8D8 (--$serialize@Voutput_archive@tson@@@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXAEAVoutpu.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_TwinuiNotificationDecayShowACTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x180324518 (--$serialize@Voutput_archive@tson@@@_tip_TwinuiNotificationDecayShowACTest@@QEAAXAEAVoutput_arch.c)
 * Callees:
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x18013C574 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x18013D480 (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 */

__int64 __fastcall tson::output_archive::operator()<bool &>(__int64 a1, char *a2, __int64 a3)
{
  char v3; // si
  __int64 v5; // rbx

  v3 = *a2;
  LOBYTE(a3) = 10;
  LOBYTE(a2) = *a2 == 0;
  if ( (unsigned __int8)tson::output_archive::write_type(a1, a2, a3) )
  {
    v5 = *(_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(v5 + 2072) < *(_QWORD *)(v5 + 2080)
      || tson::write_buffer::reserve(*(tson::write_buffer **)(a1 + 144), 1uLL) )
    {
      *(_BYTE *)(*(_QWORD *)(v5 + 2072))++ = v3;
    }
  }
  return a1;
}
