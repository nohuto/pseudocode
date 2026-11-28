/*
 * XREFs of ?deserialize@?$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x18034D2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x1800FBDAC (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_AsyncRenameLatencyTip@DefViewTip@@QEAAXAEAVinput_archive@tson@@@Z @ 0x180331620 (--$serialize@Vinput_archive@tson@@@_tip_AsyncRenameLatencyTip@DefViewTip@@QEAAXAEAVinput_archive.c)
 */

void __fastcall tip2::details::merged_data<DefViewTip::_tip_AsyncRenameLatencyTip,DefViewTip::_tip_AsyncRenameLatencyTip>::deserialize(
        __int64 a1,
        __int64 a2)
{
  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  tson::input_archive::startNode((tson::input_archive *)a2);
  DefViewTip::_tip_AsyncRenameLatencyTip::serialize<tson::input_archive>(
    (a1 + 256) & -(__int64)(a1 != 0),
    (tson::input_archive *)a2);
  tson::input_archive::finishNode((tson::input_archive *)a2);
}
