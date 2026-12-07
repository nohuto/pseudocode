/*
 * XREFs of NtfsAttachCorruption_IndexAttribute
 * Callers:
 *     BinarySearchIndex
 *     DeleteFromIndex
 *     DeleteIndexBuffer
 *     FindFirstIndexEntry
 *     FindNextIndexEntry2
 *     InsertSimpleRoot
 *     InsertWithBufferSplit
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsChangeAttributeCompression
 *     NtfsCheckFileRecord
 *     NtfsCleanDirectory
 *     NtfsCleanIndexEntry
 *     NtfsCleanIndexRoot
 *     NtfsDefragFileInternal
 *     NtfsModifyAttributeFlags
 *     NtfsOpenAttributeInExistingFile
 *     NtfsQueryCompressedFileSize
 *     NtfsSetEncryption
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateIndexScbFromAttribute
 *     NtfsUpdateRecordAllocationContext
 *     NtOfsFindLastRecord
 *     PruneIndex
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack
 *     NtfsBuildCorruptionDesc_IndexAttribute
 *     NtfsInitializeCorruptionRecordHeader
 *     NtfsInitializeCorruptionReference
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTestCorruptionLru
 *     NtfsUninitializeCorruptionReference
 */

__int64 __fastcall NtfsAttachCorruption_IndexAttribute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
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
  char v17; // [rsp+30h] [rbp-68h]

  v10 = 2;
  v11 = *(_QWORD *)(a1 + 104);
  v17 = 0;
  v12 = (__int64 *)(a1 + 368);
  if ( a6 && (*(_DWORD *)(a6 + 4) & 0x20100) != 0 || *(_DWORD *)a5 < 0x10u )
  {
    v10 = 2050;
  }
  if ( (*(_DWORD *)(v11 + 4) & 0x10000000) == 0 )
  {
    v10 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
    {
      v10 |= 0x100u;
    }
  }
  if ( (*(_DWORD *)(a1 + 376) & 1) != 0 )
  {
    v13 = -1073741823;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421B22u);
    }
  }
  else
  {
    v13 = NtfsInitializeCorruptionReference(a1 + 368, 0LL, 0, 0, 1);
    if ( v13 >= 0 )
    {
      v17 = 1;
      v13 = NtfsInitializeCorruptionRecordHeader(v12, v10);
      if ( v13 < 0 )
      {
        goto LABEL_17;
      }
      v13 = NtfsBuildCorruptionDesc_IndexAttribute(v12, v14, *a5, a7, a8, Src);
      if ( v13 >= 0 )
      {
        NtfsBuildCorruptionCtx_CallStack(v12, a3, a4 + 1);
        NtfsTestCorruptionLru(v11, (_DWORD **)v12);
      }
    }
  }
  v15 = v17;
LABEL_17:
  if ( v13 < 0 )
  {
    if ( v15 )
    {
      NtfsUninitializeCorruptionReference((__int64)v12);
    }
    if ( (v10 & 0x100) != 0 || (v10 & 0x800) != 0 && (*(_DWORD *)(v11 + 6904) & 0x400) != 0 )
    {
      *(_QWORD *)(a1 + 16) |= 0x1000uLL;
    }
    else
    {
      *(_QWORD *)(a1 + 16) |= 0x2000uLL;
    }
  }
  return (unsigned int)v13;
}
