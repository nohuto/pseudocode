/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_LaunchRemoteSystemSettingsTipTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_LaunchRemoteSystemSettingsTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 */

char __fastcall _tip_LaunchRemoteSystemSettingsTipTest::serialize<tson::output_archive>(__int64 a1, __int64 a2)
{
  const char *v5; // [rsp+20h] [rbp-50h] BYREF
  char v6; // [rsp+28h] [rbp-48h]
  __int64 v7; // [rsp+30h] [rbp-40h]
  const char *v8; // [rsp+38h] [rbp-38h] BYREF
  char v9; // [rsp+40h] [rbp-30h]
  __int64 v10; // [rsp+48h] [rbp-28h]
  const char *v11; // [rsp+50h] [rbp-20h] BYREF
  char v12; // [rsp+58h] [rbp-18h]
  __int64 v13; // [rsp+60h] [rbp-10h]

  v9 = 8;
  v12 = 24;
  v8 = "systemId";
  v6 = 22;
  v10 = a1 + 16;
  v11 = "registrationDataNotFound";
  v13 = a1 + 81;
  v5 = "failedToLaunchSettings";
  v7 = a1 + 80;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v5);
  *(_BYTE *)(a2 + 8) = 17;
  *(_QWORD *)a2 = "packageFamilyName";
  tson::save_nothrow(a2, (const void **)(a1 + 48));
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<std::wstring &>>(a2, (__int64)&v11, (__int64)&v8);
}
