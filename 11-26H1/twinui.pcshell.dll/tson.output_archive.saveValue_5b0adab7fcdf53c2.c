/*
 * XREFs of ?saveValue@output_archive@tson@@QEAAXE@Z
 * Callers:
 *     ??$?RV?$nvp@AEAE@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAE@1@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_VirtualDesktopRearrangeTest@Tip@Switcher@Experiences@ComposableShell@WindowsInternal@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ?serialize@?$merged_data@U_tip_VirtualDesktopRearrangeTest@Tip@Switcher@Experiences@ComposableShell@WindowsInternal@@U123456@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 */

void __fastcall tson::output_archive::saveValue(tson::output_archive *this, char a2)
{
  char v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  if ( tson::output_archive::write_type((__int64)this, a2 == 0, 12) )
  {
    tson::write_buffer::push_back<unsigned char>(*((_QWORD *)this + 18), &v3);
  }
}
