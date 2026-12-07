/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_UpdateTransitionScreenTimeOutInfoTipTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_UpdateTransitionScreenTimeOutInfoTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAG@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 */

void __fastcall _tip_UpdateTransitionScreenTimeOutInfoTipTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2)
{
  const char *v4; // [rsp+20h] [rbp-50h] BYREF
  char v5; // [rsp+28h] [rbp-48h]
  __int64 v6; // [rsp+30h] [rbp-40h]
  const char *v7; // [rsp+38h] [rbp-38h] BYREF
  char v8; // [rsp+40h] [rbp-30h]
  __int64 v9; // [rsp+48h] [rbp-28h]
  const char *v10; // [rsp+50h] [rbp-20h] BYREF
  char v11; // [rsp+58h] [rbp-18h]
  __int64 v12; // [rsp+60h] [rbp-10h]

  v11 = 23;
  v8 = 26;
  v10 = "isTransitionScreenShown";
  v5 = 10;
  v12 = a1 + 18;
  v7 = "isTransitionScreenNotified";
  v9 = a1 + 19;
  v4 = "newTimeOut";
  v6 = a1 + 16;
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)a2, (__int64 *)&v4);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v7);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v10);
  *((_BYTE *)a2 + 8) = 5;
  *(_QWORD *)a2 = "state";
  tson::output_archive::saveValue(a2, *(_DWORD *)(a1 + 20));
}
