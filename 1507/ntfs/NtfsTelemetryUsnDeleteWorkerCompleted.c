/*
 * XREFs of NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C01A9320
 * Callers:
 *     NtfsDeleteUsnSpecial @ 0x1C01E0300 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     _TlgWrite @ 0x1C001AEA4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C001AF44 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryUsnDeleteWorkerCompleted(__int64 a1, __int64 a2, __int64 *a3, int a4, __int64 a5, int a6)
{
  __int128 *v9; // rax
  __int128 v10; // xmm0
  __int128 *ActivityIdThread; // rax
  __int128 v12; // xmm0
  __int64 v13; // r8
  const GUID *v14; // r9
  __int64 v15; // rax
  int v17; // [rsp+38h] [rbp-D0h] BYREF
  int v18; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v19; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v22[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v23; // [rsp+68h] [rbp-A0h] BYREF
  int v24; // [rsp+78h] [rbp-90h]
  __int64 v25; // [rsp+7Ch] [rbp-8Ch]
  int v26; // [rsp+84h] [rbp-84h]
  _BYTE pData[32]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-60h]
  int v29; // [rsp+B0h] [rbp-58h]
  int v30; // [rsp+B4h] [rbp-54h]
  __int64 v31; // [rsp+B8h] [rbp-50h]
  int v32; // [rsp+C0h] [rbp-48h]
  int v33; // [rsp+C4h] [rbp-44h]
  __int64 v34; // [rsp+C8h] [rbp-40h]
  int v35; // [rsp+D0h] [rbp-38h]
  int v36; // [rsp+D4h] [rbp-34h]
  _QWORD *v37; // [rsp+D8h] [rbp-30h]
  int v38; // [rsp+E0h] [rbp-28h]
  int v39; // [rsp+E4h] [rbp-24h]
  __int64 *v40; // [rsp+E8h] [rbp-20h]
  int v41; // [rsp+F0h] [rbp-18h]
  int v42; // [rsp+F4h] [rbp-14h]
  __int64 *v43; // [rsp+F8h] [rbp-10h]
  int v44; // [rsp+100h] [rbp-8h]
  int v45; // [rsp+104h] [rbp-4h]
  int *v46; // [rsp+108h] [rbp+0h]
  int v47; // [rsp+110h] [rbp+8h]
  int v48; // [rsp+114h] [rbp+Ch]
  __int64 *v49; // [rsp+118h] [rbp+10h]
  int v50; // [rsp+120h] [rbp+18h]
  int v51; // [rsp+124h] [rbp+1Ch]
  int *v52; // [rsp+128h] [rbp+20h]
  int v53; // [rsp+130h] [rbp+28h]
  int v54; // [rsp+134h] [rbp+2Ch]

  v24 = 0;
  v25 = 0LL;
  v26 = 0;
  if ( a1 && (v9 = *(__int128 **)(a1 + 80)) != 0LL )
  {
    v10 = *v9;
    ActivityIdThread = &v23;
    v23 = v10;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1);
    if ( ActivityIdThread )
    {
      v12 = *ActivityIdThread;
      ActivityIdThread = &v23;
      v23 = v12;
    }
  }
  v22[1] = ActivityIdThread;
  if ( dword_1C0070050 > 5u )
  {
    LOBYTE(ActivityIdThread) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0070050, 0x400000000000uLL);
    if ( (_BYTE)ActivityIdThread )
    {
      v15 = *a3;
      v30 = 0;
      v33 = 0;
      v36 = 0;
      v39 = 0;
      v42 = 0;
      v45 = 0;
      v48 = 0;
      v51 = 0;
      v54 = 0;
      v22[0] = v15;
      v21 = a3[1];
      v19 = a3[2];
      v20 = a5;
      v18 = a6;
      v31 = a2 + 7800;
      v34 = a2 + 8456;
      v37 = v22;
      v40 = &v21;
      v43 = &v19;
      v46 = &v17;
      v49 = &v20;
      v28 = v13;
      v52 = &v18;
      v17 = a4;
      v29 = 16;
      v32 = 16;
      v35 = 8;
      v38 = 8;
      v41 = 8;
      v44 = 8;
      v47 = 4;
      v50 = 8;
      v53 = 4;
      LOBYTE(ActivityIdThread) = TlgWrite(
                                   (TraceLoggingHProvider)&dword_1C0070050,
                                   &unk_1C0050D7D,
                                   (LPCGUID)8,
                                   v14,
                                   0xBu,
                                   (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)ActivityIdThread;
}
