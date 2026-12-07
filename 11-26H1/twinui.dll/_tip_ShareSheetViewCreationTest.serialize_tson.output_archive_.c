/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_ShareSheetViewCreationTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000000000000@Z
 */

tson::write_buffer **__fastcall _tip_ShareSheetViewCreationTest::serialize<tson::output_archive>(
        __int64 a1,
        __int64 a2)
{
  const char *v4; // [rsp+70h] [rbp-90h] BYREF
  char v5; // [rsp+78h] [rbp-88h]
  __int64 v6; // [rsp+80h] [rbp-80h]
  const char *v7; // [rsp+88h] [rbp-78h] BYREF
  char v8; // [rsp+90h] [rbp-70h]
  __int64 v9; // [rsp+98h] [rbp-68h]
  const char *v10; // [rsp+A0h] [rbp-60h] BYREF
  char v11; // [rsp+A8h] [rbp-58h]
  __int64 v12; // [rsp+B0h] [rbp-50h]
  const char *v13; // [rsp+B8h] [rbp-48h] BYREF
  char v14; // [rsp+C0h] [rbp-40h]
  __int64 v15; // [rsp+C8h] [rbp-38h]
  const char *v16; // [rsp+D0h] [rbp-30h] BYREF
  char v17; // [rsp+D8h] [rbp-28h]
  __int64 v18; // [rsp+E0h] [rbp-20h]
  const char *v19; // [rsp+E8h] [rbp-18h] BYREF
  char v20; // [rsp+F0h] [rbp-10h]
  __int64 v21; // [rsp+F8h] [rbp-8h]
  const char *v22; // [rsp+100h] [rbp+0h] BYREF
  char v23; // [rsp+108h] [rbp+8h]
  __int64 v24; // [rsp+110h] [rbp+10h]
  const char *v25; // [rsp+118h] [rbp+18h] BYREF
  char v26; // [rsp+120h] [rbp+20h]
  __int64 v27; // [rsp+128h] [rbp+28h]
  const char *v28; // [rsp+130h] [rbp+30h] BYREF
  char v29; // [rsp+138h] [rbp+38h]
  __int64 v30; // [rsp+140h] [rbp+40h]
  const char *v31; // [rsp+148h] [rbp+48h] BYREF
  char v32; // [rsp+150h] [rbp+50h]
  __int64 v33; // [rsp+158h] [rbp+58h]
  const char *v34; // [rsp+160h] [rbp+60h] BYREF
  char v35; // [rsp+168h] [rbp+68h]
  __int64 v36; // [rsp+170h] [rbp+70h]
  const char *v37; // [rsp+178h] [rbp+78h] BYREF
  char v38; // [rsp+180h] [rbp+80h]
  __int64 v39; // [rsp+188h] [rbp+88h]
  const char *v40; // [rsp+190h] [rbp+90h] BYREF
  char v41; // [rsp+198h] [rbp+98h]
  __int64 v42; // [rsp+1A0h] [rbp+A0h]

  *(_BYTE *)(a2 + 8) = 27;
  v4 = "isShareSheetShown";
  v5 = 17;
  v6 = a1 + 29;
  v7 = "isFrameWrapperNull";
  v9 = a1 + 28;
  v10 = "isViewCreatedCalled";
  v12 = a1 + 27;
  v13 = "argsInitForShareSheet";
  v15 = a1 + 26;
  v16 = "isStartModalSuccessful";
  v18 = a1 + 25;
  v19 = "getTopLevelHostSuccessful";
  v21 = a1 + 24;
  v22 = "isSetPositionSuccessful";
  v24 = a1 + 23;
  v25 = "isShareSheetCentered";
  v27 = a1 + 22;
  v28 = "getFrameWindowSuccessful";
  v30 = a1 + 21;
  v31 = "getTitleBarSuccessful";
  v33 = a1 + 20;
  v34 = "getFrameSuccessful";
  v36 = a1 + 19;
  v37 = "isDesktopMonitor";
  v39 = a1 + 18;
  v40 = "isErrorFlow";
  v42 = a1 + 17;
  *(_QWORD *)a2 = "isPreviousDismissSuccessful";
  v8 = 18;
  v11 = 19;
  v14 = 21;
  v17 = 22;
  v20 = 25;
  v23 = 23;
  v26 = 20;
  v29 = 24;
  v32 = 21;
  v35 = 18;
  v38 = 16;
  v41 = 11;
  tson::output_archive::operator()<bool &>((tson::write_buffer **)a2, (char *)(a1 + 16));
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           a2,
           (__int64)&v40,
           (__int64)&v37,
           (__int64 *)&v34,
           (__int64)&v31,
           (__int64)&v28,
           (__int64 *)&v25,
           (__int64 *)&v22,
           (__int64 *)&v19,
           (__int64)&v16,
           (__int64)&v13,
           (__int64)&v10,
           (__int64)&v7,
           (__int64 *)&v4);
}
