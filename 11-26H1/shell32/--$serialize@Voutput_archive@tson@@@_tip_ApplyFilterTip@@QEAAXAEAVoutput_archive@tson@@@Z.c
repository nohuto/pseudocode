/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_ApplyFilterTip@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1803317C8
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x18034E1D0 (-serialize@-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x18033157C (--$process@V-$nvp@AEA_N@tson@@V12@V12@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 */

void __fastcall _tip_ApplyFilterTip::serialize<tson::output_archive>(__int64 a1, tson::output_archive *a2)
{
  __int64 v2; // [rsp+30h] [rbp-9h] BYREF
  char v3; // [rsp+38h] [rbp-1h]
  __int64 v4; // [rsp+40h] [rbp+7h]
  const char *v5; // [rsp+48h] [rbp+Fh] BYREF
  char v6; // [rsp+50h] [rbp+17h]
  __int64 v7; // [rsp+58h] [rbp+1Fh]
  const char *v8; // [rsp+60h] [rbp+27h] BYREF
  char v9; // [rsp+68h] [rbp+2Fh]
  __int64 v10; // [rsp+70h] [rbp+37h]
  const char *v11; // [rsp+78h] [rbp+3Fh] BYREF
  char v12; // [rsp+80h] [rbp+47h]
  __int64 v13; // [rsp+88h] [rbp+4Fh]

  v3 = 10;
  v6 = 23;
  v2 = (__int64)"filterName";
  v9 = 27;
  v4 = a1 + 24;
  v12 = 29;
  v5 = "succeedFilterWithRepeat";
  v7 = a1 + 18;
  v8 = "failedFilterWithNoCondition";
  v10 = a1 + 17;
  v11 = "succeedFilterWithAllfiletypes";
  v13 = a1 + 16;
  tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>>(
    a2,
    (__int64)&v11,
    (__int64)&v8,
    (__int64)&v5,
    (__int64)&v2);
}
