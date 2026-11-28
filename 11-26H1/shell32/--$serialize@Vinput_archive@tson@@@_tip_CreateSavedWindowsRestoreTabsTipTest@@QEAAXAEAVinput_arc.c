/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_CreateSavedWindowsRestoreTabsTipTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1804D2938
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1804D8470 (-deserialize@-$merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@U1@@details@tip2@@EEAAXAE.c)
 * Callees:
 *     ??$?RV?$nvp@AEA_N@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@@Z @ 0x18030D808 (--$-RV-$nvp@AEA_N@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEA_N@1@@Z.c)
 */

__int64 *__fastcall _tip_CreateSavedWindowsRestoreTabsTipTest::serialize<tson::input_archive>(__int64 a1, __int64 *a2)
{
  const char *v5; // [rsp+20h] [rbp-20h] BYREF
  char v6; // [rsp+28h] [rbp-18h]
  __int64 v7; // [rsp+30h] [rbp-10h]

  v6 = 24;
  v5 = "registryValueEnumeration";
  v7 = a1 + 16;
  tson::input_archive::operator()<tson::nvp<bool &>>(a2, (__int64)&v5);
  v6 = 29;
  v5 = "improperlyFormattedTabSkipped";
  v7 = a1 + 17;
  tson::input_archive::operator()<tson::nvp<bool &>>(a2, (__int64)&v5);
  v6 = 32;
  v5 = "improperlyFormattedWindowSkipped";
  v7 = a1 + 18;
  tson::input_archive::operator()<tson::nvp<bool &>>(a2, (__int64)&v5);
  v6 = 18;
  v5 = "showWindowWithTabs";
  v7 = a1 + 19;
  tson::input_archive::operator()<tson::nvp<bool &>>(a2, (__int64)&v5);
  v6 = 16;
  v5 = "noRestartTabsKey";
  v7 = a1 + 20;
  tson::input_archive::operator()<tson::nvp<bool &>>(a2, (__int64)&v5);
  v6 = 18;
  v5 = "noPersistOrRestart";
  v7 = a1 + 21;
  return tson::input_archive::operator()<tson::nvp<bool &>>(a2, (__int64)&v5);
}
