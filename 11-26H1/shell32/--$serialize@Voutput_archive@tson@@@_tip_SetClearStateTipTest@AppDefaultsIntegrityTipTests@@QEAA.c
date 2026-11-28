/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1805C1BC8
 * Callers:
 *     ?serialize@?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1805C5EE0 (-serialize@-$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@t.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800DC244 (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800DC6DC (--$process@V-$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@0@Z @ 0x1802123F0 (--$process@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@tson@@V12@@o.c)
 *     ??$process@V?$nvp@AEAK@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAK@1@@Z @ 0x18030E0C0 (--$process@V-$nvp@AEAK@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAK@1@@Z.c)
 */

void __fastcall AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2)
{
  __int64 v3; // r8
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r8
  const char *v9; // [rsp+20h] [rbp-89h] BYREF
  char v10; // [rsp+28h] [rbp-81h]
  __int64 v11; // [rsp+30h] [rbp-79h]
  const char *v12; // [rsp+38h] [rbp-71h] BYREF
  char v13; // [rsp+40h] [rbp-69h]
  __int64 v14; // [rsp+48h] [rbp-61h]
  const char *v15; // [rsp+50h] [rbp-59h] BYREF
  char v16; // [rsp+58h] [rbp-51h]
  __int64 v17; // [rsp+60h] [rbp-49h]
  const char *v18; // [rsp+68h] [rbp-41h] BYREF
  char v19; // [rsp+70h] [rbp-39h]
  __int64 v20; // [rsp+78h] [rbp-31h]
  const char *v21; // [rsp+80h] [rbp-29h] BYREF
  char v22; // [rsp+88h] [rbp-21h]
  __int64 v23; // [rsp+90h] [rbp-19h]
  const char *v24; // [rsp+98h] [rbp-11h] BYREF
  char v25; // [rsp+A0h] [rbp-9h]
  __int64 v26; // [rsp+A8h] [rbp-1h]
  const char *v27; // [rsp+B0h] [rbp+7h] BYREF
  char v28; // [rsp+B8h] [rbp+Fh]
  __int64 v29; // [rsp+C0h] [rbp+17h]
  const char *v30; // [rsp+C8h] [rbp+1Fh] BYREF
  char v31; // [rsp+D0h] [rbp+27h]
  __int64 v32; // [rsp+D8h] [rbp+2Fh]
  const char *v33; // [rsp+E0h] [rbp+37h] BYREF
  char v34; // [rsp+E8h] [rbp+3Fh]
  __int64 v35; // [rsp+F0h] [rbp+47h]

  v31 = 13;
  v30 = "clearedProgId";
  v34 = 14;
  v32 = a1 + 80;
  v28 = 20;
  v33 = "extOrUriScheme";
  v35 = a1 + 48;
  v27 = "finalClearStateValue";
  v29 = a1 + 40;
  v24 = "initialClearStateValue";
  v26 = a1 + 36;
  v21 = "hrGetFinalClearState";
  v23 = a1 + 32;
  v18 = "hrGetInitialClearState";
  v20 = a1 + 28;
  v15 = "hrPostClearToast";
  v17 = a1 + 24;
  v12 = "hrSetClearState";
  v14 = a1 + 20;
  v9 = "isClearFeatureEnabledAndEEARegion";
  v11 = a1 + 16;
  v25 = 22;
  v22 = 20;
  v19 = 22;
  v16 = 16;
  v13 = 15;
  v10 = 33;
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v9);
  tson::output_archive::process<tson::nvp<long &>>((__int64)a2, (__int64 *)&v12, v3);
  tson::output_archive::process<tson::nvp<long &>>((__int64)a2, (__int64 *)&v15, v4);
  tson::output_archive::process<tson::nvp<long &>>((__int64)a2, (__int64 *)&v18, v5);
  tson::output_archive::process<tson::nvp<long &>>((__int64)a2, (__int64 *)&v21, v6);
  tson::output_archive::process<tson::nvp<unsigned long &>>((__int64)a2, (__int64)&v24, v7);
  tson::output_archive::process<tson::nvp<unsigned long &>>((__int64)a2, (__int64)&v27, v8);
  tson::output_archive::process<tson::nvp<std::wstring &>,tson::nvp<std::wstring &>>(a2, (__int64)&v33, (__int64)&v30);
}
