/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_DiscoverabilityManagerTipTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_DiscoverabilityManagerTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 */

void __fastcall _tip_DiscoverabilityManagerTipTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2)
{
  const char *v4; // [rsp+20h] [rbp-89h] BYREF
  char v5; // [rsp+28h] [rbp-81h]
  __int64 v6; // [rsp+30h] [rbp-79h]
  const char *v7; // [rsp+38h] [rbp-71h] BYREF
  char v8; // [rsp+40h] [rbp-69h]
  __int64 v9; // [rsp+48h] [rbp-61h]
  const char *v10; // [rsp+50h] [rbp-59h] BYREF
  char v11; // [rsp+58h] [rbp-51h]
  __int64 v12; // [rsp+60h] [rbp-49h]
  const char *v13; // [rsp+68h] [rbp-41h] BYREF
  char v14; // [rsp+70h] [rbp-39h]
  __int64 v15; // [rsp+78h] [rbp-31h]
  const char *v16; // [rsp+80h] [rbp-29h] BYREF
  char v17; // [rsp+88h] [rbp-21h]
  __int64 v18; // [rsp+90h] [rbp-19h]
  const char *v19; // [rsp+98h] [rbp-11h] BYREF
  char v20; // [rsp+A0h] [rbp-9h]
  __int64 v21; // [rsp+A8h] [rbp-1h]
  const char *v22; // [rsp+B0h] [rbp+7h] BYREF
  char v23; // [rsp+B8h] [rbp+Fh]
  __int64 v24; // [rsp+C0h] [rbp+17h]
  const char *v25; // [rsp+C8h] [rbp+1Fh] BYREF
  char v26; // [rsp+D0h] [rbp+27h]
  __int64 v27; // [rsp+D8h] [rbp+2Fh]
  const char *v28; // [rsp+E0h] [rbp+37h] BYREF
  char v29; // [rsp+E8h] [rbp+3Fh]
  __int64 v30; // [rsp+F0h] [rbp+47h]

  v29 = 24;
  v28 = "succeedIfCampaignInvoked";
  v26 = 19;
  v30 = a1 + 24;
  v23 = 31;
  v25 = "succeedIfSubscribed";
  v20 = 28;
  v27 = a1 + 23;
  v22 = "ignoreIfCampaignThresholdNotMet";
  v24 = a1 + 22;
  v19 = "ignoreIfMiracastNotAvailable";
  v21 = a1 + 21;
  v16 = "failedGetViewCount";
  v18 = a1 + 20;
  v13 = "failedGetViews";
  v15 = a1 + 19;
  v10 = "failedToSubscribeApplicationView";
  v12 = a1 + 18;
  v7 = "failedToGetAvailableDeviceInformation";
  v9 = a1 + 17;
  v4 = "failedToInitializeComponent";
  v6 = a1 + 16;
  v17 = 18;
  v14 = 14;
  v11 = 32;
  v8 = 37;
  v5 = 27;
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v4);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v7);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v10);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v13);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v16);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v19);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v22);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v25);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v28);
  *((_BYTE *)a2 + 8) = 11;
  *(_QWORD *)a2 = "description";
  tson::save_nothrow((__int64)a2, (const void **)(a1 + 32));
  *(_QWORD *)a2 = "invokeType";
  *((_BYTE *)a2 + 8) = 10;
  tson::output_archive::saveValue(a2, *(_DWORD *)(a1 + 64));
}
