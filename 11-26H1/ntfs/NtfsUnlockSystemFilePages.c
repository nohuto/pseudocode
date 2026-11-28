/*
 * XREFs of NtfsUnlockSystemFilePages @ 0x14017AF30
 * Callers:
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1401786CC (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsPurgeCacheSection @ 0x14017AC08 (NtfsPurgeCacheSection.c)
 *     NtfsDeleteInternalAttributeStream @ 0x14017AC90 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x14017B010 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsRemoveScb @ 0x14017CCB0 (NtfsRemoveScb.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsTeardownFromLcb @ 0x14017E3E0 (NtfsTeardownFromLcb.c)
 *     NtfsFlushAndPurgeScb @ 0x140210F24 (NtfsFlushAndPurgeScb.c)
 *     NtfsLockUnlockSystemFilePages @ 0x140291EE4 (NtfsLockUnlockSystemFilePages.c)
 * Callees:
 *     NtfsFreeMdl @ 0x140009450 (NtfsFreeMdl.c)
 *     McTemplateK0jmztzzzzzqjqtzxqzr15q_EtwWriteTransfer @ 0x140043D18 (McTemplateK0jmztzzzzzqjqtzxqzr15q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsRepairGetVolumeId @ 0x1401C08D8 (NtfsRepairGetVolumeId.c)
 *     NtfsSystemFileName @ 0x1402338A4 (NtfsSystemFileName.c)
 */

char __fastcall NtfsUnlockSystemFilePages(__int64 a1, __int64 *a2, char a3, char a4)
{
  __int64 v5; // rcx
  bool v9; // zf
  __int64 v11; // rax
  struct _MDL *v12; // rcx
  const GUID *v13; // r14
  __int64 v14; // rax
  unsigned __int16 *v15; // r13
  __int64 v16; // rcx
  const wchar_t *v17; // r12
  const wchar_t *v18; // rdx
  int v19; // eax
  int v20; // edx
  const wchar_t *v21; // rax
  const wchar_t *v22; // rdx
  const wchar_t *v23; // rax
  const wchar_t *v24; // rdx
  const wchar_t *v25; // rax
  const wchar_t *v26; // rdx
  const wchar_t *v27; // rax
  const wchar_t *v28; // rdx
  const wchar_t *v29; // rax
  __int64 v30; // rax
  __int64 v31; // r15
  int v32; // r15d
  _OWORD *v33; // rax
  _OWORD *ActivityIdThread; // rax
  _BYTE v35[4]; // [rsp+B0h] [rbp-98h] BYREF
  int v36; // [rsp+B4h] [rbp-94h]
  int v37; // [rsp+B8h] [rbp-90h]
  const wchar_t *v38; // [rsp+C0h] [rbp-88h]
  const wchar_t *v39; // [rsp+C8h] [rbp-80h]
  const wchar_t *v40; // [rsp+D0h] [rbp-78h]
  const wchar_t *v41; // [rsp+D8h] [rbp-70h]
  const wchar_t *v42; // [rsp+E0h] [rbp-68h]
  _UNICODE_STRING UnicodeString; // [rsp+E8h] [rbp-60h] BYREF
  _QWORD v44[3]; // [rsp+F8h] [rbp-50h] BYREF

  v5 = a2[23];
  memset(v44, 0, sizeof(v44));
  UnicodeString = 0LL;
  v9 = (*(_DWORD *)(v5 + 4) & 0x100) == 0;
  v35[0] = 0;
  if ( v9 )
    return 0;
  v11 = a2[36];
  if ( !*(_QWORD *)(v11 + 48) )
    return 0;
  if ( !a3 )
  {
    ExAcquirePushLockExclusiveEx(v5 + 200, 0LL);
    v11 = a2[36];
    if ( !*(_QWORD *)(v11 + 48) )
    {
      ExReleasePushLockEx(a2[23] + 200, 0LL);
      return 0;
    }
  }
  v12 = *(struct _MDL **)(v11 + 48);
  v13 = 0LL;
  *(_QWORD *)(v11 + 48) = 0LL;
  NtfsFreeMdl(v12);
  NtfsRepairGetVolumeId(a1, a2[24], 0, (unsigned int)&UnicodeString, (__int64)v35);
  v14 = NtfsSystemFileName(a2[23]);
  v15 = (unsigned __int16 *)&NtfsUnknownFile;
  if ( v14 )
    v15 = (unsigned __int16 *)v14;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
  {
    v16 = a2[24];
    v17 = (const wchar_t *)&word_140066E08;
    v18 = (const wchar_t *)&word_140066E08;
    if ( *(_QWORD *)(v16 + 6736) )
      v18 = *(const wchar_t **)(v16 + 6736);
    v19 = (*(_DWORD *)(v16 + 28) >> 2) & 1;
    v38 = v18;
    v20 = *(_DWORD *)(v16 + 6660);
    v36 = v19;
    v21 = *(const wchar_t **)(v16 + 6720);
    if ( (unsigned int)(v20 - 1) > 0x13 )
      v20 = 0;
    v37 = v20;
    v22 = (const wchar_t *)&word_140066E08;
    if ( v21 )
      v22 = v21;
    v23 = *(const wchar_t **)(v16 + 6704);
    v39 = v22;
    v24 = (const wchar_t *)&word_140066E08;
    if ( v23 )
      v24 = v23;
    v25 = *(const wchar_t **)(v16 + 6688);
    v40 = v24;
    v26 = (const wchar_t *)&word_140066E08;
    if ( v25 )
      v26 = v25;
    v27 = *(const wchar_t **)(v16 + 6672);
    v41 = v26;
    v28 = (const wchar_t *)&word_140066E08;
    if ( v27 )
      v28 = v27;
    v29 = *(const wchar_t **)(v16 + 7864);
    v42 = v28;
    if ( v29 )
      v17 = v29;
    if ( (*(_DWORD *)(v16 + 4) & 0xC00) != 0x800
      && (v30 = *(_QWORD *)(v16 + 248)) != 0
      && (v31 = *(_QWORD *)(v30 + 16)) != 0 )
    {
      v32 = (*(_DWORD *)(v31 + 48) >> 8) & 1;
    }
    else
    {
      LOBYTE(v32) = 0;
    }
    if ( a1 && (v33 = *(_OWORD **)(a1 + 120)) != 0LL )
    {
      *(_OWORD *)&v44[1] = *v33;
      v44[0] = &v44[1];
      v13 = (const GUID *)&v44[1];
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v16);
      if ( ActivityIdThread )
      {
        v13 = (const GUID *)&v44[1];
        *(_OWORD *)&v44[1] = *ActivityIdThread;
      }
      v44[0] = v13;
    }
    McTemplateK0jmztzzzzzqjqtzxqzr15q_EtwWriteTransfer(
      a2[23],
      *v15 >> 1,
      v13,
      a2[24] + 7824,
      a2[24] + 8528,
      (const wchar_t *)UnicodeString.Buffer,
      v32,
      v17,
      v42,
      v41,
      v40,
      v39,
      v37,
      a2[24] + 7808,
      *(_DWORD *)(a2[24] + 6792),
      v36,
      v38,
      *(_QWORD *)(a2[23] + 8),
      *v15 >> 1,
      *((_QWORD *)v15 + 1),
      a4);
  }
  if ( !a3 )
    ExReleasePushLockEx(a2[23] + 200, 0LL);
  if ( v35[0] )
    RtlFreeUnicodeString(&UnicodeString);
  return 1;
}
