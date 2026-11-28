/*
 * XREFs of NtfsTelemetryEA @ 0x1C00E51B8
 * Callers:
 *     NtfsCommonSetEa @ 0x1C0099950 (NtfsCommonSetEa.c)
 *     NtfsCommonQueryEa @ 0x1C00E42CC (NtfsCommonQueryEa.c)
 * Callees:
 *     _TlgWrite @ 0x1C001AEA4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C001AF44 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryEA(__int64 a1, char a2)
{
  __int64 v2; // rax
  const GUID *v3; // r8
  const GUID *v4; // r9
  int v6; // [rsp+30h] [rbp-19h] BYREF
  char pData[32]; // [rsp+40h] [rbp-9h] BYREF
  unsigned __int8 *Data4; // [rsp+60h] [rbp+17h]
  __int64 v9; // [rsp+68h] [rbp+1Fh]
  unsigned __int8 *v10; // [rsp+70h] [rbp+27h]
  __int64 v11; // [rsp+78h] [rbp+2Fh]
  int *v12; // [rsp+80h] [rbp+37h]
  __int64 v13; // [rsp+88h] [rbp+3Fh]

  v2 = MEMORY[0xFFFFF78000000014];
  if ( a2 )
  {
    ++*(_DWORD *)(a1 + 8488);
    if ( v2 - *(_QWORD *)(a1 + 8536) <= qword_1C0071370 )
      return v2;
    *(_QWORD *)(a1 + 8536) = v2;
  }
  else
  {
    ++*(_DWORD *)(a1 + 8484);
    if ( v2 - *(_QWORD *)(a1 + 8528) <= qword_1C0071370 )
      return v2;
    *(_QWORD *)(a1 + 8528) = v2;
  }
  if ( dword_1C0070050 > 4u )
  {
    LOBYTE(v2) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0070050, 0x400000000000uLL);
    if ( (_BYTE)v2 )
    {
      v6 = (unsigned __int8)v4;
      Data4 = v3[487].Data4;
      v10 = v3[528].Data4;
      v12 = &v6;
      v9 = 16LL;
      v11 = 8LL;
      v13 = 4LL;
      LOBYTE(v2) = TlgWrite(
                     (TraceLoggingHProvider)&dword_1C0070050,
                     &unk_1C0050A01,
                     v3,
                     v4,
                     5u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v2;
}
