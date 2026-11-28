/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_CreateSavedWindowsRestoreTabsTipTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1804D2A3C
 * Callers:
 *     ?serialize@?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1804D87F0 (-serialize@-$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@EEAAXAEAV.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800DC6DC (--$process@V-$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 */

__int64 __fastcall _tip_CreateSavedWindowsRestoreTabsTipTest::serialize<tson::output_archive>(__int64 a1, __int64 a2)
{
  const char *v5; // [rsp+20h] [rbp-20h] BYREF
  char v6; // [rsp+28h] [rbp-18h]
  __int64 v7; // [rsp+30h] [rbp-10h]

  v6 = 24;
  v5 = "registryValueEnumeration";
  v7 = a1 + 16;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v5);
  v6 = 29;
  v5 = "improperlyFormattedTabSkipped";
  v7 = a1 + 17;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v5);
  v6 = 32;
  v5 = "improperlyFormattedWindowSkipped";
  v7 = a1 + 18;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v5);
  v6 = 18;
  v5 = "showWindowWithTabs";
  v7 = a1 + 19;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v5);
  v6 = 16;
  v5 = "noRestartTabsKey";
  v7 = a1 + 20;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v5);
  v6 = 18;
  v5 = "noPersistOrRestart";
  v7 = a1 + 21;
  return tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v5);
}
