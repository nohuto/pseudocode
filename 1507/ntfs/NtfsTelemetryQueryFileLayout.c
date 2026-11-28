/*
 * XREFs of NtfsTelemetryQueryFileLayout @ 0x1C008E0E8
 * Callers:
 *     NtfsQueryFileLayout @ 0x1C008CDA8 (NtfsQueryFileLayout.c)
 * Callees:
 *     _TlgWrite @ 0x1C001AEA4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C001AF44 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 */

BOOLEAN __fastcall NtfsTelemetryQueryFileLayout(__int64 a1)
{
  BOOLEAN result; // al
  const GUID *v2; // r8
  const GUID *v3; // r9
  char pData[32]; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int8 *Data4; // [rsp+50h] [rbp-38h]
  int v6; // [rsp+58h] [rbp-30h]
  int v7; // [rsp+5Ch] [rbp-2Ch]
  unsigned __int8 *v8; // [rsp+60h] [rbp-28h]
  int v9; // [rsp+68h] [rbp-20h]
  int v10; // [rsp+6Ch] [rbp-1Ch]

  ++*(_DWORD *)(a1 + 8480);
  result = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8520) > qword_1C0071370 )
  {
    *(_QWORD *)(a1 + 8520) = MEMORY[0xFFFFF78000000014];
    if ( dword_1C0070050 > 4u )
    {
      result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0070050, 0x400000000000uLL);
      if ( result )
      {
        v7 = 0;
        v10 = 0;
        Data4 = v2[487].Data4;
        v8 = v2[528].Data4;
        v6 = 16;
        v9 = 8;
        return TlgWrite(
                 (TraceLoggingHProvider)&dword_1C0070050,
                 &unk_1C0050A39,
                 v2,
                 v3,
                 4u,
                 (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return result;
}
