/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1805C1A84
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1805C5D80 (-deserialize@-$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V?$nvp@AEAJ@2@V32@V32@V32@V?$nvp@AEAK@2@V42@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V52@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@111$$QEAV?$nvp@AEAK@1@2$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@3@Z @ 0x18028FAFC (--$process@V-$nvp@AEA_N@tson@@V-$nvp@AEAJ@2@V32@V32@V32@V-$nvp@AEAK@2@V42@V-$nvp@AEAV-$basic_str.c)
 */

__int64 __fastcall AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest::serialize<tson::input_archive>(
        __int64 a1,
        tson::input_archive *a2)
{
  const char *v3; // [rsp+80h] [rbp-80h] BYREF
  char v4; // [rsp+88h] [rbp-78h]
  __int64 v5; // [rsp+90h] [rbp-70h]
  __int64 v6; // [rsp+98h] [rbp-68h] BYREF
  char v7; // [rsp+A0h] [rbp-60h]
  __int64 v8; // [rsp+A8h] [rbp-58h]
  __int64 v9; // [rsp+B0h] [rbp-50h] BYREF
  char v10; // [rsp+B8h] [rbp-48h]
  __int64 v11; // [rsp+C0h] [rbp-40h]
  __int64 v12; // [rsp+C8h] [rbp-38h] BYREF
  char v13; // [rsp+D0h] [rbp-30h]
  __int64 v14; // [rsp+D8h] [rbp-28h]
  __int64 v15; // [rsp+E0h] [rbp-20h] BYREF
  char v16; // [rsp+E8h] [rbp-18h]
  __int64 v17; // [rsp+F0h] [rbp-10h]
  __int64 v18; // [rsp+F8h] [rbp-8h] BYREF
  char v19; // [rsp+100h] [rbp+0h]
  __int64 v20; // [rsp+108h] [rbp+8h]
  __int64 v21; // [rsp+110h] [rbp+10h] BYREF
  char v22; // [rsp+118h] [rbp+18h]
  __int64 v23; // [rsp+120h] [rbp+20h]

  v4 = 20;
  v7 = 22;
  v10 = 20;
  v3 = "finalClearStateValue";
  v5 = a1 + 40;
  v6 = (__int64)"initialClearStateValue";
  v8 = a1 + 36;
  v9 = (__int64)"hrGetFinalClearState";
  v11 = a1 + 32;
  v12 = (__int64)"hrGetInitialClearState";
  v14 = a1 + 28;
  v15 = (__int64)"hrPostClearToast";
  v17 = a1 + 24;
  v18 = (__int64)"hrSetClearState";
  v20 = a1 + 20;
  v21 = (__int64)"isClearFeatureEnabledAndEEARegion";
  v23 = a1 + 16;
  v13 = 22;
  v16 = 16;
  v19 = 15;
  v22 = 33;
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<unsigned long &>,tson::nvp<unsigned long &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>>(
           a2,
           (__int64)&v21,
           (__int64)&v18,
           (__int64)&v15,
           (__int64)&v12,
           (__int64)&v9,
           (__int64)&v6,
           (__int64)&v3);
}
