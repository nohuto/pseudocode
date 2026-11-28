/*
 * XREFs of NtfsTelemetryDelayedBootEvents @ 0x1C01049A0
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C009C640 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     _TlgWrite @ 0x1C001AEA4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C001AF44 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 */

void NtfsTelemetryDelayedBootEvents()
{
  const GUID *v0; // r8
  const GUID *v1; // r9
  char v2; // [rsp+30h] [rbp-19h] BYREF
  char v3; // [rsp+31h] [rbp-18h] BYREF
  __int64 v4; // [rsp+38h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-9h] BYREF
  char *v6; // [rsp+60h] [rbp+17h]
  __int64 v7; // [rsp+68h] [rbp+1Fh]
  __int64 *v8; // [rsp+70h] [rbp+27h]
  __int64 v9; // [rsp+78h] [rbp+2Fh]
  char *v10; // [rsp+80h] [rbp+37h]
  __int64 v11; // [rsp+88h] [rbp+3Fh]

  if ( byte_1C007079A && dword_1C0070050 > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C0070050, 0x200000000000uLL) )
    {
      v3 = byte_1C0070798;
      v4 = qword_1C0070790;
      v2 = byte_1C0070799;
      v6 = &v3;
      v8 = &v4;
      v10 = &v2;
      v7 = 1LL;
      v9 = 8LL;
      v11 = 1LL;
      TlgWrite((TraceLoggingHProvider)&dword_1C0070050, &unk_1C0051B32, v0, v1, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
