/*
 * XREFs of ?deserialize@?$merged_data@U_tip_GamingTaskViewDismissTest@SwitcherTip@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?RAEAU_tip_GamingTaskViewDismissTest@SwitcherTip@@@input_archive@tson@@QEAAAEAV01@AEAU_tip_GamingTaskViewDismissTest@SwitcherTip@@@Z
 */

tson::input_archive *__fastcall tip2::details::merged_data<SwitcherTip::_tip_GamingTaskViewDismissTest,SwitcherTip::_tip_GamingTaskViewDismissTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  return tson::input_archive::operator()<SwitcherTip::_tip_GamingTaskViewDismissTest &>(
           (tson::input_archive *)a2,
           (a1 + 256) & -(__int64)(a1 != 0));
}
