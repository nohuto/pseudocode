/*
 * XREFs of ?saveValue@output_archive@tson@@QEAAXK@Z
 * Callers:
 *     ??$save_nothrow@AEAU_tip_ResponsiveScreenRotationAnimationTest@Tip@Private@Transitions@Udwm@@@tson@@YAXAEAVoutput_archive@0@AEAV?$nvp@AEAU_tip_ResponsiveScreenRotationAnimationTest@Tip@Private@Transitions@Udwm@@@0@@Z
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 * Callees:
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 */

void __fastcall tson::output_archive::saveValue(void ***this, int a2)
{
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2;
  if ( tson::output_archive::write_type((tson::write_buffer **)this, a2 == 0, 18) )
  {
    tson::write_buffer::push_back(this[18], &v3, 4uLL);
  }
}
