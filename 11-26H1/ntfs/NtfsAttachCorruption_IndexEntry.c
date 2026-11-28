/*
 * XREFs of NtfsAttachCorruption_IndexEntry @ 0x140270BB8
 * Callers:
 *     NtfsCheckIndexEntryFileReference @ 0x14001EE80 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsUpdateFileNameInParent @ 0x14012D990 (NtfsUpdateFileNameInParent.c)
 *     NtfsWalkUpTree @ 0x1401305F0 (NtfsWalkUpTree.c)
 *     NtfsReadFileRecord @ 0x14014E9B0 (NtfsReadFileRecord.c)
 *     NtfsRetrieveOtherFileName @ 0x140150490 (NtfsRetrieveOtherFileName.c)
 *     NtfsRemoveLink @ 0x1401852A0 (NtfsRemoveLink.c)
 *     NtfsUpdateFileNameFlags @ 0x140187928 (NtfsUpdateFileNameFlags.c)
 *     NtfsOpenFile @ 0x140205BA0 (NtfsOpenFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1400B8640 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1400B95F0 (NtfsInitializeCorruptionReference.c)
 *     NtfsUninitializeCorruptionReference @ 0x1400BAB94 (NtfsUninitializeCorruptionReference.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1400C9864 (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x140262204 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsTestCorruptionLru @ 0x1402628B8 (NtfsTestCorruptionLru.c)
 */

__int64 __fastcall NtfsAttachCorruption_IndexEntry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int16 a6,
        void *a7)
{
  __int16 v8; // di
  __int64 v9; // r15
  __int64 *v10; // r14
  __int64 v11; // rdx
  int v12; // ebx
  char v13; // r11
  char v15; // [rsp+40h] [rbp-58h]
  __int64 v16; // [rsp+58h] [rbp-40h]

  v8 = 2;
  v9 = *(_QWORD *)(a1 + 104);
  v15 = 0;
  v10 = (__int64 *)(a1 + 368);
  v11 = *(_QWORD *)(a5 + 184);
  v16 = v11;
  if ( ((*(_DWORD *)(v11 + 4) & 0x20100) != 0 || *(_DWORD *)(v11 + 8) < 0x10u) && a5 != *(_QWORD *)(v9 + 32) )
    v8 = 2050;
  if ( (*(_DWORD *)(v9 + 4) & 0x10000000) == 0 )
  {
    v8 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v8 |= 0x100u;
  }
  if ( (*(_DWORD *)(a1 + 376) & 1) != 0 )
  {
    v12 = -1073741823;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421DDBu);
  }
  else
  {
    v12 = NtfsInitializeCorruptionReference((__int64)v10, 0LL, 0, 0, 1);
    if ( v12 >= 0 )
    {
      v15 = 1;
      v12 = NtfsInitializeCorruptionRecordHeader(v10, v8);
      if ( v12 < 0 )
        goto LABEL_17;
      v12 = NtfsBuildCorruptionDesc_IndexEntry(
              v10,
              a5,
              *(_QWORD *)(v16 + 8),
              *(_DWORD *)(a5 + 256),
              *(_WORD *)(a5 + 264) >> 1,
              *(void **)(a5 + 272),
              a6,
              a7);
      if ( v12 >= 0 )
      {
        NtfsBuildCorruptionCtx_CallStack(v10, a3, 1);
        NtfsTestCorruptionLru(v9, (_DWORD **)v10);
      }
    }
  }
  v13 = v15;
LABEL_17:
  if ( v12 < 0 )
  {
    if ( v13 )
      NtfsUninitializeCorruptionReference((__int64)v10);
    if ( (v8 & 0x100) != 0 || (v8 & 0x800) != 0 && (*(_DWORD *)(v9 + 6904) & 0x400) != 0 )
      *(_QWORD *)(a1 + 16) |= 0x1000uLL;
    else
      *(_QWORD *)(a1 + 16) |= 0x2000uLL;
  }
  return (unsigned int)v12;
}
