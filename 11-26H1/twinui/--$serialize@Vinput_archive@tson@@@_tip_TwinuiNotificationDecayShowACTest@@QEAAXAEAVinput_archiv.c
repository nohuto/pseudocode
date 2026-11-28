/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_TwinuiNotificationDecayShowACTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x180324408
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x18032FAF0 (-deserialize@-$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@EEAAXAEAVi.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x18012B6CC (--$process@V-$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$process@V?$nvp@AEA_J@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_J@1@@Z @ 0x18012B9B8 (--$process@V-$nvp@AEA_J@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_J@1@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x18012BA78 (--$process@V-$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ??$SerializeString@Vinput_archive@tson@@@SoftLandingTipTestHelpers@@YAXAEAVinput_archive@tson@@PEBDAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18031E0F0 (--$SerializeString@Vinput_archive@tson@@@SoftLandingTipTestHelpers@@YAXAEAVinput_archive@tson@@P.c)
 *     ??$process@V?$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x18031E288 (--$process@V-$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 */

bool __fastcall _tip_TwinuiNotificationDecayShowACTest::serialize<tson::input_archive>(__int64 a1, __int64 *a2)
{
  const char *v5; // [rsp+20h] [rbp-29h] BYREF
  char v6; // [rsp+28h] [rbp-21h]
  __int64 v7; // [rsp+30h] [rbp-19h]
  const char *v8; // [rsp+38h] [rbp-11h] BYREF
  char v9; // [rsp+40h] [rbp-9h]
  __int64 v10; // [rsp+48h] [rbp-1h]
  const char *v11; // [rsp+50h] [rbp+7h] BYREF
  char v12; // [rsp+58h] [rbp+Fh]
  __int64 v13; // [rsp+60h] [rbp+17h]
  const char *v14; // [rsp+68h] [rbp+1Fh] BYREF
  char v15; // [rsp+70h] [rbp+27h]
  __int64 v16; // [rsp+78h] [rbp+2Fh]
  const char *v17; // [rsp+80h] [rbp+37h] BYREF
  char v18; // [rsp+88h] [rbp+3Fh]
  __int64 v19; // [rsp+90h] [rbp+47h]

  SoftLandingTipTestHelpers::SerializeString<tson::input_archive>(
    (__int64)a2,
    (__int64)"creativeId",
    (_QWORD *)(a1 + 16));
  SoftLandingTipTestHelpers::SerializeString<tson::input_archive>(
    (__int64)a2,
    (__int64)"templateName",
    (_QWORD *)(a1 + 48));
  v18 = 16;
  v17 = "failureErrorCode";
  v15 = 18;
  v19 = a1 + 80;
  v12 = 10;
  v14 = "dispatchDurationMs";
  v16 = a1 + 96;
  v11 = "dispatched";
  v13 = a1 + 89;
  v8 = "templateTypeMapped";
  v10 = a1 + 88;
  v5 = "itemCount";
  v7 = a1 + 84;
  v9 = 18;
  v6 = 9;
  tson::input_archive::process<tson::nvp<int &>>((__int64)a2, (__int64)&v5);
  tson::input_archive::process<tson::nvp<bool &>>(a2, (__int64)&v8);
  tson::input_archive::process<tson::nvp<bool &>>(a2, (__int64)&v11);
  tson::input_archive::process<tson::nvp<__int64 &>>((__int64)a2, (__int64)&v14);
  return tson::input_archive::process<tson::nvp<long &>>((__int64)a2, (__int64)&v17);
}
