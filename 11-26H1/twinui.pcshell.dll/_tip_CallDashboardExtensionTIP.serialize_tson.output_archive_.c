/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_CallDashboardExtensionTIP@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@0@Z
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 */

char __fastcall _tip_CallDashboardExtensionTIP::serialize<tson::output_archive>(__int64 a1, __int64 a2)
{
  const char *v5; // [rsp+20h] [rbp-39h] BYREF
  char v6; // [rsp+28h] [rbp-31h]
  __int64 v7; // [rsp+30h] [rbp-29h]
  const char *v8; // [rsp+38h] [rbp-21h] BYREF
  char v9; // [rsp+40h] [rbp-19h]
  __int64 v10; // [rsp+48h] [rbp-11h]
  const char *v11; // [rsp+50h] [rbp-9h] BYREF
  char v12; // [rsp+58h] [rbp-1h]
  __int64 v13; // [rsp+60h] [rbp+7h]
  const char *v14; // [rsp+68h] [rbp+Fh] BYREF
  char v15; // [rsp+70h] [rbp+17h]
  __int64 v16; // [rsp+78h] [rbp+1Fh]
  const char *v17; // [rsp+80h] [rbp+27h] BYREF
  char v18; // [rsp+88h] [rbp+2Fh]
  __int64 v19; // [rsp+90h] [rbp+37h]
  const char *v20; // [rsp+98h] [rbp+3Fh] BYREF
  char v21; // [rsp+A0h] [rbp+47h]
  __int64 v22; // [rsp+A8h] [rbp+4Fh]

  v18 = 11;
  v17 = "extensionId";
  v21 = 12;
  v19 = a1 + 88;
  v15 = 2;
  v20 = "scenarioName";
  v12 = 16;
  v22 = a1 + 56;
  v14 = "hr";
  v16 = a1 + 20;
  v11 = "isCallSuccessful";
  v13 = a1 + 18;
  v8 = "isDashboardExtensionPresent";
  v10 = a1 + 17;
  v5 = "isDashboardExtensionNull";
  v7 = a1 + 16;
  v9 = 27;
  v6 = 24;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v5);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v8);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v11);
  *(_BYTE *)(a2 + 8) = 15;
  *(_QWORD *)a2 = "packageFullName";
  tson::save_nothrow(a2, (const void **)(a1 + 24));
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v14);
  return tson::output_archive::process<tson::nvp<std::wstring &>,tson::nvp<std::wstring &>>(
           a2,
           (__int64)&v20,
           (__int64)&v17);
}
