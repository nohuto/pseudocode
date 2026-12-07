/*
 * XREFs of NtfsLogTornWriteWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0jmztzzzzzqjqtzxqzr15xqhhh_EtwWriteTransfer
 *     McTemplateK0jmztzzzzzqjqtzxqzr15xqhhhxqzr23t_EtwWriteTransfer
 *     NtfsBuildPathNameForEventLog
 *     NtfsFillVcbVolumeGuid
 *     NtfsRepairGetVolumeId
 */

void __fastcall NtfsLogTornWriteWorker(__int64 a1, char *P)
{
  __int64 v4; // r14
  _OWORD *v5; // rax
  LPCGUID ActivityIdThread; // rax
  const wchar_t *v7; // r12
  const wchar_t *v8; // r13
  int v9; // edi
  int v10; // r15d
  const WCHAR *v11; // rcx
  const wchar_t *v12; // rcx
  const wchar_t *v13; // rcx
  const wchar_t *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rbx
  int v17; // ebx
  const wchar_t *v18; // r12
  const wchar_t *v19; // rcx
  int v20; // r13d
  int v21; // ecx
  const wchar_t *v22; // rcx
  const wchar_t *v23; // rcx
  const wchar_t *v24; // rcx
  const wchar_t *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // r15
  int v28; // r15d
  int v29; // [rsp+20h] [rbp-188h]
  int v30; // [rsp+20h] [rbp-188h]
  char v31; // [rsp+F0h] [rbp-B8h] BYREF
  _BYTE v32[15]; // [rsp+F1h] [rbp-B7h] BYREF
  const wchar_t *v33; // [rsp+100h] [rbp-A8h]
  const wchar_t *v34; // [rsp+108h] [rbp-A0h]
  const wchar_t *v35; // [rsp+110h] [rbp-98h]
  UNICODE_STRING DestinationString; // [rsp+118h] [rbp-90h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+128h] [rbp-80h] BYREF
  UNICODE_STRING v38; // [rsp+138h] [rbp-70h] BYREF
  const wchar_t *v39; // [rsp+148h] [rbp-60h]
  const wchar_t *v40; // [rsp+150h] [rbp-58h]
  char *v41; // [rsp+158h] [rbp-50h]
  const GUID *v42[3]; // [rsp+160h] [rbp-48h] BYREF

  v41 = P;
  v4 = *(_QWORD *)(a1 + 104);
  memset(v42, 0, sizeof(v42));
  UnicodeString = 0LL;
  v31 = 0;
  DestinationString = 0LL;
  *(_WORD *)v32 = 0;
  v38 = 0LL;
  v5 = *(_OWORD **)(a1 + 120);
  if ( v5 )
  {
    *(_OWORD *)&v42[1] = *v5;
    v42[0] = (const GUID *)&v42[1];
  }
  else
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      *(GUID *)&v42[1] = *ActivityIdThread;
      v42[0] = (const GUID *)&v42[1];
    }
    else
    {
      v42[0] = 0LL;
    }
  }
  NtfsFillVcbVolumeGuid(a1);
  NtfsRepairGetVolumeId(a1, v4, 1, (__int64)&UnicodeString, &v31);
  LOWORD(v29) = 255;
  NtfsBuildPathNameForEventLog(a1, *(_QWORD *)(P + 140), 0LL, 1, v29, &DestinationString, v32);
  if ( P[172] )
  {
    LOWORD(v30) = 255;
    NtfsBuildPathNameForEventLog(a1, *(_QWORD *)P, 0LL, 1, v30, &v38, &v32[1]);
    if ( (Microsoft_Windows_NtfsEnableBits & 1) != 0 )
    {
      v18 = &word_140066E08;
      v19 = &word_140066E08;
      if ( *(_QWORD *)(v4 + 6736) )
      {
        v19 = *(const wchar_t **)(v4 + 6736);
      }
      v35 = v19;
      v20 = (*(_DWORD *)(v4 + 28) >> 2) & 1;
      v21 = *(_DWORD *)(v4 + 6660);
      if ( (unsigned int)(v21 - 1) > 0x13 )
      {
        v21 = 0;
      }
      *(_DWORD *)&v32[7] = v21;
      v22 = &word_140066E08;
      if ( *(_QWORD *)(v4 + 6720) )
      {
        v22 = *(const wchar_t **)(v4 + 6720);
      }
      v34 = v22;
      v23 = &word_140066E08;
      if ( *(_QWORD *)(v4 + 6704) )
      {
        v23 = *(const wchar_t **)(v4 + 6704);
      }
      v33 = v23;
      v24 = &word_140066E08;
      if ( *(_QWORD *)(v4 + 6688) )
      {
        v24 = *(const wchar_t **)(v4 + 6688);
      }
      v39 = v24;
      v25 = &word_140066E08;
      if ( *(_QWORD *)(v4 + 6672) )
      {
        v25 = *(const wchar_t **)(v4 + 6672);
      }
      v40 = v25;
      if ( *(_QWORD *)(v4 + 7864) )
      {
        v18 = *(const wchar_t **)(v4 + 7864);
      }
      if ( (*(_DWORD *)(v4 + 4) & 0xC00) != 0x800
        && (v26 = *(_QWORD *)(v4 + 248)) != 0
        && (v27 = *(_QWORD *)(v26 + 16)) != 0 )
      {
        v28 = (*(_DWORD *)(v27 + 48) >> 8) & 1;
      }
      else
      {
        LOBYTE(v28) = 0;
      }
      McTemplateK0jmztzzzzzqjqtzxqzr15xqhhhxqzr23t_EtwWriteTransfer(
        *(_QWORD *)P & 0xFFFFFFFFFFFFLL,
        v38.Length >> 1,
        v42[0],
        v4 + 7824,
        v4 + 8528,
        UnicodeString.Buffer,
        v28,
        v18,
        v40,
        v39,
        v33,
        v34,
        v32[7],
        v4 + 7808,
        *(_DWORD *)(v4 + 6792),
        v20,
        v35,
        P[140],
        DestinationString.Length >> 1,
        (__int64)DestinationString.Buffer,
        *((_QWORD *)P + 19),
        *((_DWORD *)P + 40),
        *((_WORD *)P + 82),
        *((_WORD *)P + 83),
        *((_WORD *)P + 84),
        *P,
        v38.Length >> 1,
        (__int64)v38.Buffer,
        P[8]);
    }
  }
  else if ( (Microsoft_Windows_NtfsEnableBits & 1) != 0 )
  {
    v7 = &word_140066E08;
    v8 = &word_140066E08;
    if ( *(_QWORD *)(v4 + 6736) )
    {
      v8 = *(const wchar_t **)(v4 + 6736);
    }
    v9 = (*(_DWORD *)(v4 + 28) >> 2) & 1;
    v10 = *(_DWORD *)(v4 + 6660);
    if ( (unsigned int)(v10 - 1) > 0x13 )
    {
      LOBYTE(v10) = 0;
    }
    v11 = &word_140066E08;
    if ( *(_QWORD *)(v4 + 6720) )
    {
      v11 = *(const WCHAR **)(v4 + 6720);
    }
    *(_QWORD *)&v32[7] = v11;
    v12 = &word_140066E08;
    if ( *(_QWORD *)(v4 + 6704) )
    {
      v12 = *(const wchar_t **)(v4 + 6704);
    }
    v33 = v12;
    v13 = &word_140066E08;
    if ( *(_QWORD *)(v4 + 6688) )
    {
      v13 = *(const wchar_t **)(v4 + 6688);
    }
    v34 = v13;
    v14 = &word_140066E08;
    if ( *(_QWORD *)(v4 + 6672) )
    {
      v14 = *(const wchar_t **)(v4 + 6672);
    }
    v35 = v14;
    if ( *(_QWORD *)(v4 + 7864) )
    {
      v7 = *(const wchar_t **)(v4 + 7864);
    }
    if ( (*(_DWORD *)(v4 + 4) & 0xC00) != 0x800
      && (v15 = *(_QWORD *)(v4 + 248)) != 0
      && (v16 = *(_QWORD *)(v15 + 16)) != 0 )
    {
      v17 = (*(_DWORD *)(v16 + 48) >> 8) & 1;
    }
    else
    {
      LOBYTE(v17) = 0;
    }
    McTemplateK0jmztzzzzzqjqtzxqzr15xqhhh_EtwWriteTransfer(
      *(_QWORD *)(P + 140) & 0xFFFFFFFFFFFFLL,
      DestinationString.Length >> 1,
      v42[0],
      v4 + 7824,
      v4 + 8528,
      UnicodeString.Buffer,
      v17,
      v7,
      v35,
      v34,
      v33,
      *(const wchar_t **)&v32[7],
      v10,
      v4 + 7808,
      *(_DWORD *)(v4 + 6792),
      v9,
      v8,
      P[140],
      DestinationString.Length >> 1,
      (__int64)DestinationString.Buffer,
      *((_QWORD *)P + 19),
      *((_DWORD *)P + 40),
      *((_WORD *)P + 82),
      *((_WORD *)P + 83),
      *((_WORD *)P + 84));
  }
  if ( v31 )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  if ( v32[0] )
  {
    RtlFreeUnicodeString(&DestinationString);
  }
  if ( v32[1] )
  {
    RtlFreeUnicodeString(&v38);
  }
  ExFreePoolWithTag(P, 0);
}
