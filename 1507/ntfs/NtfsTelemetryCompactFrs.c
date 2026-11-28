/*
 * XREFs of NtfsTelemetryCompactFrs @ 0x1C01A8838
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1C015CEC0 (NtfsConsolidateAllFileRecords.c)
 * Callees:
 *     _TlgWrite @ 0x1C001AEA4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C001AF44 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 */

BOOLEAN __fastcall NtfsTelemetryCompactFrs(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  BOOLEAN result; // al
  const GUID *v9; // r8
  const GUID *v10; // r9
  __int64 v11; // r10
  __int64 v12; // r11
  int v13; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  const GUID *v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+58h] [rbp-A8h]
  __int64 v20; // [rsp+5Ch] [rbp-A4h]
  int v21; // [rsp+64h] [rbp-9Ch]
  char pData[32]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v23; // [rsp+90h] [rbp-70h]
  int v24; // [rsp+98h] [rbp-68h]
  int v25; // [rsp+9Ch] [rbp-64h]
  __int64 v26; // [rsp+A0h] [rbp-60h]
  int v27; // [rsp+A8h] [rbp-58h]
  int v28; // [rsp+ACh] [rbp-54h]
  __int64 v29; // [rsp+B0h] [rbp-50h]
  int v30; // [rsp+B8h] [rbp-48h]
  int v31; // [rsp+BCh] [rbp-44h]
  int *v32; // [rsp+C0h] [rbp-40h]
  int v33; // [rsp+C8h] [rbp-38h]
  int v34; // [rsp+CCh] [rbp-34h]
  int *v35; // [rsp+D0h] [rbp-30h]
  int v36; // [rsp+D8h] [rbp-28h]
  int v37; // [rsp+DCh] [rbp-24h]
  const GUID **v38; // [rsp+E0h] [rbp-20h]
  int v39; // [rsp+E8h] [rbp-18h]
  int v40; // [rsp+ECh] [rbp-14h]
  __int64 *v41; // [rsp+F0h] [rbp-10h]
  int v42; // [rsp+F8h] [rbp-8h]
  int v43; // [rsp+FCh] [rbp-4h]
  __int64 *v44; // [rsp+100h] [rbp+0h]
  int v45; // [rsp+108h] [rbp+8h]
  int v46; // [rsp+10Ch] [rbp+Ch]
  __int64 *v47; // [rsp+110h] [rbp+10h]
  int v48; // [rsp+118h] [rbp+18h]
  int v49; // [rsp+11Ch] [rbp+1Ch]

  v19 = 0;
  result = 0;
  v20 = 0LL;
  v21 = 0;
  if ( dword_1C0070050 > 5u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0070050, 0x200000000000uLL);
    if ( result )
    {
      v25 = 0;
      v28 = 0;
      v31 = 0;
      v34 = 0;
      v37 = 0;
      v40 = 0;
      v43 = 0;
      v46 = 0;
      v49 = 0;
      v14 = a5;
      v15 = a6;
      v18 = a7;
      v16 = a8;
      v26 = v12 + 7800;
      v29 = v12 + 8456;
      v32 = &v13;
      v35 = &v14;
      v38 = &v17;
      v41 = &v15;
      v44 = &v18;
      v24 = 16;
      v27 = 16;
      v47 = &v16;
      v13 = (int)v9;
      v17 = v10;
      v23 = v11;
      v30 = 8;
      v33 = 4;
      v36 = 4;
      v39 = 8;
      v42 = 8;
      v45 = 8;
      v48 = 8;
      return TlgWrite(
               (TraceLoggingHProvider)&dword_1C0070050,
               &unk_1C0050FE7,
               v9,
               v10,
               0xBu,
               (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
