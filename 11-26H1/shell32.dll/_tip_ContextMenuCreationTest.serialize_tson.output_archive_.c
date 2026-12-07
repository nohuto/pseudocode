/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_ContextMenuCreationTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000000000$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z
 */

char __fastcall _tip_ContextMenuCreationTest::serialize<tson::output_archive>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  const char *v11; // [rsp+60h] [rbp-A0h] BYREF
  char v12; // [rsp+68h] [rbp-98h]
  __int64 v13; // [rsp+70h] [rbp-90h]
  const char *v14; // [rsp+78h] [rbp-88h] BYREF
  char v15; // [rsp+80h] [rbp-80h]
  __int64 v16; // [rsp+88h] [rbp-78h]
  const char *v17; // [rsp+90h] [rbp-70h] BYREF
  char v18; // [rsp+98h] [rbp-68h]
  __int64 v19; // [rsp+A0h] [rbp-60h]
  const char *v20; // [rsp+A8h] [rbp-58h] BYREF
  char v21; // [rsp+B0h] [rbp-50h]
  __int64 v22; // [rsp+B8h] [rbp-48h]
  const char *v23; // [rsp+C0h] [rbp-40h] BYREF
  char v24; // [rsp+C8h] [rbp-38h]
  __int64 v25; // [rsp+D0h] [rbp-30h]
  const char *v26; // [rsp+D8h] [rbp-28h] BYREF
  char v27; // [rsp+E0h] [rbp-20h]
  __int64 v28; // [rsp+E8h] [rbp-18h]
  const char *v29; // [rsp+F0h] [rbp-10h] BYREF
  char v30; // [rsp+F8h] [rbp-8h]
  __int64 v31; // [rsp+100h] [rbp+0h]
  const char *v32; // [rsp+108h] [rbp+8h] BYREF
  char v33; // [rsp+110h] [rbp+10h]
  __int64 v34; // [rsp+118h] [rbp+18h]
  const char *v35; // [rsp+120h] [rbp+20h] BYREF
  char v36; // [rsp+128h] [rbp+28h]
  __int64 v37; // [rsp+130h] [rbp+30h]
  const char *v38; // [rsp+138h] [rbp+38h] BYREF
  char v39; // [rsp+140h] [rbp+40h]
  __int64 v40; // [rsp+148h] [rbp+48h]
  const char *v41; // [rsp+150h] [rbp+50h] BYREF
  char v42; // [rsp+158h] [rbp+58h]
  __int64 v43; // [rsp+160h] [rbp+60h]
  const char *v44; // [rsp+168h] [rbp+68h] BYREF
  char v45; // [rsp+170h] [rbp+70h]
  __int64 v46; // [rsp+178h] [rbp+78h]
  const char *v47; // [rsp+180h] [rbp+80h] BYREF
  char v48; // [rsp+188h] [rbp+88h]
  __int64 v49; // [rsp+190h] [rbp+90h]
  const char *v50; // [rsp+198h] [rbp+98h] BYREF
  char v51; // [rsp+1A0h] [rbp+A0h]
  __int64 v52; // [rsp+1A8h] [rbp+A8h]
  const char *v53; // [rsp+1B0h] [rbp+B0h] BYREF
  char v54; // [rsp+1B8h] [rbp+B8h]
  __int64 v55; // [rsp+1C0h] [rbp+C0h]
  const char *v56; // [rsp+1C8h] [rbp+C8h] BYREF
  char v57; // [rsp+1D0h] [rbp+D0h]
  __int64 v58; // [rsp+1D8h] [rbp+D8h]
  const char *v59; // [rsp+1E0h] [rbp+E0h] BYREF
  char v60; // [rsp+1E8h] [rbp+E8h]
  __int64 v61; // [rsp+1F0h] [rbp+F0h]
  const char *v62; // [rsp+1F8h] [rbp+F8h] BYREF
  char v63; // [rsp+200h] [rbp+100h]
  __int64 v64; // [rsp+208h] [rbp+108h]
  const char *v65; // [rsp+210h] [rbp+110h] BYREF
  char v66; // [rsp+218h] [rbp+118h]
  __int64 v67; // [rsp+220h] [rbp+120h]

  v36 = 23;
  v35 = "spotlightRejuvException";
  v39 = 15;
  v37 = a1 + 40;
  v38 = "isSpotlightIcon";
  v40 = a1 + 39;
  v41 = "menuDismissed";
  v43 = a1 + 38;
  v44 = "alreadyTimedOut";
  v46 = a1 + 37;
  v47 = "userSuppressedMiniMenu";
  v49 = a1 + 36;
  v50 = "classicMenuCreationStarted";
  v52 = a1 + 35;
  v53 = "isRetryTimeOut";
  v55 = a1 + 34;
  v56 = "shouldShowXamlMenu";
  v58 = a1 + 33;
  v59 = "isXamlIslandAvailable";
  v61 = a1 + 32;
  v62 = "isXamlIslandAllowed";
  v64 = a1 + 31;
  v65 = "isExtensionAvailable";
  v67 = a1 + 30;
  v32 = "isFallbackToClassic";
  v34 = a1 + 29;
  v29 = "filteringCompleted";
  v31 = a1 + 28;
  v26 = "miniMenuCreationStarted";
  v28 = a1 + 27;
  v23 = "classicMenuCreated";
  v25 = a1 + 26;
  v20 = "retryOnClosed";
  v22 = a1 + 25;
  v42 = 13;
  v45 = 15;
  v48 = 22;
  v51 = 26;
  v54 = 14;
  v57 = 18;
  v60 = 21;
  v63 = 19;
  v66 = 20;
  v33 = 19;
  v30 = 18;
  v27 = 23;
  v24 = 18;
  v21 = 13;
  v18 = 19;
  v17 = "miniXamlMenuCreated";
  v15 = 15;
  v19 = a1 + 24;
  v14 = "locationContext";
  v16 = a1 + 20;
  v11 = "miniHMenuCreated";
  v13 = a1 + 16;
  v12 = 16;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v11, a3);
  tson::output_archive::process<tson::nvp<unsigned int &>>(a2, (__int64 *)&v14);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v17, v4);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v20, v5);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v23, v6);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v26, v7);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v29, v8);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v32, v9);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
           a2,
           (__int64)&v65,
           (__int64)&v62,
           (__int64)&v59,
           (__int64)&v56,
           (__int64)&v53,
           (__int64)&v50,
           (__int64)&v47,
           (__int64)&v44,
           (__int64)&v41,
           (__int64)&v38,
           (__int64 *)&v35);
}
