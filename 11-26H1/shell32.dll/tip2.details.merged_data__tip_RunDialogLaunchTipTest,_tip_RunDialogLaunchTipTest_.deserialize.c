/*
 * XREFs of ?deserialize@?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$process@AEAU_tip_RunDialogLaunchTipTest@@@input_archive@tson@@AEAAXAEAU_tip_RunDialogLaunchTipTest@@@Z
 */

void __fastcall tip2::details::merged_data<_tip_RunDialogLaunchTipTest,_tip_RunDialogLaunchTipTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  tson::input_archive::process<_tip_RunDialogLaunchTipTest &>(
    (tson::input_archive *)a2,
    (a1 + 256) & -(__int64)(a1 != 0));
}
