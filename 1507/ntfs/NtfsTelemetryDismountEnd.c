/*
 * XREFs of NtfsTelemetryDismountEnd @ 0x1C01A8D94
 * Callers:
 *     NtfsDismountVolume @ 0x1C017A384 (NtfsDismountVolume.c)
 * Callees:
 *     _TlgWrite @ 0x1C001AEA4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C001AF44 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryDismountEnd(__int128 **a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int128 *v5; // rax
  const GUID *v6; // r8
  const GUID *v7; // r9
  __int64 v8; // r10
  int v10; // [rsp+30h] [rbp-51h] BYREF
  __int64 v11; // [rsp+38h] [rbp-49h] BYREF
  __int128 v12; // [rsp+40h] [rbp-41h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-31h] BYREF
  __int128 *v14; // [rsp+70h] [rbp-11h]
  __int64 v15; // [rsp+78h] [rbp-9h]
  __int64 v16; // [rsp+80h] [rbp-1h]
  __int64 v17; // [rsp+88h] [rbp+7h]
  const GUID *v18; // [rsp+90h] [rbp+Fh]
  __int64 v19; // [rsp+98h] [rbp+17h]
  int *v20; // [rsp+A0h] [rbp+1Fh]
  __int64 v21; // [rsp+A8h] [rbp+27h]
  __int64 *v22; // [rsp+B0h] [rbp+2Fh]
  __int64 v23; // [rsp+B8h] [rbp+37h]

  if ( a1 && (v5 = *a1) != 0LL )
  {
    v12 = *v5;
  }
  else
  {
    LOBYTE(v5) = 0;
    v12 = 0uLL;
  }
  if ( dword_1C0070050 > 5u )
  {
    LOBYTE(v5) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0070050, 0x400000000000uLL);
    if ( (_BYTE)v5 )
    {
      v11 = a5;
      v14 = &v12;
      v20 = &v10;
      v22 = &v11;
      v10 = (int)v7;
      v15 = 16LL;
      v16 = v8;
      v17 = 16LL;
      v18 = v6;
      v19 = 8LL;
      v21 = 4LL;
      v23 = 8LL;
      LOBYTE(v5) = TlgWrite(
                     (TraceLoggingHProvider)&dword_1C0070050,
                     &unk_1C005193F,
                     v6,
                     v7,
                     7u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v5;
}
