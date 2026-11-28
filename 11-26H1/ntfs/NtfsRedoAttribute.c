/*
 * XREFs of NtfsRedoAttribute @ 0x14019C48C
 * Callers:
 *     NtfsMergeFileRecords2 @ 0x140199CE4 (NtfsMergeFileRecords2.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsGetSizeForMappingPairs @ 0x14019D230 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x14019D5E0 (NtfsBuildMappingPairs.c)
 *     NtfsRestartRemoveAttribute @ 0x14019DEA0 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartInsertAttribute @ 0x14019DF40 (NtfsRestartInsertAttribute.c)
 *     NtfsPinMappedData @ 0x14019E0F0 (NtfsPinMappedData.c)
 *     UpdateAttributeListEntry @ 0x14022F344 (UpdateAttributeListEntry.c)
 */

__int64 __fastcall NtfsRedoAttribute(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4, char *a5, int a6, __int64 a7)
{
  __int64 v9; // r15
  __int64 v10; // rdi
  char *v11; // r13
  int SizeForMappingPairs; // r12d
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // r8
  void **v16; // r12
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned int v19; // edi
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r8
  int v24; // r9d
  __int64 v25; // rcx
  void *v26; // [rsp+70h] [rbp-A8h]
  _QWORD v27[19]; // [rsp+80h] [rbp-98h] BYREF
  LARGE_INTEGER *v28; // [rsp+128h] [rbp+10h]
  __int64 v29; // [rsp+130h] [rbp+18h] BYREF
  __int64 *v30; // [rsp+138h] [rbp+20h]

  v30 = a4;
  v9 = a7;
  v29 = *a3;
  v10 = v29;
  a7 = *a4;
  v26 = *(void **)v9;
  v28 = *(LARGE_INTEGER **)(v9 + 8);
  v11 = a5;
  memmove(a5, *(const void **)v9, *(unsigned __int16 *)(*(_QWORD *)v9 + 32LL));
  SizeForMappingPairs = NtfsGetSizeForMappingPairs((int)a2 + 400, (__int64)&a7);
  NtfsBuildMappingPairs(a1, a2 + 400, v10, &a7, &v11[*((unsigned __int16 *)v11 + 16)]);
  if ( *((_QWORD *)v11 + 2) != v10 )
  {
    memset(v27, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 184),
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            32,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v27) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        224746,
        v24,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18400036DEALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36DEAu);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        224746LL);
    }
    UpdateAttributeListEntry(
      a1,
      *(_QWORD *)(a2 + 184),
      *(_QWORD *)(v9 + 32) + 16LL,
      *((_WORD *)v11 + 7),
      (__int64)&v29,
      v27);
    NtfsCleanupAttributeContext(v25, v27);
    *((_QWORD *)v11 + 2) = v29;
  }
  v13 = a7;
  *v30 = a7;
  *((_QWORD *)v11 + 3) = v13;
  *((_DWORD *)v11 + 1) = (SizeForMappingPairs + *((unsigned __int16 *)v11 + 16) + 7) & 0xFFFFFFF8;
  v14 = *(_QWORD *)(a2 + 184);
  if ( *(_QWORD *)(v9 + 48) )
    v15 = *(unsigned int *)(*(_QWORD *)(v9 + 32) + 16LL);
  else
    v15 = *(unsigned int *)(v14 + 8);
  v16 = (void **)(v9 + 16);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v14 + 96) + 48LL),
    v15 << *(_BYTE *)(*(_QWORD *)(v14 + 96) + 492LL),
    *(unsigned int *)(*(_QWORD *)(v14 + 96) + 360LL),
    v9 + 16);
  v17 = *(_QWORD *)(a2 + 184);
  if ( *(_QWORD *)(v9 + 48) )
    v18 = *(unsigned int *)(*(_QWORD *)(v9 + 32) + 16LL);
  else
    v18 = *(unsigned int *)(v17 + 8);
  v19 = (_DWORD)v26 - (_DWORD)v28;
  v28[1] = NtfsWriteLog(
             a1,
             *(_QWORD *)(*(_QWORD *)(a2 + 192) + 48LL),
             *v16,
             6,
             0LL,
             0,
             5,
             (__int64 *)v26,
             *((_DWORD *)v26 + 1),
             v18 << *(_BYTE *)(*(_QWORD *)(v17 + 96) + 492LL),
             (unsigned __int16)v26 - (unsigned __int16)v28,
             0,
             *(_DWORD *)(*(_QWORD *)(a2 + 192) + 360LL));
  NtfsRestartRemoveAttribute(v28, (unsigned int)((_DWORD)v26 - (_DWORD)v28), v20);
  v21 = *(_QWORD *)(a2 + 184);
  if ( *(_QWORD *)(v9 + 48) )
    v22 = *(unsigned int *)(*(_QWORD *)(v9 + 32) + 16LL);
  else
    v22 = *(unsigned int *)(v21 + 8);
  v28[1] = NtfsWriteLog(
             a1,
             *(_QWORD *)(*(_QWORD *)(a2 + 192) + 48LL),
             *v16,
             5,
             (__int64 *)v11,
             *((_DWORD *)v11 + 1),
             6,
             0LL,
             0,
             v22 << *(_BYTE *)(*(_QWORD *)(v21 + 96) + 492LL),
             v19,
             0,
             *(_DWORD *)(*(_QWORD *)(a2 + 192) + 360LL));
  return NtfsRestartInsertAttribute(v28, v19, v11, 0LL, 0LL, 0);
}
