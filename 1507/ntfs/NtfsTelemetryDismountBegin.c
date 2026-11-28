/*
 * XREFs of NtfsTelemetryDismountBegin @ 0x1C01A8CB8
 * Callers:
 *     NtfsDismountVolume @ 0x1C017A384 (NtfsDismountVolume.c)
 * Callees:
 *     _TlgWrite @ 0x1C001AEA4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C001AF44 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryDismountBegin(__int128 **a1)
{
  __int128 *v1; // rax
  const GUID *v2; // r8
  const GUID *v3; // r9
  __int64 v4; // r10
  int v6; // [rsp+30h] [rbp-39h] BYREF
  __int128 v7; // [rsp+38h] [rbp-31h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-19h] BYREF
  __int128 *v9; // [rsp+70h] [rbp+7h]
  __int64 v10; // [rsp+78h] [rbp+Fh]
  __int64 v11; // [rsp+80h] [rbp+17h]
  __int64 v12; // [rsp+88h] [rbp+1Fh]
  const GUID *v13; // [rsp+90h] [rbp+27h]
  __int64 v14; // [rsp+98h] [rbp+2Fh]
  int *v15; // [rsp+A0h] [rbp+37h]
  __int64 v16; // [rsp+A8h] [rbp+3Fh]

  if ( a1 && (v1 = *a1) != 0LL )
  {
    v7 = *v1;
  }
  else
  {
    LOBYTE(v1) = 0;
    v7 = 0uLL;
  }
  if ( dword_1C0070050 > 5u )
  {
    LOBYTE(v1) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0070050, 0x400000000000uLL);
    if ( (_BYTE)v1 )
    {
      v6 = (unsigned __int8)v3;
      v9 = &v7;
      v15 = &v6;
      v10 = 16LL;
      v11 = v4;
      v12 = 16LL;
      v13 = v2;
      v14 = 8LL;
      v16 = 4LL;
      LOBYTE(v1) = TlgWrite(
                     (TraceLoggingHProvider)&dword_1C0070050,
                     &unk_1C005199D,
                     v2,
                     v3,
                     6u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v1;
}
