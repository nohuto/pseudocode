/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_InboxedAppInstallerTest@@QEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$?RV?$nvp@AEAH@tson@@V01@V?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@1@V?$nvp@AEAG@1@V31@V31@V31@V31@V31@V31@V31@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@V41@V41@V?$nvp@AEA_N@1@V51@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAH@1@0$$QEAV?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@1@$$QEAV?$nvp@AEAG@1@2222222$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@33$$QEAV?$nvp@AEA_N@1@4@Z
 */

tson::input_archive *__fastcall _tip_InboxedAppInstallerTest::serialize<tson::input_archive>(
        __int64 a1,
        tson::input_archive *a2)
{
  __int64 v3; // rcx
  __int64 v5; // [rsp+90h] [rbp-80h] BYREF
  char v6; // [rsp+98h] [rbp-78h]
  __int64 v7; // [rsp+A0h] [rbp-70h]
  __int64 v8; // [rsp+A8h] [rbp-68h] BYREF
  char v9; // [rsp+B0h] [rbp-60h]
  __int64 v10; // [rsp+B8h] [rbp-58h]
  __int64 v11; // [rsp+C0h] [rbp-50h] BYREF
  char v12; // [rsp+C8h] [rbp-48h]
  __int64 v13; // [rsp+D0h] [rbp-40h]
  __int64 v14; // [rsp+D8h] [rbp-38h] BYREF
  char v15; // [rsp+E0h] [rbp-30h]
  __int64 v16; // [rsp+E8h] [rbp-28h]
  __int64 v17; // [rsp+F0h] [rbp-20h] BYREF
  char v18; // [rsp+F8h] [rbp-18h]
  __int64 v19; // [rsp+100h] [rbp-10h]
  __int64 v20; // [rsp+108h] [rbp-8h] BYREF
  char v21; // [rsp+110h] [rbp+0h]
  __int64 v22; // [rsp+118h] [rbp+8h]
  __int64 v23; // [rsp+120h] [rbp+10h] BYREF
  char v24; // [rsp+128h] [rbp+18h]
  __int64 v25; // [rsp+130h] [rbp+20h]
  __int64 v26; // [rsp+138h] [rbp+28h] BYREF
  char v27; // [rsp+140h] [rbp+30h]
  __int64 v28; // [rsp+148h] [rbp+38h]
  __int64 v29; // [rsp+150h] [rbp+40h] BYREF
  char v30; // [rsp+158h] [rbp+48h]
  __int64 v31; // [rsp+160h] [rbp+50h]
  __int64 v32; // [rsp+168h] [rbp+58h] BYREF
  char v33; // [rsp+170h] [rbp+60h]
  __int64 v34; // [rsp+178h] [rbp+68h]
  __int64 v35; // [rsp+180h] [rbp+70h] BYREF
  char v36; // [rsp+188h] [rbp+78h]
  __int64 v37; // [rsp+190h] [rbp+80h]
  __int64 v38; // [rsp+198h] [rbp+88h] BYREF
  char v39; // [rsp+1A0h] [rbp+90h]
  __int64 v40; // [rsp+1A8h] [rbp+98h]
  __int64 v41; // [rsp+1B0h] [rbp+A0h] BYREF
  char v42; // [rsp+1B8h] [rbp+A8h]
  __int64 v43; // [rsp+1C0h] [rbp+B0h]
  const char *v44; // [rsp+1C8h] [rbp+B8h] BYREF
  char v45; // [rsp+1D0h] [rbp+C0h]
  __int64 v46; // [rsp+1D8h] [rbp+C8h]
  const char *v47; // [rsp+1E0h] [rbp+D0h] BYREF
  char v48; // [rsp+1E8h] [rbp+D8h]
  __int64 v49; // [rsp+1F0h] [rbp+E0h]
  const char *v50; // [rsp+1F8h] [rbp+E8h] BYREF
  char v51; // [rsp+200h] [rbp+F0h]
  __int64 v52; // [rsp+208h] [rbp+F8h]

  v6 = 20;
  v9 = 21;
  v5 = (__int64)"invalidPackageVolume";
  v12 = 16;
  v7 = a1 + 17;
  v8 = (__int64)"isPowerSupplyAdequate";
  v10 = a1 + 144;
  v11 = (__int64)"localPackagePath";
  v13 = a1 + 112;
  v14 = (__int64)"packageFamilyName";
  v16 = a1 + 80;
  v17 = (__int64)"productId";
  v19 = a1 + 48;
  v31 = a1 + 40;
  v20 = (__int64)"minimumVersion.Revision";
  v15 = 17;
  v18 = 9;
  v22 = a1 + 46;
  v23 = (__int64)"minimumVersion.Build";
  v25 = a1 + 44;
  v26 = (__int64)"minimumVersion.Minor";
  v28 = a1 + 42;
  v3 = a1 + 32;
  v21 = 23;
  v29 = (__int64)"minimumVersion.Major";
  v32 = (__int64)"installedVersion.Revision";
  v34 = v3 + 6;
  v35 = (__int64)"installedVersion.Build";
  v37 = v3 + 4;
  v38 = (__int64)"installedVersion.Minor";
  v40 = v3 + 2;
  v41 = (__int64)"installedVersion.Major";
  v44 = "installState";
  v46 = a1 + 28;
  v47 = "installException.value";
  v49 = a1 + 24;
  v50 = "installError.value";
  v24 = 20;
  v27 = 20;
  v30 = 20;
  v33 = 25;
  v36 = 22;
  v39 = 22;
  v42 = 22;
  v43 = v3;
  v45 = 12;
  v48 = 22;
  v51 = 18;
  v52 = a1 + 20;
  return tson::input_archive::operator()<tson::nvp<int &>,tson::nvp<int &>,tson::nvp<enum winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallState &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           a2,
           (__int64)&v50,
           (__int64)&v47,
           (__int64)&v44,
           (__int64)&v41,
           (__int64)&v38,
           (__int64)&v35,
           (__int64)&v32,
           (__int64)&v29,
           (__int64)&v26,
           (__int64)&v23,
           (__int64)&v20,
           &v17,
           (__int64)&v14,
           (__int64)&v11,
           (__int64)&v8,
           (__int64)&v5);
}
