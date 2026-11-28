/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_Shell32InfoTest@CopyEngineDialogTip@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1804B5F5C
 * Callers:
 *     ?serialize@?$merged_data@U_tip_Shell32InfoTest@CopyEngineDialogTip@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1804C0D60 (-serialize@-$merged_data@U_tip_Shell32InfoTest@CopyEngineDialogTip@@U12@@details@tip2@@EEAAXAEAV.c)
 * Callees:
 *     ??$process@V?$nvp@AEAK@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAK@1@@Z @ 0x18030E0C0 (--$process@V-$nvp@AEAK@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAK@1@@Z.c)
 */

void __fastcall CopyEngineDialogTip::_tip_Shell32InfoTest::serialize<tson::output_archive>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r8
  const char *v7; // [rsp+20h] [rbp-60h] BYREF
  char v8; // [rsp+28h] [rbp-58h]
  __int64 v9; // [rsp+30h] [rbp-50h]
  const char *v10; // [rsp+38h] [rbp-48h] BYREF
  char v11; // [rsp+40h] [rbp-40h]
  __int64 v12; // [rsp+48h] [rbp-38h]
  const char *v13; // [rsp+50h] [rbp-30h] BYREF
  char v14; // [rsp+58h] [rbp-28h]
  __int64 v15; // [rsp+60h] [rbp-20h]
  const char *v16; // [rsp+68h] [rbp-18h] BYREF
  char v17; // [rsp+70h] [rbp-10h]
  __int64 v18; // [rsp+78h] [rbp-8h]

  v17 = 19;
  v14 = 19;
  v16 = "shell32MunVersionLS";
  v11 = 16;
  v18 = a1 + 28;
  v13 = "shell32MunVersionMS";
  v15 = a1 + 24;
  v10 = "shell32VersionLS";
  v12 = a1 + 20;
  v7 = "shell32VersionMS";
  v9 = a1 + 16;
  v8 = 16;
  tson::output_archive::process<tson::nvp<unsigned long &>>(a2, (__int64)&v7, a3);
  tson::output_archive::process<tson::nvp<unsigned long &>>(a2, (__int64)&v10, v4);
  tson::output_archive::process<tson::nvp<unsigned long &>>(a2, (__int64)&v13, v5);
  tson::output_archive::process<tson::nvp<unsigned long &>>(a2, (__int64)&v16, v6);
}
