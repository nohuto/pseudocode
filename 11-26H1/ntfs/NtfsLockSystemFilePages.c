/*
 * XREFs of NtfsLockSystemFilePages @ 0x1400C4AD8
 * Callers:
 *     NtfsLockUnlockSystemFilePages @ 0x140291EE4 (NtfsLockUnlockSystemFilePages.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLockFileRange @ 0x14002AED0 (NtfsLockFileRange.c)
 *     McTemplateK0jmztzzzzzqjqtzxqzr15_EtwWriteTransfer @ 0x140043A50 (McTemplateK0jmztzzzzzqjqtzxqzr15_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsRepairGetVolumeId @ 0x1401C08D8 (NtfsRepairGetVolumeId.c)
 *     NtfsSystemFileName @ 0x1402338A4 (NtfsSystemFileName.c)
 */

char __fastcall NtfsLockSystemFilePages(__int64 a1, __int64 a2)
{
  __int64 *v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rax
  unsigned __int16 *v8; // rbx
  __int64 v9; // rcx
  const wchar_t *v10; // rdx
  const wchar_t *v11; // r8
  int v12; // r8d
  const wchar_t *v13; // r8
  const wchar_t *v14; // r8
  const wchar_t *v15; // r8
  const wchar_t *v16; // r8
  __int64 v17; // rax
  __int64 v18; // r12
  int v19; // r12d
  _OWORD *v20; // rax
  const GUID *v21; // r8
  _OWORD *ActivityIdThread; // rax
  _BYTE v24[8]; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+A8h] [rbp-A0h]
  __int64 v26; // [rsp+B0h] [rbp-98h]
  unsigned __int16 *v27; // [rsp+B8h] [rbp-90h]
  const wchar_t *v28; // [rsp+C0h] [rbp-88h]
  const wchar_t *v29; // [rsp+C8h] [rbp-80h]
  const wchar_t *v30; // [rsp+D0h] [rbp-78h]
  const wchar_t *v31; // [rsp+D8h] [rbp-70h]
  const wchar_t *v32; // [rsp+E0h] [rbp-68h]
  const wchar_t *v33; // [rsp+E8h] [rbp-60h]
  _UNICODE_STRING UnicodeString; // [rsp+F0h] [rbp-58h] BYREF
  _QWORD v35[3]; // [rsp+100h] [rbp-48h] BYREF

  v26 = a1;
  v25 = a2;
  memset(v35, 0, sizeof(v35));
  UnicodeString = 0LL;
  v24[0] = 0;
  v4 = (__int64 *)(a2 + 184);
  v27 = (unsigned __int16 *)(a2 + 184);
  v5 = *(_QWORD *)(a2 + 184);
  if ( (*(_DWORD *)(v5 + 4) & 0x100) == 0
    || *(__int16 *)(a2 + 460) < 0
    || !*(_QWORD *)(a2 + 32)
    || !*(_QWORD *)(a2 + 280)
    || *(_QWORD *)(*(_QWORD *)(a2 + 288) + 48LL) )
  {
    return 0;
  }
  ExAcquirePushLockExclusiveEx(v5 + 200, 0LL);
  if ( !*(_QWORD *)(a2 + 32) || !*(_QWORD *)(a2 + 280) || *(_QWORD *)(*(_QWORD *)(a2 + 288) + 48LL) )
  {
    ExReleasePushLockEx(*v4 + 200, 0LL);
    return 0;
  }
  v6 = *(_QWORD *)(a2 + 288);
  *(_QWORD *)(v6 + 48) = NtfsLockFileRange(a1, a2, 0LL, *(_DWORD *)(a2 + 32));
  NtfsRepairGetVolumeId(a1, *(_QWORD *)(a2 + 192), 0, (unsigned int)&UnicodeString, (__int64)v24);
  v7 = NtfsSystemFileName(*v4);
  v8 = (unsigned __int16 *)&NtfsUnknownFile;
  if ( v7 )
    v8 = (unsigned __int16 *)v7;
  v27 = v8;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
  {
    v9 = *(_QWORD *)(a2 + 192);
    v10 = (const wchar_t *)&word_140066E08;
    v11 = (const wchar_t *)&word_140066E08;
    if ( *(_QWORD *)(v9 + 6736) )
      v11 = *(const wchar_t **)(v9 + 6736);
    v28 = v11;
    LODWORD(v25) = (*(_DWORD *)(v9 + 28) >> 2) & 1;
    v12 = *(_DWORD *)(v9 + 6660);
    if ( (unsigned int)(v12 - 1) > 0x13 )
      v12 = 0;
    LODWORD(v26) = v12;
    v13 = (const wchar_t *)&word_140066E08;
    if ( *(_QWORD *)(v9 + 6720) )
      v13 = *(const wchar_t **)(v9 + 6720);
    v29 = v13;
    v14 = (const wchar_t *)&word_140066E08;
    if ( *(_QWORD *)(v9 + 6704) )
      v14 = *(const wchar_t **)(v9 + 6704);
    v30 = v14;
    v15 = (const wchar_t *)&word_140066E08;
    if ( *(_QWORD *)(v9 + 6688) )
      v15 = *(const wchar_t **)(v9 + 6688);
    v31 = v15;
    v16 = (const wchar_t *)&word_140066E08;
    if ( *(_QWORD *)(v9 + 6672) )
      v16 = *(const wchar_t **)(v9 + 6672);
    v32 = v16;
    if ( *(_QWORD *)(v9 + 7864) )
      v10 = *(const wchar_t **)(v9 + 7864);
    v33 = v10;
    if ( (*(_DWORD *)(v9 + 4) & 0xC00) != 0x800
      && (v17 = *(_QWORD *)(v9 + 248)) != 0
      && (v18 = *(_QWORD *)(v17 + 16)) != 0 )
    {
      v19 = (*(_DWORD *)(v18 + 48) >> 8) & 1;
    }
    else
    {
      LOBYTE(v19) = 0;
    }
    if ( a1 && (v20 = *(_OWORD **)(a1 + 120)) != 0LL )
    {
      *(_OWORD *)&v35[1] = *v20;
      v35[0] = &v35[1];
      v21 = (const GUID *)&v35[1];
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v9);
      if ( ActivityIdThread )
      {
        *(_OWORD *)&v35[1] = *ActivityIdThread;
        v21 = (const GUID *)&v35[1];
        v35[0] = &v35[1];
      }
      else
      {
        v21 = 0LL;
        v35[0] = 0LL;
      }
    }
    McTemplateK0jmztzzzzzqjqtzxqzr15_EtwWriteTransfer(
      *v4,
      *v8 >> 1,
      v21,
      *(_QWORD *)(a2 + 192) + 7824LL,
      *(_QWORD *)(a2 + 192) + 8528LL,
      (const wchar_t *)UnicodeString.Buffer,
      v19,
      v33,
      v32,
      v31,
      v30,
      v29,
      v26,
      *(_QWORD *)(a2 + 192) + 7808LL,
      *(_DWORD *)(*(_QWORD *)(a2 + 192) + 6792LL),
      v25,
      v28,
      *(_QWORD *)(*v4 + 8),
      *v8 >> 1,
      *((_QWORD *)v27 + 1));
  }
  ExReleasePushLockEx(*v4 + 200, 0LL);
  if ( v24[0] )
    RtlFreeUnicodeString(&UnicodeString);
  return 1;
}
