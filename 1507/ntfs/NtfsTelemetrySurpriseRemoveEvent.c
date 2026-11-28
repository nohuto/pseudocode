/*
 * XREFs of NtfsTelemetrySurpriseRemoveEvent @ 0x1C01A8F64
 * Callers:
 *     NtfsCommonPnp @ 0x1C0125D20 (NtfsCommonPnp.c)
 * Callees:
 *     _TlgWrite @ 0x1C001AEA4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C001AF44 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 */

void NtfsTelemetrySurpriseRemoveEvent()
{
  const GUID *v0; // r8
  const GUID *v1; // r9
  char pData[32]; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int8 *Data4; // [rsp+50h] [rbp-38h]
  int v4; // [rsp+58h] [rbp-30h]
  int v5; // [rsp+5Ch] [rbp-2Ch]
  unsigned __int8 *v6; // [rsp+60h] [rbp-28h]
  int v7; // [rsp+68h] [rbp-20h]
  int v8; // [rsp+6Ch] [rbp-1Ch]

  if ( dword_1C0070050 > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C0070050, 0x400000000000uLL) )
    {
      v5 = 0;
      v8 = 0;
      Data4 = v0[487].Data4;
      v6 = v0[528].Data4;
      v4 = 16;
      v7 = 8;
      TlgWrite((TraceLoggingHProvider)&dword_1C0070050, &unk_1C0050AB9, v0, v1, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
