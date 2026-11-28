/*
 * XREFs of ??$process@AEAU_tip_RunDialogLaunchTipTest@@@output_archive@tson@@AEAAXAEAU_tip_RunDialogLaunchTipTest@@@Z @ 0x18030DF14
 * Callers:
 *     ?serialize@?$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x180318660 (-serialize@-$merged_data@U_tip_RunDialogLaunchTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive.c)
 * Callees:
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1800DC2E8 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800DC6DC (--$process@V-$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 */

void __fastcall tson::output_archive::process<_tip_RunDialogLaunchTipTest &>(tson::output_archive *this, __int64 a2)
{
  const char *v4; // [rsp+20h] [rbp-20h] BYREF
  char v5; // [rsp+28h] [rbp-18h]
  __int64 v6; // [rsp+30h] [rbp-10h]

  tson::output_archive::startNode(this);
  v5 = 18;
  v4 = "runDialogPresented";
  v6 = a2 + 16;
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, (__int64)&v4);
  v5 = 20;
  v4 = "runDialogReactivated";
  v6 = a2 + 17;
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, (__int64)&v4);
  v5 = 29;
  v4 = "runDialogThreadCreationFailed";
  v6 = a2 + 18;
  tson::output_archive::process<tson::nvp<bool &>>((__int64)this, (__int64)&v4);
  tson::output_archive::finishNode(this);
}
