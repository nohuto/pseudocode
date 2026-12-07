/*
 * XREFs of ??$serialize_helper@Voutput_archive@tson@@@_tip_CopilotKeyUnmappedFlowTest@@AEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ??$?RV?$nvp@AEAU?$test_data_metrics@U_tip_CopilotKeyUnmappedFlowTest@@@details@tip2@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU?$test_data_metrics@U_tip_CopilotKeyUnmappedFlowTest@@@details@tip2@@@1@@Z
 *     ?serialize@?$merged_data@U_tip_CopilotKeyUnmappedFlowTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000000000$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 */

char __fastcall _tip_CopilotKeyUnmappedFlowTest::serialize_helper<tson::output_archive>(__int64 a1, __int64 a2)
{
  const char *v4; // [rsp+60h] [rbp-A0h] BYREF
  char v5; // [rsp+68h] [rbp-98h]
  __int64 v6; // [rsp+70h] [rbp-90h]
  const char *v7; // [rsp+78h] [rbp-88h] BYREF
  char v8; // [rsp+80h] [rbp-80h]
  __int64 v9; // [rsp+88h] [rbp-78h]
  const char *v10; // [rsp+90h] [rbp-70h] BYREF
  char v11; // [rsp+98h] [rbp-68h]
  __int64 v12; // [rsp+A0h] [rbp-60h]
  const char *v13; // [rsp+A8h] [rbp-58h] BYREF
  char v14; // [rsp+B0h] [rbp-50h]
  __int64 v15; // [rsp+B8h] [rbp-48h]
  const char *v16; // [rsp+C0h] [rbp-40h] BYREF
  char v17; // [rsp+C8h] [rbp-38h]
  __int64 v18; // [rsp+D0h] [rbp-30h]
  const char *v19; // [rsp+D8h] [rbp-28h] BYREF
  char v20; // [rsp+E0h] [rbp-20h]
  __int64 v21; // [rsp+E8h] [rbp-18h]
  const char *v22; // [rsp+F0h] [rbp-10h] BYREF
  char v23; // [rsp+F8h] [rbp-8h]
  __int64 v24; // [rsp+100h] [rbp+0h]
  const char *v25; // [rsp+108h] [rbp+8h] BYREF
  char v26; // [rsp+110h] [rbp+10h]
  __int64 v27; // [rsp+118h] [rbp+18h]
  const char *v28; // [rsp+120h] [rbp+20h] BYREF
  char v29; // [rsp+128h] [rbp+28h]
  __int64 v30; // [rsp+130h] [rbp+30h]
  const char *v31; // [rsp+138h] [rbp+38h] BYREF
  char v32; // [rsp+140h] [rbp+40h]
  __int64 v33; // [rsp+148h] [rbp+48h]
  const char *v34; // [rsp+150h] [rbp+50h] BYREF
  char v35; // [rsp+158h] [rbp+58h]
  __int64 v36; // [rsp+160h] [rbp+60h]
  const char *v37; // [rsp+168h] [rbp+68h] BYREF
  char v38; // [rsp+170h] [rbp+70h]
  __int64 v39; // [rsp+178h] [rbp+78h]
  const char *v40; // [rsp+180h] [rbp+80h] BYREF
  char v41; // [rsp+188h] [rbp+88h]
  __int64 v42; // [rsp+190h] [rbp+90h]
  const char *v43; // [rsp+198h] [rbp+98h] BYREF
  char v44; // [rsp+1A0h] [rbp+A0h]
  __int64 v45; // [rsp+1A8h] [rbp+A8h]
  const char *v46; // [rsp+1B0h] [rbp+B0h] BYREF
  char v47; // [rsp+1B8h] [rbp+B8h]
  __int64 v48; // [rsp+1C0h] [rbp+C0h]
  const char *v49; // [rsp+1C8h] [rbp+C8h] BYREF
  char v50; // [rsp+1D0h] [rbp+D0h]
  __int64 v51; // [rsp+1D8h] [rbp+D8h]
  const char *v52; // [rsp+1E0h] [rbp+E0h] BYREF
  char v53; // [rsp+1E8h] [rbp+E8h]
  __int64 v54; // [rsp+1F0h] [rbp+F0h]

  v23 = 5;
  v22 = "appId";
  v26 = 16;
  v24 = a1 + 32;
  v25 = "settingsFallback";
  v27 = a1 + 31;
  v28 = "searchFallback";
  v30 = a1 + 30;
  v31 = "storePromptAlreadyActive";
  v33 = a1 + 29;
  v34 = "appLaunchFailed";
  v36 = a1 + 28;
  v37 = "keyMappingUpdateFailed";
  v39 = a1 + 27;
  v40 = "doNothingMappingSet";
  v42 = a1 + 26;
  v43 = "storePromptDismissed";
  v45 = a1 + 25;
  v46 = "storePromptDeclined";
  v48 = a1 + 24;
  v49 = "storePromptAccepted";
  v51 = a1 + 23;
  v52 = "storePromptShown";
  v54 = a1 + 22;
  v19 = "appMappedAndLaunched";
  v21 = a1 + 21;
  v16 = "settingsLaunched";
  v18 = a1 + 20;
  v13 = "isTargetAppInstalled";
  v15 = a1 + 19;
  v10 = "hasMappableApps";
  v12 = a1 + 18;
  v7 = "isStoreAvailable";
  v9 = a1 + 17;
  v29 = 14;
  v32 = 24;
  v35 = 15;
  v38 = 22;
  v41 = 19;
  v44 = 20;
  v47 = 19;
  v50 = 19;
  v53 = 16;
  v20 = 20;
  v17 = 16;
  v14 = 20;
  v11 = 15;
  v8 = 16;
  v5 = 5;
  v4 = "isEEA";
  v6 = a1 + 16;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v4);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v7);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v10);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v13);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v16);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v19);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>>(
           a2,
           (__int64)&v52,
           (__int64)&v49,
           (__int64)&v46,
           (__int64)&v43,
           (__int64)&v40,
           (__int64)&v37,
           (__int64)&v34,
           (__int64)&v31,
           (__int64)&v28,
           (__int64)&v25,
           (__int64)&v22);
}
