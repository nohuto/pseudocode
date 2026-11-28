/*
 * XREFs of ??$process@V?$nvp@AEAK@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAK@1@@Z @ 0x18030E0C0
 * Callers:
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x1801E7944 (-save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_DiscImageMountTipTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x180475500 (--$serialize@Voutput_archive@tson@@@_tip_DiscImageMountTipTest@@QEAAXAEAVoutput_archive@tson@@@Z.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_Shell32InfoTest@CopyEngineDialogTip@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1804B5F5C (--$serialize@Voutput_archive@tson@@@_tip_Shell32InfoTest@CopyEngineDialogTip@@QEAAXAEAVoutput_ar.c)
 *     ??$serialize@Voutput_archive@tson@@@_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1805C1BC8 (--$serialize@Voutput_archive@tson@@@_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@QEAA.c)
 * Callees:
 *     <none>
 */

void __fastcall tson::output_archive::process<tson::nvp<unsigned long &>>(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r9d

  LOBYTE(a3) = *(_BYTE *)(a2 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_BYTE *)(a1 + 8) = a3;
  v3 = **(_DWORD **)(a2 + 16);
  LOBYTE(a2) = v3 == 0;
  tson::output_archive::write_value<unsigned long>(a1, a2, a3, v3);
}
