/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_TwinuiNotificationDecayShowACTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x180324518
 * Callers:
 *     ?serialize@?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1803308E0 (-serialize@-$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@EEAAXAEAVout.c)
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x1801291BC (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x18012B730 (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$process@V?$nvp@AEA_J@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_J@1@@Z @ 0x18012BA1C (--$process@V-$nvp@AEA_J@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_J@1@@Z.c)
 *     ??$SerializeString@Voutput_archive@tson@@@SoftLandingTipTestHelpers@@YAXAEAVoutput_archive@tson@@PEBDAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18031E1D4 (--$SerializeString@Voutput_archive@tson@@@SoftLandingTipTestHelpers@@YAXAEAVoutput_archive@tson@.c)
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x18031E2EC (--$process@V-$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 */

char __fastcall _tip_TwinuiNotificationDecayShowACTest::serialize<tson::output_archive>(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  const char *v9; // [rsp+20h] [rbp-50h] BYREF
  char v10; // [rsp+28h] [rbp-48h]
  __int64 v11; // [rsp+30h] [rbp-40h]
  const char *v12; // [rsp+38h] [rbp-38h] BYREF
  char v13; // [rsp+40h] [rbp-30h]
  __int64 v14; // [rsp+48h] [rbp-28h]
  const char *v15; // [rsp+50h] [rbp-20h] BYREF
  char v16; // [rsp+58h] [rbp-18h]
  __int64 v17; // [rsp+60h] [rbp-10h]

  SoftLandingTipTestHelpers::SerializeString<tson::output_archive>(a2, (__int64)"creativeId", (_QWORD *)(a1 + 16));
  SoftLandingTipTestHelpers::SerializeString<tson::output_archive>(a2, (__int64)"templateName", (_QWORD *)(a1 + 48));
  v16 = 16;
  v15 = "failureErrorCode";
  v13 = 18;
  v17 = a1 + 80;
  v10 = 9;
  v12 = "dispatchDurationMs";
  v14 = a1 + 96;
  v9 = "itemCount";
  v11 = a1 + 84;
  tson::output_archive::process<tson::nvp<int &>>(a2, (__int64 *)&v9);
  *(_BYTE *)(a2 + 8) = 18;
  *(_QWORD *)a2 = "templateTypeMapped";
  tson::output_archive::operator()<bool &>(a2, (char *)(a1 + 88), v4);
  *(_BYTE *)(a2 + 8) = 10;
  *(_QWORD *)a2 = "dispatched";
  tson::output_archive::operator()<bool &>(a2, (char *)(a1 + 89), v5);
  tson::output_archive::process<tson::nvp<__int64 &>>(a2, (__int64 *)&v12, v6);
  return tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v15, v7);
}
