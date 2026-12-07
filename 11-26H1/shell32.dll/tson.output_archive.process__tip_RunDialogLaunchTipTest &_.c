/*
 * XREFs of ??$process@AEAU_tip_RunDialogLaunchTipTest@@@output_archive@tson@@AEAAXAEAU_tip_RunDialogLaunchTipTest@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

void __fastcall tson::output_archive::process<_tip_RunDialogLaunchTipTest &>(tson::output_archive *this, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r8
  const char *v7; // [rsp+20h] [rbp-20h] BYREF
  char v8; // [rsp+28h] [rbp-18h]
  __int64 v9; // [rsp+30h] [rbp-10h]

  tson::output_archive::startNode(this);
  v8 = 18;
  v7 = "runDialogPresented";
  v9 = a2 + 16;
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, (__int64)&v7, v4);
  v8 = 20;
  v7 = "runDialogReactivated";
  v9 = a2 + 17;
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, (__int64)&v7, v5);
  v8 = 29;
  v7 = "runDialogThreadCreationFailed";
  v9 = a2 + 18;
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, (__int64)&v7, v6);
  tson::output_archive::finishNode(this);
}
