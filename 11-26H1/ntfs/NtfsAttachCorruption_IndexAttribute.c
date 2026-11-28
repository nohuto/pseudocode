/*
 * XREFs of NtfsAttachCorruption_IndexAttribute @ 0x140133548
 * Callers:
 *     NtfsModifyAttributeFlags @ 0x1400C01F8 (NtfsModifyAttributeFlags.c)
 *     NtfsCleanDirectory @ 0x1400DEB3C (NtfsCleanDirectory.c)
 *     NtfsCleanIndexEntry @ 0x1400DF398 (NtfsCleanIndexEntry.c)
 *     NtfsCleanIndexRoot @ 0x1400DF7B4 (NtfsCleanIndexRoot.c)
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x140131A60 (BinarySearchIndex.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1401325F0 (NtfsUpdateIndexScbFromAttribute.c)
 *     InsertSimpleRoot @ 0x140136A00 (InsertSimpleRoot.c)
 *     InsertWithBufferSplit @ 0x140136F10 (InsertWithBufferSplit.c)
 *     FindNextIndexEntry2 @ 0x1401511B0 (FindNextIndexEntry2.c)
 *     NtfsCheckFileRecord @ 0x140151BF0 (NtfsCheckFileRecord.c)
 *     DeleteFromIndex @ 0x1401529A0 (DeleteFromIndex.c)
 *     PruneIndex @ 0x140153A30 (PruneIndex.c)
 *     DeleteIndexBuffer @ 0x14015487C (DeleteIndexBuffer.c)
 *     NtfsUpdateRecordAllocationContext @ 0x140156C3C (NtfsUpdateRecordAllocationContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtOfsFindLastRecord @ 0x14018ADC8 (NtOfsFindLastRecord.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401D5830 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsChangeAttributeCompression @ 0x140219C20 (NtfsChangeAttributeCompression.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 *     NtfsQueryCompressedFileSize @ 0x140227AE0 (NtfsQueryCompressedFileSize.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x14026DF34 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1400B8640 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1400B95F0 (NtfsInitializeCorruptionReference.c)
 *     NtfsUninitializeCorruptionReference @ 0x1400BAB94 (NtfsUninitializeCorruptionReference.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1400C96B8 (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x140262204 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsTestCorruptionLru @ 0x1402628B8 (NtfsTestCorruptionLru.c)
 */

__int64 __fastcall NtfsAttachCorruption_IndexAttribute(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 *a5,
        __int64 a6,
        int a7,
        char a8,
        void *Src)
{
  __int16 v10; // bx
  __int64 v11; // r13
  __int64 *v12; // r14
  int v13; // edi
  __int64 v14; // rdx
  char v15; // r11
  int v16; // r9d
  char v18; // [rsp+30h] [rbp-68h]

  v10 = 2;
  v11 = *(_QWORD *)(a1 + 104);
  v18 = 0;
  v12 = (__int64 *)(a1 + 368);
  if ( a6 && (*(_DWORD *)(a6 + 4) & 0x20100) != 0 || *(_DWORD *)a5 < 0x10u )
    v10 = 2050;
  if ( (*(_DWORD *)(v11 + 4) & 0x10000000) == 0 )
  {
    v10 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v10 |= 0x100u;
  }
  if ( (*(_DWORD *)(a1 + 376) & 1) != 0 )
  {
    v13 = -1073741823;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421B22u);
  }
  else
  {
    v13 = NtfsInitializeCorruptionReference(a1 + 368, 0LL, 0, 0, 1);
    if ( v13 >= 0 )
    {
      v18 = 1;
      v13 = NtfsInitializeCorruptionRecordHeader(v12, v10);
      if ( v13 < 0 )
        goto LABEL_17;
      v13 = NtfsBuildCorruptionDesc_IndexAttribute(v12, v14, *a5, a7, a8, Src);
      if ( v13 >= 0 )
      {
        NtfsBuildCorruptionCtx_CallStack((_DWORD)v12, a3, a4 + 1, v16);
        NtfsTestCorruptionLru(v11, v12);
      }
    }
  }
  v15 = v18;
LABEL_17:
  if ( v13 < 0 )
  {
    if ( v15 )
      NtfsUninitializeCorruptionReference((__int64)v12);
    if ( (v10 & 0x100) != 0 || (v10 & 0x800) != 0 && (*(_DWORD *)(v11 + 6904) & 0x400) != 0 )
      *(_QWORD *)(a1 + 16) |= 0x1000uLL;
    else
      *(_QWORD *)(a1 + 16) |= 0x2000uLL;
  }
  return (unsigned int)v13;
}
