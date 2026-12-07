/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_CopilotHardwareKeyInvokedTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_CopilotHardwareKeyInvokedTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$?RV?$nvp@AEA_N@tson@@V01@V01@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@00@Z
 */

__int64 __fastcall _tip_CopilotHardwareKeyInvokedTest::serialize<tson::output_archive>(__int64 a1, __int64 a2)
{
  const char *v3; // [rsp+20h] [rbp-50h] BYREF
  char v4; // [rsp+28h] [rbp-48h]
  __int64 v5; // [rsp+30h] [rbp-40h]
  const char *v6; // [rsp+38h] [rbp-38h] BYREF
  char v7; // [rsp+40h] [rbp-30h]
  __int64 v8; // [rsp+48h] [rbp-28h]
  const char *v9; // [rsp+50h] [rbp-20h] BYREF
  char v10; // [rsp+58h] [rbp-18h]
  __int64 v11; // [rsp+60h] [rbp-10h]

  v4 = 14;
  v7 = 16;
  v3 = "searchFallback";
  v10 = 27;
  v5 = a1 + 18;
  v6 = "settingsFallback";
  v8 = a1 + 17;
  v9 = "isCopilotSupportedOSEdition";
  v11 = a1 + 16;
  return tson::output_archive::operator()<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           a2,
           (__int64)&v9,
           (__int64)&v6,
           (__int64)&v3);
}
