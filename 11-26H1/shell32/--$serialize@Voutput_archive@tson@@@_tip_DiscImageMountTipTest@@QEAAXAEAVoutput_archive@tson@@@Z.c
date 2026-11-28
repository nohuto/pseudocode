/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_DiscImageMountTipTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x180475500
 * Callers:
 *     ?serialize@?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x180478ED0 (-serialize@-$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800DC244 (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800DC6DC (--$process@V-$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ??$process@V?$nvp@AEAK@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAK@1@@Z @ 0x18030E0C0 (--$process@V-$nvp@AEAK@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAK@1@@Z.c)
 */

__int64 __fastcall _tip_DiscImageMountTipTest::serialize<tson::output_archive>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r8
  const char *v8; // [rsp+20h] [rbp-59h] BYREF
  char v9; // [rsp+28h] [rbp-51h]
  __int64 v10; // [rsp+30h] [rbp-49h]
  const char *v11; // [rsp+38h] [rbp-41h] BYREF
  char v12; // [rsp+40h] [rbp-39h]
  __int64 v13; // [rsp+48h] [rbp-31h]
  const char *v14; // [rsp+50h] [rbp-29h] BYREF
  char v15; // [rsp+58h] [rbp-21h]
  __int64 v16; // [rsp+60h] [rbp-19h]
  const char *v17; // [rsp+68h] [rbp-11h] BYREF
  char v18; // [rsp+70h] [rbp-9h]
  __int64 v19; // [rsp+78h] [rbp-1h]
  const char *v20; // [rsp+80h] [rbp+7h] BYREF
  char v21; // [rsp+88h] [rbp+Fh]
  __int64 v22; // [rsp+90h] [rbp+17h]
  const char *v23; // [rsp+98h] [rbp+1Fh] BYREF
  char v24; // [rsp+A0h] [rbp+27h]
  __int64 v25; // [rsp+A8h] [rbp+2Fh]
  const char *v26; // [rsp+B0h] [rbp+37h] BYREF
  char v27; // [rsp+B8h] [rbp+3Fh]
  __int64 v28; // [rsp+C0h] [rbp+47h]

  v27 = 14;
  v26 = "mountAttempted";
  v24 = 7;
  v28 = a1 + 36;
  v21 = 12;
  v23 = "mountHr";
  v25 = a1 + 32;
  v20 = "itemsChecked";
  v22 = a1 + 28;
  v17 = "smartScreenHr";
  v19 = a1 + 24;
  v14 = "elevated";
  v16 = a1 + 21;
  v11 = "deferred";
  v13 = a1 + 20;
  v8 = "itemCount";
  v10 = a1 + 16;
  v18 = 13;
  v15 = 8;
  v12 = 8;
  v9 = 9;
  tson::output_archive::process<tson::nvp<unsigned long &>>(a2, (__int64)&v8, a3);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v11);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v14);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v17, v4);
  tson::output_archive::process<tson::nvp<unsigned long &>>(a2, (__int64)&v20, v5);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v23, v6);
  return tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v26);
}
