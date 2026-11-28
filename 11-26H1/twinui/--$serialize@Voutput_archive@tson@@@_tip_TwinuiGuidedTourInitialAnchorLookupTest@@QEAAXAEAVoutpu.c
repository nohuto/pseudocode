/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18031E8D8
 * Callers:
 *     ?serialize@?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1803217D0 (-serialize@-$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@EEAAXA.c)
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x1801291BC (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 *     ??$process@V?$nvp@AEA_J@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_J@1@@Z @ 0x18012BA1C (--$process@V-$nvp@AEA_J@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_J@1@@Z.c)
 *     ??$SerializeString@Voutput_archive@tson@@@SoftLandingTipTestHelpers@@YAXAEAVoutput_archive@tson@@PEBDAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18031E1D4 (--$SerializeString@Voutput_archive@tson@@@SoftLandingTipTestHelpers@@YAXAEAVoutput_archive@tson@.c)
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x18031E2EC (--$process@V-$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 *     ??$process@V?$nvp@AEAH@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@0@Z @ 0x18031E374 (--$process@V-$nvp@AEAH@tson@@V12@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@0@Z.c)
 */

char __fastcall _tip_TwinuiGuidedTourInitialAnchorLookupTest::serialize<tson::output_archive>(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r8
  const char *v10; // [rsp+20h] [rbp-50h] BYREF
  char v11; // [rsp+28h] [rbp-48h]
  __int64 v12; // [rsp+30h] [rbp-40h]
  const char *v13; // [rsp+38h] [rbp-38h] BYREF
  char v14; // [rsp+40h] [rbp-30h]
  __int64 v15; // [rsp+48h] [rbp-28h]
  const char *v16; // [rsp+50h] [rbp-20h] BYREF
  char v17; // [rsp+58h] [rbp-18h]
  __int64 v18; // [rsp+60h] [rbp-10h]

  SoftLandingTipTestHelpers::SerializeString<tson::output_archive>(a2, (__int64)"creativeId", (_QWORD *)(a1 + 16));
  SoftLandingTipTestHelpers::SerializeString<tson::output_archive>(a2, (__int64)"contentId", (_QWORD *)(a1 + 48));
  v11 = 11;
  v10 = "toStepIndex";
  v14 = 13;
  v12 = a1 + 84;
  v13 = "fromStepIndex";
  v15 = a1 + 80;
  tson::output_archive::process<tson::nvp<int &>,tson::nvp<int &>>(a2, (__int64 *)&v13, (__int64 *)&v10);
  SoftLandingTipTestHelpers::SerializeString<tson::output_archive>(a2, (__int64)"fromAnchorQuery", (_QWORD *)(a1 + 88));
  SoftLandingTipTestHelpers::SerializeString<tson::output_archive>(a2, (__int64)"toAnchorQuery", (_QWORD *)(a1 + 120));
  v17 = 14;
  v16 = "lookupAttempts";
  v11 = 16;
  v18 = a1 + 172;
  v14 = 15;
  v10 = "totalStepsInTour";
  v12 = a1 + 164;
  v13 = "findAnchorRetry";
  v15 = a1 + 156;
  *(_QWORD *)a2 = "isForwardTransition";
  *(_BYTE *)(a2 + 8) = 19;
  tson::output_archive::operator()<bool &>(a2, (char *)(a1 + 152), v4);
  tson::output_archive::process<tson::nvp<int &>>(a2, (__int64 *)&v13);
  *(_BYTE *)(a2 + 8) = 16;
  *(_QWORD *)a2 = "useRawTreeWalker";
  tson::output_archive::operator()<bool &>(a2, (char *)(a1 + 160), v5);
  tson::output_archive::process<tson::nvp<int &>>(a2, (__int64 *)&v10);
  *(_BYTE *)(a2 + 8) = 11;
  *(_QWORD *)a2 = "anchorFound";
  tson::output_archive::operator()<bool &>(a2, (char *)(a1 + 168), v6);
  tson::output_archive::process<tson::nvp<int &>>(a2, (__int64 *)&v16);
  SoftLandingTipTestHelpers::SerializeString<tson::output_archive>(
    a2,
    (__int64)"failureErrorCode",
    (_QWORD *)(a1 + 176));
  v14 = 22;
  v13 = "firstAttemptDurationMs";
  v17 = 16;
  v15 = a1 + 216;
  v16 = "lookupDurationMs";
  v18 = a1 + 208;
  tson::output_archive::process<tson::nvp<__int64 &>>(a2, (__int64 *)&v16, v7);
  return tson::output_archive::process<tson::nvp<__int64 &>>(a2, (__int64 *)&v13, v8);
}
