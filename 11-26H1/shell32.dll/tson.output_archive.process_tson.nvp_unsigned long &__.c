/*
 * XREFs of ??$process@V?$nvp@AEAK@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAK@1@@Z
 * Callers:
 *     ??$serialize@Voutput_archive@tson@@@_tip_DiscImageMountTipTest@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ??$serialize@Voutput_archive@tson@@@_tip_Shell32InfoTest@CopyEngineDialogTip@@QEAAXAEAVoutput_archive@tson@@@Z
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 * Callees:
 *     ??$write_value@K@output_archive@tson@@AEAAX_NW4archive_marker@details@1@K@Z
 */

void __fastcall tson::output_archive::process<tson::nvp<unsigned long &>>(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = *(_BYTE *)(a2 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 8) = a3;
  tson::output_archive::write_value<unsigned long>(
    (tson::write_buffer **)a1,
    **(_DWORD **)(a2 + 16) == 0,
    a3,
    **(_DWORD **)(a2 + 16));
}
