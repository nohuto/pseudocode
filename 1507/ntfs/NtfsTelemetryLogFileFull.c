/*
 * XREFs of NtfsTelemetryLogFileFull @ 0x1C012E88C
 * Callers:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 * Callees:
 *     _TlgWrite @ 0x1C001AEA4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C001AF44 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryLogFileFull(__int64 a1, __int64 a2, int a3)
{
  const GUID *v5; // r8
  const GUID *v6; // r9
  __int128 v7; // xmm0
  __int128 *ActivityIdThread; // rax
  int v9; // [rsp+30h] [rbp-49h] BYREF
  __int128 *v10; // [rsp+38h] [rbp-41h]
  __int128 v11; // [rsp+40h] [rbp-39h] BYREF
  __int128 v12; // [rsp+50h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-19h] BYREF
  __int64 v14; // [rsp+80h] [rbp+7h]
  int v15; // [rsp+88h] [rbp+Fh]
  int v16; // [rsp+8Ch] [rbp+13h]
  __int64 v17; // [rsp+90h] [rbp+17h]
  int v18; // [rsp+98h] [rbp+1Fh]
  int v19; // [rsp+9Ch] [rbp+23h]
  __int128 *v20; // [rsp+A0h] [rbp+27h]
  int v21; // [rsp+A8h] [rbp+2Fh]
  int v22; // [rsp+ACh] [rbp+33h]
  int *v23; // [rsp+B0h] [rbp+37h]
  int v24; // [rsp+B8h] [rbp+3Fh]
  int v25; // [rsp+BCh] [rbp+43h]

  if ( !a2 )
    return;
  if ( a1 )
  {
    if ( (int)IoGetActivityIdIrp(a1, &v11) < 0 )
    {
LABEL_4:
      v10 = 0LL;
      v12 = 0uLL;
      goto LABEL_5;
    }
    v7 = v11;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(0LL);
    if ( !ActivityIdThread )
      goto LABEL_4;
    v7 = *ActivityIdThread;
    v11 = *ActivityIdThread;
  }
  v10 = &v11;
  v12 = v7;
LABEL_5:
  if ( dword_1C0070050 > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C0070050, 0x400000000000uLL) )
    {
      v16 = 0;
      v19 = 0;
      v22 = 0;
      v25 = 0;
      v14 = a2 + 7800;
      v17 = a2 + 8456;
      v20 = &v12;
      v23 = &v9;
      v9 = a3;
      v15 = 16;
      v18 = 8;
      v21 = 16;
      v24 = 4;
      TlgWrite((TraceLoggingHProvider)&dword_1C0070050, &unk_1C0051AE6, v5, v6, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
