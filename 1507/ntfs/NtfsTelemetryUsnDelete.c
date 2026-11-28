/*
 * XREFs of NtfsTelemetryUsnDelete @ 0x1C012DAC8
 * Callers:
 *     NtfsDeleteUsnJournal @ 0x1C012D3C8 (NtfsDeleteUsnJournal.c)
 * Callees:
 *     _TlgWrite @ 0x1C001AEA4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C001AF44 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1C00252C0 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 */

BOOLEAN __fastcall NtfsTelemetryUsnDelete(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4, char a5, char a6, int a7)
{
  __int128 *v10; // rax
  __int128 *ActivityIdThread; // rax
  __int128 *v12; // rax
  __int128 *v13; // rbx
  PEPROCESS CurrentProcess; // rax
  BOOLEAN result; // al
  const CHAR *v16; // r8
  int v17; // ecx
  __int64 v18; // rcx
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  __int128 v21; // xmm0
  __int128 v22; // xmm0
  char v23; // [rsp+30h] [rbp-D0h] BYREF
  char v24; // [rsp+31h] [rbp-CFh] BYREF
  int v25; // [rsp+34h] [rbp-CCh] BYREF
  int v26; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v30[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v31; // [rsp+68h] [rbp-98h] BYREF
  int v32; // [rsp+78h] [rbp-88h] BYREF
  __int64 v33; // [rsp+7Ch] [rbp-84h]
  int v34; // [rsp+84h] [rbp-7Ch]
  _BYTE pData[32]; // [rsp+90h] [rbp-70h] BYREF
  __int128 *v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h]
  __int64 v38; // [rsp+C0h] [rbp-40h]
  __int64 v39; // [rsp+C8h] [rbp-38h]
  __int64 v40; // [rsp+D0h] [rbp-30h]
  __int64 v41; // [rsp+D8h] [rbp-28h]
  _BYTE v42[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v43; // [rsp+F0h] [rbp-10h]
  __int64 v44; // [rsp+F8h] [rbp-8h]
  __int64 *v45; // [rsp+100h] [rbp+0h]
  __int64 v46; // [rsp+108h] [rbp+8h]
  __int64 *v47; // [rsp+110h] [rbp+10h]
  __int64 v48; // [rsp+118h] [rbp+18h]
  _QWORD *v49; // [rsp+120h] [rbp+20h]
  __int64 v50; // [rsp+128h] [rbp+28h]
  __int64 *v51; // [rsp+130h] [rbp+30h]
  __int64 v52; // [rsp+138h] [rbp+38h]
  char *v53; // [rsp+140h] [rbp+40h]
  __int64 v54; // [rsp+148h] [rbp+48h]
  char *v55; // [rsp+150h] [rbp+50h]
  __int64 v56; // [rsp+158h] [rbp+58h]
  int *v57; // [rsp+160h] [rbp+60h]
  __int64 v58; // [rsp+168h] [rbp+68h]

  v32 = 0;
  v33 = 0LL;
  v34 = 0;
  if ( a1 && (v10 = *(__int128 **)(a1 + 80)) != 0LL )
  {
    v21 = *v10;
    v12 = &v31;
    v13 = &v31;
    v31 = v21;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1);
    if ( ActivityIdThread )
    {
      v22 = *ActivityIdThread;
      v12 = &v31;
      v31 = v22;
    }
    else
    {
      v12 = 0LL;
    }
    v13 = (__int128 *)&v32;
    if ( v12 )
      v13 = v12;
  }
  v30[1] = v12;
  CurrentProcess = IoGetCurrentProcess();
  result = PsGetProcessImageFileName(CurrentProcess);
  if ( dword_1C0070050 > 5u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0070050, 0x400000000000uLL);
    if ( result )
    {
      v17 = *((_DWORD *)a3 + 2);
      v27 = a4[1];
      v30[0] = *a4;
      v28 = a4[2];
      v24 = a5;
      v23 = a6;
      v26 = a7;
      v25 = v17;
      v18 = *a3;
      v38 = a2 + 7800;
      v29 = v18;
      v40 = a2 + 8456;
      v36 = v13;
      v37 = 16LL;
      v39 = 16LL;
      v41 = 8LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, v16);
      v44 = 4LL;
      v45 = &v29;
      v43 = &v25;
      v47 = &v27;
      v49 = v30;
      v51 = &v28;
      v53 = &v24;
      v55 = &v23;
      v57 = &v26;
      v46 = 8LL;
      v48 = 8LL;
      v50 = 8LL;
      v52 = 8LL;
      v54 = 1LL;
      v56 = 1LL;
      v58 = 4LL;
      return TlgWrite(
               (TraceLoggingHProvider)&dword_1C0070050,
               &unk_1C0050E2A,
               v19,
               v20,
               0xEu,
               (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
