/*
 * XREFs of ?saveValue@output_archive@tson@@QEAAXG@Z @ 0x180221774
 * Callers:
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x1801E7944 (-save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 *     ??$process@V?$nvp@AEAUansistring_tag@tson@@@tson@@V?$nvp@AEAG@2@V12@V?$nvp@AEAI@2@V?$nvp@AEAUstring_tag@tson@@@2@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAUansistring_tag@tson@@@1@$$QEAV?$nvp@AEAG@1@0$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_tag@tson@@@1@0@Z @ 0x18022165C (--$process@V-$nvp@AEAUansistring_tag@tson@@@tson@@V-$nvp@AEAG@2@V12@V-$nvp@AEAI@2@V-$nvp@AEAUstr.c)
 *     ?serialize@?$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x18040EDE0 (-serialize@-$merged_data@U_tip_ModernPropertySheetLaunchTest@PropertySheetLaunchTip@@U12@@detail.c)
 * Callees:
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x1800DC784 (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x1800DD278 (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 */

void __fastcall tson::output_archive::saveValue(tson::write_buffer **this, __int16 a2)
{
  _WORD v3[12]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = a2;
  if ( tson::output_archive::write_type(this, a2 == 0, 14) )
    tson::write_buffer::push_back(this[18], v3, 2uLL);
}
