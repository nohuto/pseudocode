/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_CallDashboardExtensionTIP@@QEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_CallDashboardExtensionTIP@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$nvp@AEAJ@2@V32@V32@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEAJ@1@11@Z
 */

char __fastcall _tip_CallDashboardExtensionTIP::serialize<tson::input_archive>(__int64 a1, tson::input_archive *a2)
{
  __int64 v3; // [rsp+40h] [rbp-59h] BYREF
  char v4; // [rsp+48h] [rbp-51h]
  __int64 v5; // [rsp+50h] [rbp-49h]
  __int64 v6; // [rsp+58h] [rbp-41h] BYREF
  char v7; // [rsp+60h] [rbp-39h]
  __int64 v8; // [rsp+68h] [rbp-31h]
  __int64 v9; // [rsp+70h] [rbp-29h] BYREF
  char v10; // [rsp+78h] [rbp-21h]
  __int64 v11; // [rsp+80h] [rbp-19h]
  __int64 v12; // [rsp+88h] [rbp-11h] BYREF
  char v13; // [rsp+90h] [rbp-9h]
  __int64 v14; // [rsp+98h] [rbp-1h]
  const char *v15; // [rsp+A0h] [rbp+7h] BYREF
  char v16; // [rsp+A8h] [rbp+Fh]
  __int64 v17; // [rsp+B0h] [rbp+17h]
  const char *v18; // [rsp+B8h] [rbp+1Fh] BYREF
  char v19; // [rsp+C0h] [rbp+27h]
  __int64 v20; // [rsp+C8h] [rbp+2Fh]
  const char *v21; // [rsp+D0h] [rbp+37h] BYREF
  char v22; // [rsp+D8h] [rbp+3Fh]
  __int64 v23; // [rsp+E0h] [rbp+47h]

  v4 = 11;
  v3 = (__int64)"extensionId";
  v7 = 12;
  v5 = a1 + 88;
  v10 = 2;
  v6 = (__int64)"scenarioName";
  v13 = 15;
  v8 = a1 + 56;
  v16 = 16;
  v9 = (__int64)"hr";
  v11 = a1 + 20;
  v12 = (__int64)"packageFullName";
  v14 = a1 + 24;
  v15 = "isCallSuccessful";
  v17 = a1 + 18;
  v18 = "isDashboardExtensionPresent";
  v20 = a1 + 17;
  v21 = "isDashboardExtensionNull";
  v23 = a1 + 16;
  v19 = 27;
  v22 = 24;
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>,tson::nvp<long &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>>(
           a2,
           (__int64)&v21,
           (__int64)&v18,
           (__int64)&v15,
           &v12,
           (__int64)&v9,
           (__int64)&v6,
           (__int64)&v3);
}
