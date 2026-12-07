/*
 * XREFs of ??$process@AEAU_tip_RunDialogLaunchTipTest@@@input_archive@tson@@AEAAXAEAU_tip_RunDialogLaunchTipTest@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$?RV?$nvp@AEA_N@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@@Z
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?startNode@input_archive@tson@@QEAAXXZ
 */

void __fastcall tson::input_archive::process<_tip_RunDialogLaunchTipTest &>(tson::input_archive *this, __int64 a2)
{
  __int64 v4; // rdx
  const char *v5; // [rsp+20h] [rbp-20h] BYREF
  char v6; // [rsp+28h] [rbp-18h]
  __int64 v7; // [rsp+30h] [rbp-10h]

  tson::input_archive::startNode(this);
  v6 = 18;
  v5 = "runDialogPresented";
  v7 = a2 + 16;
  tson::input_archive::operator()<tson::nvp<bool &>>((__int64 *)this, (__int64)&v5);
  v6 = 20;
  v5 = "runDialogReactivated";
  v7 = a2 + 17;
  tson::input_archive::operator()<tson::nvp<bool &>>((__int64 *)this, (__int64)&v5);
  v6 = 29;
  v5 = "runDialogThreadCreationFailed";
  v7 = a2 + 18;
  tson::input_archive::operator()<tson::nvp<bool &>>((__int64 *)this, (__int64)&v5);
  tson::input_archive::finishNode(this, v4);
}
