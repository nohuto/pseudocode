/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_DiscImageMountTipTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAK@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAK@1@@Z
 */

char __fastcall _tip_DiscImageMountTipTest::serialize<tson::output_archive>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  const char *v9; // [rsp+20h] [rbp-59h] BYREF
  char v10; // [rsp+28h] [rbp-51h]
  __int64 v11; // [rsp+30h] [rbp-49h]
  const char *v12; // [rsp+38h] [rbp-41h] BYREF
  char v13; // [rsp+40h] [rbp-39h]
  __int64 v14; // [rsp+48h] [rbp-31h]
  const char *v15; // [rsp+50h] [rbp-29h] BYREF
  char v16; // [rsp+58h] [rbp-21h]
  __int64 v17; // [rsp+60h] [rbp-19h]
  const char *v18; // [rsp+68h] [rbp-11h] BYREF
  char v19; // [rsp+70h] [rbp-9h]
  __int64 v20; // [rsp+78h] [rbp-1h]
  const char *v21; // [rsp+80h] [rbp+7h] BYREF
  char v22; // [rsp+88h] [rbp+Fh]
  __int64 v23; // [rsp+90h] [rbp+17h]
  const char *v24; // [rsp+98h] [rbp+1Fh] BYREF
  char v25; // [rsp+A0h] [rbp+27h]
  __int64 v26; // [rsp+A8h] [rbp+2Fh]
  const char *v27; // [rsp+B0h] [rbp+37h] BYREF
  char v28; // [rsp+B8h] [rbp+3Fh]
  __int64 v29; // [rsp+C0h] [rbp+47h]

  v28 = 14;
  v27 = "mountAttempted";
  v25 = 7;
  v29 = a1 + 36;
  v22 = 12;
  v24 = "mountHr";
  v26 = a1 + 32;
  v21 = "itemsChecked";
  v23 = a1 + 28;
  v18 = "smartScreenHr";
  v20 = a1 + 24;
  v15 = "elevated";
  v17 = a1 + 21;
  v12 = "deferred";
  v14 = a1 + 20;
  v9 = "itemCount";
  v11 = a1 + 16;
  v19 = 13;
  v16 = 8;
  v13 = 8;
  v10 = 9;
  tson::output_archive::process<tson::nvp<unsigned long &>>(a2, (__int64)&v9, a3);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v12, v4);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v15, v5);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v18);
  tson::output_archive::process<tson::nvp<unsigned long &>>(a2, (__int64)&v21, v6);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v24);
  return tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v27, v7);
}
