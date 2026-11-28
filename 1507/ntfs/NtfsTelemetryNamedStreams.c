/*
 * XREFs of NtfsTelemetryNamedStreams @ 0x1C01047AC
 * Callers:
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 * Callees:
 *     _TlgWrite @ 0x1C001AEA4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C001AF44 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 */

BOOLEAN __fastcall NtfsTelemetryNamedStreams(__int64 a1, __int64 a2)
{
  BOOLEAN result; // al
  const GUID *v3; // r8
  const GUID *v4; // r9
  const GUID *v5; // [rsp+30h] [rbp-19h] BYREF
  char pData[32]; // [rsp+40h] [rbp-9h] BYREF
  unsigned __int8 *Data4; // [rsp+60h] [rbp+17h]
  __int64 v8; // [rsp+68h] [rbp+1Fh]
  unsigned __int8 *v9; // [rsp+70h] [rbp+27h]
  __int64 v10; // [rsp+78h] [rbp+2Fh]
  const GUID **v11; // [rsp+80h] [rbp+37h]
  __int64 v12; // [rsp+88h] [rbp+3Fh]

  if ( *(_QWORD *)(a1 + 8464) < a2 )
    *(_QWORD *)(a1 + 8464) = a2;
  result = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8512) > qword_1C0071370 )
  {
    *(_QWORD *)(a1 + 8512) = MEMORY[0xFFFFF78000000014];
    if ( dword_1C0070050 > 4u )
    {
      result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0070050, 0x400000000000uLL);
      if ( result )
      {
        v5 = v4;
        Data4 = v3[487].Data4;
        v9 = v3[528].Data4;
        v11 = &v5;
        v8 = 16LL;
        v10 = 8LL;
        v12 = 8LL;
        return TlgWrite(
                 (TraceLoggingHProvider)&dword_1C0070050,
                 &unk_1C0050A75,
                 v3,
                 v4,
                 5u,
                 (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return result;
}
