/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_RemoteSessionActivationTipTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_RemoteSessionActivationTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@1@Z
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 */

char __fastcall _tip_RemoteSessionActivationTipTest::serialize<tson::output_archive>(__int64 a1, __int64 a2)
{
  const char *v5; // [rsp+20h] [rbp-60h] BYREF
  char v6; // [rsp+28h] [rbp-58h]
  __int64 v7; // [rsp+30h] [rbp-50h]
  const char *v8; // [rsp+38h] [rbp-48h] BYREF
  char v9; // [rsp+40h] [rbp-40h]
  __int64 v10; // [rsp+48h] [rbp-38h]
  const char *v11; // [rsp+50h] [rbp-30h] BYREF
  char v12; // [rsp+58h] [rbp-28h]
  __int64 v13; // [rsp+60h] [rbp-20h]
  const char *v14; // [rsp+68h] [rbp-18h] BYREF
  char v15; // [rsp+70h] [rbp-10h]
  __int64 v16; // [rsp+78h] [rbp-8h]

  v9 = 13;
  v12 = 8;
  v8 = "correlationId";
  v15 = 24;
  v10 = a1 + 120;
  v6 = 33;
  v11 = "systemId";
  v13 = a1 + 56;
  v14 = "registrationDataNotFound";
  v16 = a1 + 17;
  v5 = "hasExistingActivatedRemoteSession";
  v7 = a1 + 16;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v5);
  *(_BYTE *)(a2 + 8) = 17;
  *(_QWORD *)a2 = "packageFamilyName";
  tson::save_nothrow(a2, (const void **)(a1 + 24));
  *(_BYTE *)(a2 + 8) = 15;
  *(_QWORD *)a2 = "remoteDesktopId";
  tson::save_nothrow(a2, (const void **)(a1 + 88));
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>>(
           a2,
           (__int64)&v14,
           (__int64)&v11,
           (__int64)&v8);
}
