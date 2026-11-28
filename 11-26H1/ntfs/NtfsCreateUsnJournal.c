/*
 * XREFs of NtfsCreateUsnJournal @ 0x1402805BC
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseAllResources @ 0x14000DE50 (NtfsReleaseAllResources.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     McTemplateK0jmztzzzzzqjqtzsiii_EtwWriteTransfer @ 0x14002B8D4 (McTemplateK0jmztzzzzzqjqtzsiii_EtwWriteTransfer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1400360B4 (NtfsUserDataAccessExceptionFilter.c)
 *     RtlCopyFromUser @ 0x140041CC8 (RtlCopyFromUser.c)
 *     McTemplateU0ppwwdd_EtwWriteTransfer @ 0x140044780 (McTemplateU0ppwwdd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     RtlCopyVolatileMemory @ 0x14005A220 (RtlCopyVolatileMemory.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401BFDD0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsRepairGetVolumeId @ 0x1401C08D8 (NtfsRepairGetVolumeId.c)
 *     NtfsInitializeUsnJournal @ 0x140264FAC (NtfsInitializeUsnJournal.c)
 */

__int64 __fastcall NtfsCreateUsnJournal(_DWORD *a1, __int64 a2)
{
  int v4; // r15d
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r13
  __int64 v8; // rcx
  __int64 v9; // r13
  int v10; // eax
  int v11; // r9d
  __int64 v12; // r10
  unsigned __int16 v13; // cx
  unsigned int v14; // ebx
  unsigned int v15; // r8d
  int v17; // eax
  volatile void *v18; // rcx
  void *v19; // rdx
  char v20; // bl
  __int64 v21; // rcx
  int ActivityIdIrp; // eax
  _BYTE *v23; // rcx
  _OWORD *ActivityIdThread; // rax
  const wchar_t *v25; // rcx
  const wchar_t *v26; // rdx
  int v27; // edx
  const wchar_t *v28; // rdx
  const wchar_t *v29; // rdx
  const wchar_t *v30; // rdx
  const wchar_t *v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rdi
  int v35; // ebx
  const char *ProcessImageFileName; // rax
  _BYTE v37[7]; // [rsp+B1h] [rbp-E7h] BYREF
  _DWORD *v38; // [rsp+B8h] [rbp-E0h]
  int v39; // [rsp+C0h] [rbp-D8h]
  __int64 v40; // [rsp+C8h] [rbp-D0h]
  __int64 v41; // [rsp+D0h] [rbp-C8h]
  const wchar_t *v42; // [rsp+D8h] [rbp-C0h]
  const wchar_t *v43; // [rsp+E0h] [rbp-B8h]
  PEPROCESS CurrentProcess; // [rsp+E8h] [rbp-B0h]
  _UNICODE_STRING DestinationString; // [rsp+F0h] [rbp-A8h] BYREF
  const wchar_t *v46; // [rsp+100h] [rbp-98h]
  __int64 v47; // [rsp+108h] [rbp-90h]
  const wchar_t *v48; // [rsp+110h] [rbp-88h]
  const wchar_t *v49; // [rsp+118h] [rbp-80h]
  const wchar_t *v50; // [rsp+120h] [rbp-78h]
  const wchar_t *v51; // [rsp+128h] [rbp-70h]
  const wchar_t *v52; // [rsp+130h] [rbp-68h]
  __int64 v53; // [rsp+138h] [rbp-60h]
  _BYTE v54[24]; // [rsp+140h] [rbp-58h] BYREF
  __int128 v55; // [rsp+158h] [rbp-40h] BYREF

  v38 = a1;
  CurrentProcess = (PEPROCESS)a2;
  v53 = a2;
  v4 = 0;
  v39 = 0;
  v55 = 0LL;
  a1[3] |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    v9 = *(_QWORD *)(v7 + 192);
    v40 = v9;
    v10 = *(_DWORD *)(v9 + 4);
    if ( (v10 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal((__int64)a1, 3221226094LL, 0LL, 0LL, 0LL);
  }
  else
  {
    v9 = 0LL;
    v40 = 0LL;
    v8 = 0LL;
  }
  if ( *(_BYTE *)(a2 + 64) && (!v8 || !_bittest16((const signed __int16 *)(v8 + 104), 9u)) )
  {
    if ( (a1[4] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      if ( v8 )
        v11 = *(unsigned __int16 *)(v8 + 104);
      else
        v11 = 0;
      v12 = *(_QWORD *)(v9 + 248);
      v13 = *(_WORD *)(v12 + 6);
      if ( v13 > 0x40u || (v13 & 1) != 0 )
        v13 = 0;
      McTemplateU0ppwwdd_EtwWriteTransfer(
        v13 >> 1,
        &fsctrl_c10151,
        KeGetCurrentThread(),
        v9,
        *(unsigned __int16 *)(v9 + 7872) >> 1,
        *(_QWORD *)(v9 + 7880),
        v13 >> 1,
        v12 + 32,
        v11,
        *(char *)(a2 + 64));
    }
    v14 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 0x1227B3u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741790, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1189812;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
    return v14;
  }
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    v14 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x1227B9u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741662, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1189818;
    goto LABEL_24;
  }
  if ( !*(_QWORD *)(v9 + 96) )
  {
    v14 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000029C, 0x1227BFu);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741156, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1189824;
    goto LABEL_24;
  }
  if ( *(_DWORD *)(v5 + 16) < 0x10u )
  {
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x1227C8u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v14;
    v15 = 1189833;
    goto LABEL_24;
  }
  NtfsAcquireExclusiveVcb((__int64)a1, v9, 1);
  v17 = *(_DWORD *)(v9 + 4);
  if ( (v17 & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000026E, 0x1227D9u);
    NtfsRaiseStatusInternal((__int64)a1, 3221226094LL, 0LL, 0LL, 1189849LL);
  }
  if ( (v17 & 0x100000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00002B7, 0x1227E2u);
    NtfsRaiseStatusInternal((__int64)a1, 3221226167LL, 0LL, 0LL, 1189858LL);
  }
  if ( *(int *)(v9 + 24) < 0 && *(_BYTE *)(a2 + 64) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00002B7, 0x1227EDu);
    NtfsRaiseStatusInternal((__int64)a1, 3221226167LL, 0LL, 0LL, 1189869LL);
  }
  v18 = *(volatile void **)(v5 + 32);
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(v18, *(unsigned int *)(v5 + 16), 4u);
  }
  else if ( v18 != (volatile void *)(((unsigned __int64)v18 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    v4 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x1227FFu);
    v39 = -1073741592;
    goto LABEL_54;
  }
  v19 = *(void **)(v5 + 32);
  if ( *(_BYTE *)(a2 + 64) )
    RtlCopyFromUser(&v55, v19, 0x10uLL);
  else
    RtlCopyVolatileMemory(&v55, v19, 0x10uLL);
LABEL_54:
  NtfsInitializeUsnJournal((__int64)a1, v9, 1, 0, (__int64)&v55);
  v47 = *(_QWORD *)(v9 + 1896);
  v41 = v47;
  v46 = *(const wchar_t **)(v9 + 1904);
  v42 = v46;
  v48 = *(const wchar_t **)(v9 + 1912);
  v43 = v48;
  NtfsCheckpointCurrentTransaction((__int64)a1);
  NtfsReleaseAllResources((__int64)a1);
  NtfsReleaseVcb((__int64)a1, v9);
  v20 = 0;
  a1[3] |= 0x10000u;
  do
  {
    if ( (v4 == -1073741432 || v4 == -1073741608) && v20 )
    {
      NtfsReleaseVcb((__int64)a1, v9);
      v20 = 0;
    }
    if ( v4 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull((__int64)a1);
    }
    else if ( v4 != -1073741608 )
    {
      goto LABEL_64;
    }
    if ( a1 )
      NtfsPreRequestProcessingExtend((__int64)a1, v4);
LABEL_64:
    if ( !v20 )
    {
      NtfsAcquireExclusiveVcb((__int64)a1, v9, 1);
      v20 = 1;
    }
    v4 = NtfsFlushVolume(a1, v9, 0x20u);
    v39 = v4;
  }
  while ( v4 == -1073741432 || v4 == -1073741608 );
  a1[3] &= ~0x10000u;
  NtfsReleaseVcb((__int64)a1, v9);
  if ( v4 >= 0 )
  {
    memset(v54, 0, sizeof(v54));
    v37[0] = 0;
    DestinationString = 0LL;
    CurrentProcess = IoGetCurrentProcess();
    if ( v4 == 259 || !a2 )
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v21);
      if ( ActivityIdThread )
      {
        *(_OWORD *)&v54[8] = *ActivityIdThread;
        *(_QWORD *)v54 = &v54[8];
      }
      else
      {
        *(_QWORD *)v54 = 0LL;
      }
    }
    else
    {
      ActivityIdIrp = IoGetActivityIdIrp(a2, &v54[8]);
      v23 = &v54[8];
      if ( ActivityIdIrp < 0 )
        v23 = 0LL;
      *(_QWORD *)v54 = v23;
    }
    if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v9 + 2160))
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 2160)) )
    {
      NtfsFillVcbVolumeGuid((__int64)a1);
    }
    NtfsRepairGetVolumeId((__int64)a1, v9, 0, (__int64)&DestinationString, v37);
    if ( !DestinationString.Length )
      RtlInitUnicodeString(&DestinationString, L"??");
    if ( (Microsoft_Windows_NtfsEnableBits & 0x800) != 0 )
    {
      v25 = (const wchar_t *)&word_140066E08;
      v26 = (const wchar_t *)&word_140066E08;
      if ( *(_QWORD *)(v9 + 6736) )
        v26 = *(const wchar_t **)(v9 + 6736);
      v43 = v26;
      LODWORD(v40) = (*(_DWORD *)(v9 + 28) >> 2) & 1;
      v27 = *(_DWORD *)(v9 + 6660);
      if ( (unsigned int)(v27 - 1) > 0x13 )
        v27 = 0;
      LODWORD(v38) = v27;
      v28 = (const wchar_t *)&word_140066E08;
      if ( *(_QWORD *)(v9 + 6720) )
        v28 = *(const wchar_t **)(v9 + 6720);
      v42 = v28;
      v29 = (const wchar_t *)&word_140066E08;
      if ( *(_QWORD *)(v9 + 6704) )
        v29 = *(const wchar_t **)(v9 + 6704);
      v49 = v29;
      v30 = (const wchar_t *)&word_140066E08;
      if ( *(_QWORD *)(v9 + 6688) )
        v30 = *(const wchar_t **)(v9 + 6688);
      v50 = v30;
      v31 = (const wchar_t *)&word_140066E08;
      if ( *(_QWORD *)(v9 + 6672) )
        v31 = *(const wchar_t **)(v9 + 6672);
      v51 = v31;
      if ( *(_QWORD *)(v9 + 7864) )
        v25 = *(const wchar_t **)(v9 + 7864);
      v52 = v25;
      if ( (*(_DWORD *)(v9 + 4) & 0xC00) != 0x800
        && (v32 = *(_QWORD *)(v9 + 248)) != 0
        && (v33 = *(_QWORD *)(v32 + 16)) != 0 )
      {
        LODWORD(v41) = (*(_DWORD *)(v33 + 48) >> 8) & 1;
      }
      else
      {
        LODWORD(v41) = 0;
      }
      v34 = *(_QWORD *)v54;
      v35 = *(_DWORD *)(v9 + 6792);
      ProcessImageFileName = (const char *)PsGetProcessImageFileName(CurrentProcess);
      McTemplateK0jmztzzzzzqjqtzsiii_EtwWriteTransfer(
        v9 + 7808,
        v9 + 8528,
        v34,
        v9 + 7824,
        v9 + 8528,
        (const wchar_t *)DestinationString.Buffer,
        v41,
        v52,
        v51,
        v50,
        v49,
        v42,
        (char)v38,
        v9 + 7808,
        v35,
        v40,
        v43,
        ProcessImageFileName,
        (char)v48,
        v47,
        (char)v46);
    }
    if ( v37[0] )
      RtlFreeUnicodeString(&DestinationString);
  }
  if ( NtfsStatusDebugFlags
    && v4
    && v4 != 294
    && (unsigned int)(v4 - 298) > 1
    && (unsigned int)v4 < 0xFFFFFFED
    && v4 != -1073741802
    && (unsigned int)(v4 + 2147483643) > 1
    && v4 != -1073741807
    && v4 != 259 )
  {
    NtfsStatusTraceAndDebugInternal((__int64)a1, v4, 0x1228B6u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v4, v53 != 0, v4 >= 0);
  return (unsigned int)v4;
}
