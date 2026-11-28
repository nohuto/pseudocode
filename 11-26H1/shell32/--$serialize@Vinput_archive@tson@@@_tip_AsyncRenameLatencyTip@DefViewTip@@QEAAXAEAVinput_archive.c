/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_AsyncRenameLatencyTip@DefViewTip@@QEAAXAEAVinput_archive@tson@@@Z @ 0x180331620
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x18034D2A0 (-deserialize@-$merged_data@U_tip_AsyncRenameLatencyTip@DefViewTip@@U12@@details@tip2@@EEAAXAEAVi.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000@Z @ 0x1802668D0 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@000@Z.c)
 */

__int64 __fastcall DefViewTip::_tip_AsyncRenameLatencyTip::serialize<tson::input_archive>(
        __int64 a1,
        tson::input_archive *a2)
{
  const char *v3; // [rsp+60h] [rbp+27h] BYREF
  char v4; // [rsp+68h] [rbp+2Fh]
  __int64 v5; // [rsp+70h] [rbp+37h]
  __int64 v6; // [rsp+78h] [rbp+3Fh] BYREF
  char v7; // [rsp+80h] [rbp+47h]
  __int64 v8; // [rsp+88h] [rbp+4Fh]

  v4 = 15;
  v7 = 26;
  v3 = "renameSucceeded";
  v5 = a1 + 17;
  v6 = (__int64)"userInteractedDuringRename";
  v8 = a1 + 16;
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           a2,
           (__int64)&v6,
           (__int64 *)&v3);
}
