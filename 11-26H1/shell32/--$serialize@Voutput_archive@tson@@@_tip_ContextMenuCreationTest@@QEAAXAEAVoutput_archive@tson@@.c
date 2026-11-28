/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_ContextMenuCreationTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1800DC3E0
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1800DB900 (-serialize@-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@EEAAXAEAVoutput_archiv.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000000000$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800DC328 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V-$nvp@AEAJ@2@@output_archive@.c)
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800DC6DC (--$process@V-$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ??$process@V?$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z @ 0x1800DD360 (--$process@V-$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAI@1@@Z.c)
 */

char __fastcall _tip_ContextMenuCreationTest::serialize<tson::output_archive>(__int64 a1, __int64 a2)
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
  const char *v55; // [rsp+1F8h] [rbp+F8h] BYREF
  char v56; // [rsp+200h] [rbp+100h]
  __int64 v57; // [rsp+208h] [rbp+108h]
  const char *v58; // [rsp+210h] [rbp+110h] BYREF
  char v59; // [rsp+218h] [rbp+118h]
  __int64 v60; // [rsp+220h] [rbp+120h]

  v29 = 23;
  v28 = "spotlightRejuvException";
  v32 = 15;
  v30 = a1 + 40;
  v31 = "isSpotlightIcon";
  v33 = a1 + 39;
  v34 = "menuDismissed";
  v36 = a1 + 38;
  v37 = "alreadyTimedOut";
  v39 = a1 + 37;
  v40 = "userSuppressedMiniMenu";
  v42 = a1 + 36;
  v43 = "classicMenuCreationStarted";
  v45 = a1 + 35;
  v46 = "isRetryTimeOut";
  v48 = a1 + 34;
  v49 = "shouldShowXamlMenu";
  v51 = a1 + 33;
  v52 = "isXamlIslandAvailable";
  v54 = a1 + 32;
  v55 = "isXamlIslandAllowed";
  v57 = a1 + 31;
  v58 = "isExtensionAvailable";
  v60 = a1 + 30;
  v25 = "isFallbackToClassic";
  v27 = a1 + 29;
  v22 = "filteringCompleted";
  v24 = a1 + 28;
  v19 = "miniMenuCreationStarted";
  v21 = a1 + 27;
  v16 = "classicMenuCreated";
  v18 = a1 + 26;
  v13 = "retryOnClosed";
  v15 = a1 + 25;
  v35 = 13;
  v38 = 15;
  v41 = 22;
  v44 = 26;
  v47 = 14;
  v50 = 18;
  v53 = 21;
  v56 = 19;
  v59 = 20;
  v26 = 19;
  v23 = 18;
  v20 = 23;
  v17 = 18;
  v14 = 13;
  v11 = 19;
  v10 = "miniXamlMenuCreated";
  v8 = 15;
  v12 = a1 + 24;
  v7 = "locationContext";
  v9 = a1 + 20;
  v4 = "miniHMenuCreated";
  v6 = a1 + 16;
  v5 = 16;
  tson::output_archive::process<tson::nvp<bool &>>(a2, &v4);
  tson::output_archive::process<tson::nvp<unsigned int &>>(a2, &v7);
  tson::output_archive::process<tson::nvp<bool &>>(a2, &v10);
  tson::output_archive::process<tson::nvp<bool &>>(a2, &v13);
  tson::output_archive::process<tson::nvp<bool &>>(a2, &v16);
  tson::output_archive::process<tson::nvp<bool &>>(a2, &v19);
  tson::output_archive::process<tson::nvp<bool &>>(a2, &v22);
  tson::output_archive::process<tson::nvp<bool &>>(a2, &v25);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
           a2,
           (__int64)&v58,
           (__int64)&v55,
           (__int64)&v52,
           (__int64)&v49,
           (__int64)&v46,
           (__int64)&v43,
           (__int64)&v40,
           (__int64)&v37,
           (__int64)&v34,
           (__int64)&v31,
           (__int64 *)&v28);
}
