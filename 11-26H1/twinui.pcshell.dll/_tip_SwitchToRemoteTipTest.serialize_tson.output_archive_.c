/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_SwitchToRemoteTipTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_SwitchToRemoteTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V?$nvp@AEAW4CloudPCState@Shell@Internal@Windows@winrt@@@2@V?$nvp@AEA_N@2@V42@V?$nvp@AEAH@2@V52@V42@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEAW4CloudPCState@Shell@Internal@Windows@winrt@@@1@$$QEAV?$nvp@AEA_N@1@2$$QEAV?$nvp@AEAH@1@320@Z
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 */

char __fastcall _tip_SwitchToRemoteTipTest::serialize<tson::output_archive>(__int64 a1, tson::output_archive *a2)
{
  __int64 v4; // [rsp+50h] [rbp-B0h] BYREF
  char v5; // [rsp+58h] [rbp-A8h]
  __int64 v6; // [rsp+60h] [rbp-A0h]
  __int64 v7; // [rsp+68h] [rbp-98h] BYREF
  char v8; // [rsp+70h] [rbp-90h]
  __int64 v9; // [rsp+78h] [rbp-88h]
  __int64 v10; // [rsp+80h] [rbp-80h] BYREF
  char v11; // [rsp+88h] [rbp-78h]
  __int64 v12; // [rsp+90h] [rbp-70h]
  __int64 v13; // [rsp+98h] [rbp-68h] BYREF
  char v14; // [rsp+A0h] [rbp-60h]
  __int64 v15; // [rsp+A8h] [rbp-58h]
  __int64 v16; // [rsp+B0h] [rbp-50h] BYREF
  char v17; // [rsp+B8h] [rbp-48h]
  __int64 v18; // [rsp+C0h] [rbp-40h]
  const char *v19; // [rsp+C8h] [rbp-38h] BYREF
  char v20; // [rsp+D0h] [rbp-30h]
  __int64 v21; // [rsp+D8h] [rbp-28h]
  const char *v22; // [rsp+E0h] [rbp-20h] BYREF
  char v23; // [rsp+E8h] [rbp-18h]
  __int64 v24; // [rsp+F0h] [rbp-10h]
  const char *v25; // [rsp+F8h] [rbp-8h] BYREF
  char v26; // [rsp+100h] [rbp+0h]
  __int64 v27; // [rsp+108h] [rbp+8h]

  *((_BYTE *)a2 + 8) = 8;
  v4 = (__int64)"correlationId";
  v5 = 13;
  v6 = a1 + 104;
  v7 = (__int64)"isLocalPC";
  v9 = a1 + 96;
  v10 = (__int64)"hostProcessCount";
  v12 = a1 + 92;
  v13 = (__int64)"providerWindowCount";
  v15 = a1 + 88;
  v16 = (__int64)"switchDelivered";
  v18 = a1 + 85;
  v19 = "remoteSystemFound";
  v21 = a1 + 84;
  v22 = "state";
  v24 = a1 + 80;
  v25 = "remoteDesktopId";
  v27 = a1 + 48;
  *(_QWORD *)a2 = "systemId";
  v8 = 9;
  v11 = 16;
  v14 = 19;
  v17 = 15;
  v20 = 17;
  v23 = 5;
  v26 = 15;
  tson::save_nothrow((__int64)a2, (const void **)(a1 + 16));
  return tson::output_archive::process<tson::nvp<std::wstring &>,tson::nvp<enum winrt::Windows::Internal::Shell::CloudPCState &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<int &>,tson::nvp<int &>,tson::nvp<bool &>,tson::nvp<std::wstring &>>(
           a2,
           (__int64)&v25,
           (__int64)&v22,
           (__int64)&v19,
           (__int64)&v16,
           &v13,
           &v10,
           (__int64)&v7,
           (__int64)&v4);
}
