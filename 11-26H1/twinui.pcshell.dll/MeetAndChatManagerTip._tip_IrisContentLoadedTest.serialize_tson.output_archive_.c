/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_IrisContentLoadedTest@MeetAndChatManagerTip@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_IrisContentLoadedTest@MeetAndChatManagerTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAH@tson@@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@00@Z
 */

__int64 __fastcall MeetAndChatManagerTip::_tip_IrisContentLoadedTest::serialize<tson::output_archive>(
        __int64 a1,
        __int64 a2)
{
  const char *v4; // [rsp+20h] [rbp-E0h] BYREF
  char v5; // [rsp+28h] [rbp-D8h]
  __int64 v6; // [rsp+30h] [rbp-D0h]
  const char *v7; // [rsp+38h] [rbp-C8h] BYREF
  char v8; // [rsp+40h] [rbp-C0h]
  __int64 v9; // [rsp+48h] [rbp-B8h]
  const char *v10; // [rsp+50h] [rbp-B0h] BYREF
  char v11; // [rsp+58h] [rbp-A8h]
  __int64 v12; // [rsp+60h] [rbp-A0h]
  const char *v13; // [rsp+68h] [rbp-98h] BYREF
  char v14; // [rsp+70h] [rbp-90h]
  __int64 v15; // [rsp+78h] [rbp-88h]
  const char *v16; // [rsp+80h] [rbp-80h] BYREF
  char v17; // [rsp+88h] [rbp-78h]
  __int64 v18; // [rsp+90h] [rbp-70h]
  const char *v19; // [rsp+98h] [rbp-68h] BYREF
  char v20; // [rsp+A0h] [rbp-60h]
  __int64 v21; // [rsp+A8h] [rbp-58h]
  const char *v22; // [rsp+B0h] [rbp-50h] BYREF
  char v23; // [rsp+B8h] [rbp-48h]
  __int64 v24; // [rsp+C0h] [rbp-40h]
  const char *v25; // [rsp+C8h] [rbp-38h] BYREF
  char v26; // [rsp+D0h] [rbp-30h]
  __int64 v27; // [rsp+D8h] [rbp-28h]
  const char *v28; // [rsp+E0h] [rbp-20h] BYREF
  char v29; // [rsp+E8h] [rbp-18h]
  __int64 v30; // [rsp+F0h] [rbp-10h]
  const char *v31; // [rsp+F8h] [rbp-8h] BYREF
  char v32; // [rsp+100h] [rbp+0h]
  __int64 v33; // [rsp+108h] [rbp+8h]

  v26 = 16;
  v25 = "imagesRetryCount";
  v29 = 18;
  v27 = a1 + 32;
  v32 = 16;
  v28 = "creativeRetryCount";
  v30 = a1 + 28;
  v31 = "imgDownloadCount";
  v33 = a1 + 24;
  v22 = "validMimeType";
  v24 = a1 + 22;
  v19 = "imagesDownloaded";
  v21 = a1 + 21;
  v16 = "needToDownloadImages";
  v18 = a1 + 20;
  v13 = "creativeParsed";
  v15 = a1 + 19;
  v10 = "creativeDownloaded";
  v12 = a1 + 18;
  v7 = "networkRequestFailed";
  v9 = a1 + 17;
  v4 = "irisInitalized";
  v6 = a1 + 16;
  v23 = 13;
  v20 = 16;
  v17 = 20;
  v14 = 14;
  v11 = 18;
  v8 = 20;
  v5 = 14;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v4);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v7);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v10);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v13);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v16);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v19);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v22);
  return tson::output_archive::process<tson::nvp<int &>,tson::nvp<int &>,tson::nvp<int &>>(
           a2,
           (__int64)&v31,
           (__int64)&v28,
           (__int64 *)&v25);
}
