/*
 * XREFs of ??$process@V?$nvp@AEA_J@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_J@1@@Z @ 0x18012B9B8
 * Callers:
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x18013B990 (-load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18031E3A4 (--$serialize@Vinput_archive@tson@@@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXAEAVinput_arc.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18031E540 (--$serialize@Vinput_archive@tson@@@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXAEAVinput_.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_TwinuiNotificationDecayShowACTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x180324408 (--$serialize@Vinput_archive@tson@@@_tip_TwinuiNotificationDecayShowACTest@@QEAAXAEAVinput_archiv.c)
 * Callees:
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x18013AC8C (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x18013ACC8 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x18013CC40 (-search@input_archive@tson@@AEAA_NXZ.c)
 */

bool __fastcall tson::input_archive::process<tson::nvp<__int64 &>>(__int64 a1, __int64 a2)
{
  char v2; // r8
  _QWORD *v4; // rdi
  __int64 v5; // rdx
  bool result; // al

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 24) = v2;
  v4 = *(_QWORD **)(a2 + 16);
  if ( tson::input_archive::search((tson::input_archive *)a1) )
  {
    LOBYTE(v5) = 19;
    tson::input_archive::consume_expected_marker(a1, v5, 2147944029LL);
    return tson::read_buffer::consume_n(*(tson::read_buffer **)a1, v4, 8uLL);
  }
  else
  {
    result = 0;
    *v4 = 0LL;
  }
  return result;
}
