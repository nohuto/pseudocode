/*
 * XREFs of NtfsRedoAttribute
 * Callers:
 *     NtfsMergeFileRecords2
 * Callees:
 *     memmove
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsBuildMappingPairs
 *     NtfsCleanupAttributeContext
 *     NtfsGetSizeForMappingPairs
 *     NtfsLookupInFileRecord
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsRestartInsertAttribute
 *     NtfsRestartRemoveAttribute
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 *     UpdateAttributeListEntry
 */

__int64 __fastcall NtfsRedoAttribute(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        unsigned __int16 *a5,
        int a6,
        __int64 a7)
{
  __int64 v9; // r15
  __int64 v10; // rdi
  unsigned __int16 *v11; // r12
  unsigned __int16 *v12; // r13
  int SizeForMappingPairs; // r12d
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // r8
  _QWORD *v17; // r12
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned int v20; // edi
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  __int64 v26; // [rsp+70h] [rbp-A8h]
  __int64 v27[19]; // [rsp+80h] [rbp-98h] BYREF
  __int64 v28; // [rsp+128h] [rbp+10h]
  __int64 v29; // [rsp+130h] [rbp+18h] BYREF
  __int64 *v30; // [rsp+138h] [rbp+20h]

  v30 = a4;
  v9 = a7;
  v29 = *a3;
  v10 = v29;
  a7 = *a4;
  v11 = *(unsigned __int16 **)v9;
  v26 = *(_QWORD *)v9;
  v28 = *(_QWORD *)(v9 + 8);
  v12 = a5;
  memmove(a5, *(const void **)v9, *(unsigned __int16 *)(*(_QWORD *)v9 + 32LL));
  SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 400, a6 - (unsigned int)v11[16], v10, &a7, &a7);
  NtfsBuildMappingPairs(a1, a2 + 400, v10, &a7, (_BYTE *)v12 + v12[16]);
  if ( *((_QWORD *)v12 + 2) != v10 )
  {
    memset(v27, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, *(_QWORD *)(a2 + 184), 0LL, 0LL, 0, 0LL, 0, (__int64)v27) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0x18400036DEALL,
        v24,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x18400036DEALL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36DEAu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 224746LL);
    }
    UpdateAttributeListEntry(
      a1,
      *(_QWORD *)(a2 + 184),
      (_DWORD *)(*(_QWORD *)(v9 + 32) + 16LL),
      v12[7],
      (__int64 *)(*(_QWORD *)(v9 + 32) + 16LL),
      v12[7],
      &v29,
      v27);
    NtfsCleanupAttributeContext(v25, v27);
    *((_QWORD *)v12 + 2) = v29;
  }
  v14 = a7;
  *v30 = a7;
  *((_QWORD *)v12 + 3) = v14;
  *((_DWORD *)v12 + 1) = (SizeForMappingPairs + v12[16] + 7) & 0xFFFFFFF8;
  v15 = *(_QWORD *)(a2 + 184);
  if ( *(_QWORD *)(v9 + 48) )
  {
    v16 = *(unsigned int *)(*(_QWORD *)(v9 + 32) + 16LL);
  }
  else
  {
    v16 = *(unsigned int *)(v15 + 8);
  }
  v17 = (_QWORD *)(v9 + 16);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v15 + 96) + 48LL),
    (LARGE_INTEGER)(v16 << *(_BYTE *)(*(_QWORD *)(v15 + 96) + 492LL)),
    *(unsigned int *)(*(_QWORD *)(v15 + 96) + 360LL),
    (PVOID *)(v9 + 16));
  v18 = *(_QWORD *)(a2 + 184);
  if ( *(_QWORD *)(v9 + 48) )
  {
    v19 = *(unsigned int *)(*(_QWORD *)(v9 + 32) + 16LL);
  }
  else
  {
    v19 = *(unsigned int *)(v18 + 8);
  }
  v20 = v26 - v28;
  *(_QWORD *)(v28 + 8) = NtfsWriteLog(
                           a1,
                           *(_QWORD *)(*(_QWORD *)(a2 + 192) + 48LL),
                           *v17,
                           6,
                           0LL,
                           0,
                           5,
                           v26,
                           *(_DWORD *)(v26 + 4),
                           v19 << *(_BYTE *)(*(_QWORD *)(v18 + 96) + 492LL),
                           (unsigned __int16)v26 - (unsigned __int16)v28,
                           0,
                           *(_DWORD *)(*(_QWORD *)(a2 + 192) + 360LL));
  NtfsRestartRemoveAttribute(v28, v26 - v28);
  v21 = *(_QWORD *)(a2 + 184);
  if ( *(_QWORD *)(v9 + 48) )
  {
    v22 = *(unsigned int *)(*(_QWORD *)(v9 + 32) + 16LL);
  }
  else
  {
    v22 = *(unsigned int *)(v21 + 8);
  }
  *(_QWORD *)(v28 + 8) = NtfsWriteLog(
                           a1,
                           *(_QWORD *)(*(_QWORD *)(a2 + 192) + 48LL),
                           *v17,
                           5,
                           (__int64)v12,
                           *((_DWORD *)v12 + 1),
                           6,
                           0LL,
                           0,
                           v22 << *(_BYTE *)(*(_QWORD *)(v21 + 96) + 492LL),
                           v20,
                           0,
                           *(_DWORD *)(*(_QWORD *)(a2 + 192) + 360LL));
  return NtfsRestartInsertAttribute(v28, v20, (__int64)v12, 0LL, 0LL, 0);
}
