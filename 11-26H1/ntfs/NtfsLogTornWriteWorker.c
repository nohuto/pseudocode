/*
 * XREFs of NtfsLogTornWriteWorker @ 0x1400CFAB0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0jmztzzzzzqjqtzxqzr15xqhhh_EtwWriteTransfer @ 0x1400457A8 (McTemplateK0jmztzzzzzqjqtzxqzr15xqhhh_EtwWriteTransfer.c)
 *     McTemplateK0jmztzzzzzqjqtzxqzr15xqhhhxqzr23t_EtwWriteTransfer @ 0x140045AE8 (McTemplateK0jmztzzzzzqjqtzxqzr15xqhhhxqzr23t_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401BFDD0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsRepairGetVolumeId @ 0x1401C08D8 (NtfsRepairGetVolumeId.c)
 *     NtfsBuildPathNameForEventLog @ 0x140276C20 (NtfsBuildPathNameForEventLog.c)
 */

void __fastcall NtfsLogTornWriteWorker(__int64 a1, char *P)
{
  __int64 v4; // r14
  _OWORD *v5; // rax
  _OWORD *ActivityIdThread; // rax
  int v7; // r8d
  int v8; // r9d
  int v9; // r9d
  const wchar_t *v10; // r12
  const wchar_t *v11; // r13
  int v12; // edi
  int v13; // r15d
  const WCHAR *v14; // rcx
  const wchar_t *v15; // rcx
  const wchar_t *v16; // rcx
  const wchar_t *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rbx
  int v20; // ebx
  const wchar_t *v21; // r12
  const wchar_t *v22; // rcx
  int v23; // r13d
  int v24; // ecx
  const wchar_t *v25; // rcx
  const wchar_t *v26; // rcx
  const wchar_t *v27; // rcx
  const wchar_t *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // r15
  int v31; // r15d
  int v32; // [rsp+20h] [rbp-188h]
  int v33; // [rsp+20h] [rbp-188h]
  char v34; // [rsp+F0h] [rbp-B8h] BYREF
  _BYTE v35[15]; // [rsp+F1h] [rbp-B7h] BYREF
  const wchar_t *v36; // [rsp+100h] [rbp-A8h]
  const wchar_t *v37; // [rsp+108h] [rbp-A0h]
  const wchar_t *v38; // [rsp+110h] [rbp-98h]
  _UNICODE_STRING DestinationString; // [rsp+118h] [rbp-90h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+128h] [rbp-80h] BYREF
  _UNICODE_STRING v41; // [rsp+138h] [rbp-70h] BYREF
  const wchar_t *v42; // [rsp+148h] [rbp-60h]
  const wchar_t *v43; // [rsp+150h] [rbp-58h]
  char *v44; // [rsp+158h] [rbp-50h]
  const GUID *v45[3]; // [rsp+160h] [rbp-48h] BYREF

  v44 = P;
  v4 = *(_QWORD *)(a1 + 104);
  memset(v45, 0, sizeof(v45));
  UnicodeString = 0LL;
  v34 = 0;
  DestinationString = 0LL;
  *(_WORD *)v35 = 0;
  v41 = 0LL;
  v5 = *(_OWORD **)(a1 + 120);
  if ( v5 )
  {
    *(_OWORD *)&v45[1] = *v5;
    v45[0] = (const GUID *)&v45[1];
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(a1);
    if ( ActivityIdThread )
    {
      *(_OWORD *)&v45[1] = *ActivityIdThread;
      v45[0] = (const GUID *)&v45[1];
    }
    else
    {
      v45[0] = 0LL;
    }
  }
  NtfsFillVcbVolumeGuid(a1);
  LOBYTE(v7) = 1;
  NtfsRepairGetVolumeId(a1, v4, v7, (unsigned int)&UnicodeString, (__int64)&v34);
  LOWORD(v32) = 255;
  LOBYTE(v8) = 1;
  NtfsBuildPathNameForEventLog(a1, *(_QWORD *)(P + 140), 0, v8, v32, &DestinationString, (__int64)v35);
  if ( P[172] )
  {
    LOWORD(v33) = 255;
    LOBYTE(v9) = 1;
    NtfsBuildPathNameForEventLog(a1, *(_QWORD *)P, 0, v9, v33, &v41, (__int64)&v35[1]);
    if ( (Microsoft_Windows_NtfsEnableBits & 1) != 0 )
    {
      v21 = (const wchar_t *)&word_140066E08;
      v22 = (const wchar_t *)&word_140066E08;
      if ( *(_QWORD *)(v4 + 6736) )
        v22 = *(const wchar_t **)(v4 + 6736);
      v38 = v22;
      v23 = (*(_DWORD *)(v4 + 28) >> 2) & 1;
      v24 = *(_DWORD *)(v4 + 6660);
      if ( (unsigned int)(v24 - 1) > 0x13 )
        v24 = 0;
      *(_DWORD *)&v35[7] = v24;
      v25 = (const wchar_t *)&word_140066E08;
      if ( *(_QWORD *)(v4 + 6720) )
        v25 = *(const wchar_t **)(v4 + 6720);
      v37 = v25;
      v26 = (const wchar_t *)&word_140066E08;
      if ( *(_QWORD *)(v4 + 6704) )
        v26 = *(const wchar_t **)(v4 + 6704);
      v36 = v26;
      v27 = (const wchar_t *)&word_140066E08;
      if ( *(_QWORD *)(v4 + 6688) )
        v27 = *(const wchar_t **)(v4 + 6688);
      v42 = v27;
      v28 = (const wchar_t *)&word_140066E08;
      if ( *(_QWORD *)(v4 + 6672) )
        v28 = *(const wchar_t **)(v4 + 6672);
      v43 = v28;
      if ( *(_QWORD *)(v4 + 7864) )
        v21 = *(const wchar_t **)(v4 + 7864);
      if ( (*(_DWORD *)(v4 + 4) & 0xC00) != 0x800
        && (v29 = *(_QWORD *)(v4 + 248)) != 0
        && (v30 = *(_QWORD *)(v29 + 16)) != 0 )
      {
        v31 = (*(_DWORD *)(v30 + 48) >> 8) & 1;
      }
      else
      {
        LOBYTE(v31) = 0;
      }
      McTemplateK0jmztzzzzzqjqtzxqzr15xqhhhxqzr23t_EtwWriteTransfer(
        *(_QWORD *)P & 0xFFFFFFFFFFFFLL,
        v41.Length >> 1,
        v45[0],
        v4 + 7824,
        v4 + 8528,
        (const wchar_t *)UnicodeString.Buffer,
        v31,
        v21,
        v43,
        v42,
        v36,
        v37,
        v35[7],
        v4 + 7808,
        *(_DWORD *)(v4 + 6792),
        v23,
        v38,
        P[140],
        DestinationString.Length >> 1,
        (__int64)DestinationString.Buffer,
        *((_QWORD *)P + 19),
        *((_DWORD *)P + 40),
        *((_WORD *)P + 82),
        *((_WORD *)P + 83),
        *((_WORD *)P + 84),
        *P,
        v41.Length >> 1,
        (__int64)v41.Buffer,
        P[8]);
    }
  }
  else if ( (Microsoft_Windows_NtfsEnableBits & 1) != 0 )
  {
    v10 = (const wchar_t *)&word_140066E08;
    v11 = (const wchar_t *)&word_140066E08;
    if ( *(_QWORD *)(v4 + 6736) )
      v11 = *(const wchar_t **)(v4 + 6736);
    v12 = (*(_DWORD *)(v4 + 28) >> 2) & 1;
    v13 = *(_DWORD *)(v4 + 6660);
    if ( (unsigned int)(v13 - 1) > 0x13 )
      LOBYTE(v13) = 0;
    v14 = &word_140066E08;
    if ( *(_QWORD *)(v4 + 6720) )
      v14 = *(const WCHAR **)(v4 + 6720);
    *(_QWORD *)&v35[7] = v14;
    v15 = (const wchar_t *)&word_140066E08;
    if ( *(_QWORD *)(v4 + 6704) )
      v15 = *(const wchar_t **)(v4 + 6704);
    v36 = v15;
    v16 = (const wchar_t *)&word_140066E08;
    if ( *(_QWORD *)(v4 + 6688) )
      v16 = *(const wchar_t **)(v4 + 6688);
    v37 = v16;
    v17 = (const wchar_t *)&word_140066E08;
    if ( *(_QWORD *)(v4 + 6672) )
      v17 = *(const wchar_t **)(v4 + 6672);
    v38 = v17;
    if ( *(_QWORD *)(v4 + 7864) )
      v10 = *(const wchar_t **)(v4 + 7864);
    if ( (*(_DWORD *)(v4 + 4) & 0xC00) != 0x800
      && (v18 = *(_QWORD *)(v4 + 248)) != 0
      && (v19 = *(_QWORD *)(v18 + 16)) != 0 )
    {
      v20 = (*(_DWORD *)(v19 + 48) >> 8) & 1;
    }
    else
    {
      LOBYTE(v20) = 0;
    }
    McTemplateK0jmztzzzzzqjqtzxqzr15xqhhh_EtwWriteTransfer(
      *(_QWORD *)(P + 140) & 0xFFFFFFFFFFFFLL,
      DestinationString.Length >> 1,
      v45[0],
      v4 + 7824,
      v4 + 8528,
      (const wchar_t *)UnicodeString.Buffer,
      v20,
      v10,
      v38,
      v37,
      v36,
      *(const wchar_t **)&v35[7],
      v13,
      v4 + 7808,
      *(_DWORD *)(v4 + 6792),
      v12,
      v11,
      P[140],
      DestinationString.Length >> 1,
      (__int64)DestinationString.Buffer,
      *((_QWORD *)P + 19),
      *((_DWORD *)P + 40),
      *((_WORD *)P + 82),
      *((_WORD *)P + 83),
      *((_WORD *)P + 84));
  }
  if ( v34 )
    RtlFreeUnicodeString(&UnicodeString);
  if ( v35[0] )
    RtlFreeUnicodeString(&DestinationString);
  if ( v35[1] )
    RtlFreeUnicodeString(&v41);
  ExFreePoolWithTag(P, 0);
}
