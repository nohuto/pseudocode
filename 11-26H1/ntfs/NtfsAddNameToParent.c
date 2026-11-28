/*
 * XREFs of NtfsAddNameToParent @ 0x140134FD0
 * Callers:
 *     NtfsAddLink @ 0x140134C40 (NtfsAddLink.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x140133720 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddIndexEntry @ 0x1401356F0 (NtfsAddIndexEntry.c)
 *     TxfCheckNamePair @ 0x140136764 (TxfCheckNamePair.c)
 *     TxfCheckName @ 0x140138F90 (TxfCheckName.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x14019E0F0 (NtfsPinMappedData.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x140261034 (NtfsAddTunneledNtfsOnlyName.c)
 */

void __fastcall NtfsAddNameToParent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _BYTE *a9,
        __int64 a10,
        _WORD *a11,
        __int64 a12)
{
  __int64 v13; // r13
  __int64 v14; // r12
  int v15; // edi
  bool v16; // r15
  USHORT v17; // r8
  __int64 v18; // r9
  __int64 v19; // r13
  unsigned __int16 j; // ax
  __int16 v21; // dx
  char *v22; // r15
  __int64 v23; // rcx
  bool v24; // di
  unsigned int *v25; // rdi
  int v26; // r9d
  __int64 v27; // r8
  LARGE_INTEGER *v28; // rsi
  __int64 v29; // rdx
  unsigned __int16 i; // cx
  unsigned __int16 v31; // dx
  unsigned int v32; // eax
  size_t Size; // [rsp+28h] [rbp-190h]
  UNICODE_STRING SourceString; // [rsp+90h] [rbp-128h] BYREF
  _WORD *v37; // [rsp+A0h] [rbp-118h]
  int v38[2]; // [rsp+A8h] [rbp-110h]
  __int64 v39; // [rsp+B0h] [rbp-108h]
  _STRING DestinationString; // [rsp+C0h] [rbp-F8h] BYREF
  __int64 *v41[12]; // [rsp+D0h] [rbp-E8h] BYREF
  __int64 v42; // [rsp+130h] [rbp-88h]
  __int64 v43; // [rsp+138h] [rbp-80h]
  __int64 v44; // [rsp+140h] [rbp-78h]
  ANSI_STRING DbcsName; // [rsp+150h] [rbp-68h] BYREF
  char v46; // [rsp+160h] [rbp-58h] BYREF

  v13 = a3;
  LODWORD(v14) = a2;
  *(_QWORD *)v38 = a2;
  v15 = (int)a11;
  v37 = a11;
  v42 = a8;
  v43 = a10;
  v39 = a12;
  memset(v41, 0, 0x58uLL);
  v16 = a11 && a11[8] && *a11;
  if ( !a4 )
  {
    *a9 = 0;
    v22 = (char *)a6;
    goto LABEL_14;
  }
  SourceString = 0LL;
  v17 = 2 * *(unsigned __int8 *)(a7 + 64);
  SourceString.MaximumLength = v17;
  SourceString.Length = v17;
  v18 = a7 + 66;
  SourceString.Buffer = (PWCH)(a7 + 66);
  if ( !v16 || !a5 )
    *a9 = 1;
  v19 = *(_QWORD *)(v13 + 96);
  DestinationString = 0LL;
  if ( v17 <= 0x18u )
  {
    if ( (*(_DWORD *)(v19 + 6620) & 1) != 0 )
    {
      for ( i = 0; i < (unsigned __int16)(v17 >> 1); ++i )
      {
        v31 = *(_WORD *)(v18 + 2LL * i);
        if ( v31 <= 0x20u || v31 == 124 )
          goto LABEL_18;
      }
    }
    else
    {
      for ( j = 0; j < (unsigned __int16)(v17 >> 1); ++j )
      {
        v21 = *(_WORD *)(v18 + 2LL * j);
        if ( (unsigned __int16)(v21 - 33) > 0x5Du || v21 == 124 )
          goto LABEL_18;
      }
    }
    v24 = 0;
    DestinationString.MaximumLength = 24;
    DestinationString.Buffer = &v46;
    if ( RtlUnicodeStringToCountedOemString(&DestinationString, &SourceString, 0) < 0 )
    {
      v24 = (*(_BYTE *)(v19 + 6620) & 2) != 0;
    }
    else
    {
      DbcsName = DestinationString;
      if ( FsRtlIsFatDbcsLegal(&DbcsName, 0, 0, 0) )
        v24 = 1;
    }
    if ( v24 && (a5 || !v16) )
      *a9 |= 2u;
    v15 = (int)v37;
  }
LABEL_18:
  v14 = *(_QWORD *)v38;
  if ( v16 && *a9 == 2 )
  {
    v22 = (char *)a6;
    v13 = a3;
    if ( (int)TxfCheckNamePair(a1, v38[0], v15 + 16, (unsigned int)&SourceString, 0) >= 0
      && (unsigned __int8)NtfsAddTunneledNtfsOnlyName(a1, v14, a3, a6) )
    {
      v39 = 0LL;
      v44 = 0LL;
      RtlUpcaseUnicodeString(&SourceString, &SourceString, 0);
    }
    else
    {
      *a9 |= 1u;
    }
  }
  else
  {
    v13 = a3;
    v22 = (char *)a6;
  }
  v23 = a1;
  if ( *(_QWORD *)(v14 + 528) && *(_QWORD *)(a1 + 400) )
  {
    v32 = TxfCheckName(a1, v14, &SourceString, v42);
    if ( *a9 == 1 )
    {
      v23 = a1;
      if ( v32 <= 1 )
        *a9 = 0;
      goto LABEL_21;
    }
LABEL_14:
    v23 = a1;
  }
LABEL_21:
  *(_BYTE *)(a7 + 65) = *a9;
  if ( !*v22 && *(_BYTE *)(a7 + 64) > 0x64u )
  {
    v25 = (unsigned int *)(v13 + 8);
    if ( !NtfsLookupInFileRecord(v23, v13, (_DWORD *)(v13 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v41) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 222187, v26, v13 + 8, v13, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5E000363EBLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x363EBu);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(v13 + 8), v13, 222187LL);
    }
    if ( v41[6] )
      v27 = *((unsigned int *)v41[4] + 4);
    else
      v27 = *v25;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v13 + 96) + 48LL),
      v27 << *(_BYTE *)(*(_QWORD *)(v13 + 96) + 492LL),
      *(unsigned int *)(*(_QWORD *)(v13 + 96) + 360LL),
      &v41[2]);
    v28 = (LARGE_INTEGER *)v41[1];
    if ( v41[6] )
      v29 = *((unsigned int *)v41[4] + 4);
    else
      v29 = *v25;
    v28[1] = NtfsWriteLog(
               a1,
               *(_QWORD *)(*(_QWORD *)(v13 + 96) + 48LL),
               v41[2],
               2,
               v41[1],
               *((_DWORD *)v41[1] + 6),
               0,
               0LL,
               0,
               v29 << *(_BYTE *)(*(_QWORD *)(v13 + 96) + 492LL),
               0,
               0,
               *(_DWORD *)(*(_QWORD *)(v13 + 96) + 360LL));
    *v22 = 1;
    if ( v41[2] )
    {
      CcUnpinData(v41[2]);
      v41[2] = 0LL;
    }
    if ( v41[5] )
    {
      CcUnpinData(v41[5]);
      v41[5] = 0LL;
    }
    if ( v41[9] )
    {
      CcUnpinData(v41[9]);
      v41[9] = 0LL;
    }
    memset(v41, 0, 0x58uLL);
  }
  LODWORD(Size) = 2 * *(unsigned __int8 *)(a7 + 64) + 66;
  NtfsCreateAttributeWithValue(a1, v13, 48, 0LL, (void *)a7, Size, 0, a7, *v22, (char *)v41);
  NtfsAddIndexEntry(a1, v14, a7, v13 + 8, v39, v43);
  if ( v41[2] )
  {
    CcUnpinData(v41[2]);
    v41[2] = 0LL;
  }
  if ( v41[5] )
  {
    CcUnpinData(v41[5]);
    v41[5] = 0LL;
  }
  if ( v41[9] )
    CcUnpinData(v41[9]);
}
