/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_DeactivateRemoteDesktopTipTest@@QEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_DeactivateRemoteDesktopTipTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 */

char __fastcall _tip_DeactivateRemoteDesktopTipTest::serialize<tson::input_archive>(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+40h] [rbp-39h] BYREF
  char v5; // [rsp+48h] [rbp-31h]
  __int64 v6; // [rsp+50h] [rbp-29h]
  __int64 v7; // [rsp+58h] [rbp-21h] BYREF
  char v8; // [rsp+60h] [rbp-19h]
  __int64 v9; // [rsp+68h] [rbp-11h]
  __int64 v10; // [rsp+70h] [rbp-9h] BYREF
  char v11; // [rsp+78h] [rbp-1h]
  __int64 v12; // [rsp+80h] [rbp+7h]
  const char *v13; // [rsp+88h] [rbp+Fh] BYREF
  char v14; // [rsp+90h] [rbp+17h]
  __int64 v15; // [rsp+98h] [rbp+1Fh]
  const char *v16; // [rsp+A0h] [rbp+27h] BYREF
  char v17; // [rsp+A8h] [rbp+2Fh]
  __int64 v18; // [rsp+B0h] [rbp+37h]
  const char *v19; // [rsp+B8h] [rbp+3Fh] BYREF
  char v20; // [rsp+C0h] [rbp+47h]
  __int64 v21; // [rsp+C8h] [rbp+4Fh]

  *(_BYTE *)(a2 + 24) = 8;
  v4 = (__int64)"correlationId";
  v5 = 13;
  v6 = a1 + 56;
  v7 = (__int64)"removeWindowReturnedFalse";
  v9 = a1 + 52;
  v10 = (__int64)"disconnectFromLocalPC";
  v12 = a1 + 51;
  v13 = "didAnyHwndFailToClose";
  v15 = a1 + 50;
  v16 = "remoteDesktopSuccessfullyRemoved";
  v18 = a1 + 49;
  v19 = "remoteSystemNotFound";
  v21 = a1 + 48;
  *(_QWORD *)(a2 + 16) = "systemId";
  v8 = 25;
  v11 = 21;
  v14 = 21;
  v17 = 32;
  v20 = 20;
  tson::load_nothrow((tson::input_archive *)a2, a1 + 16);
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>>(
           (tson::input_archive *)a2,
           (__int64)&v19,
           (__int64)&v16,
           (__int64)&v13,
           &v10,
           (__int64)&v7,
           &v4);
}
