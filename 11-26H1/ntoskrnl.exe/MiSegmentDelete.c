/*
 * XREFs of MiSegmentDelete
 * Callers:
 *     MiCheckControlArea
 *     MiDeleteCachedSubsections
 *     MiDestroySection
 * Callees:
 *     DbgUnLoadImageSymbolsUnicode
 *     IoDiskIoAttributionDereference
 *     MiDeletePageFileSectionNodes
 *     MiDeleteSegmentPages
 *     MiDereferenceControlAreaProbe
 *     MiFreeProtoPool
 *     MiGetControlAreaPartition
 *     MiLogSectionCreate
 *     MiPrepareSegmentForDeletion
 *     MiReleaseControlAreaCharges
 *     MiReleaseControlAreaWaiters
 *     MiReturnCrossPartitionSectionCharges
 *     MiUpdateSystemProtoPtesTree
 *     ObfDereferenceObjectWithTag
 */

void __fastcall MiSegmentDelete(__int64 a1)
{
  unsigned int v1; // ebp
  __int64 v3; // r15
  BOOL v4; // r12d
  int v5; // ebx
  __int64 *v6; // r14
  unsigned __int64 v7; // r14
  __int64 v8; // rcx
  volatile signed __int64 *v9; // rsi
  int v10; // ecx
  unsigned int v11; // ebx
  unsigned __int64 v12; // rbx
  __int64 ControlAreaPartition; // rax

  v1 = *(_DWORD *)(a1 + 56);
  v3 = *(_QWORD *)a1;
  v4 = *(_QWORD *)(a1 + 64) != 0LL;
  v5 = *(_DWORD *)(*(_QWORD *)a1 + 12LL);
  v6 = MiPrepareSegmentForDeletion(a1);
  if ( (v1 & 0x80) != 0 )
  {
    if ( (v5 & 0x800) != 0 )
    {
      DbgUnLoadImageSymbolsUnicode(
        (PCUNICODE_STRING)((*(_QWORD *)(a1 + 64) & 0xFFFFFFFFFFFFFFF0uLL) + 88),
        *(_QWORD *)(v3 + 32),
        (__int64)KeGetCurrentThread()->ApcState.Process);
    }
    MiReleaseControlAreaWaiters(v6);
  }
  else if ( (DWORD1(PerfGlobalGroupMask) & 0x400001) != 0 )
  {
    MiLogSectionCreate((__int64 *)a1, 0);
  }
  MiDeleteSegmentPages(a1);
  v7 = MiReleaseControlAreaCharges(a1, 0LL);
  if ( (v1 & 0x80) != 0 )
  {
    v8 = _InterlockedExchange64((volatile __int64 *)(a1 + 64), 0LL);
    v9 = (volatile signed __int64 *)(v8 & 0xFFFFFFFFFFFFFFF0uLL);
    if ( (v8 & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
    {
      v10 = v8 & 0xF;
      if ( v10 )
      {
        _InterlockedAdd64(v9 - 6, -v10);
      }
    }
    v11 = v1 >> 5;
    if ( (v1 & 0x20) != 0 )
    {
      MiUpdateSystemProtoPtesTree((_QWORD *)(*(_QWORD *)(a1 + 96) & 0xFFFFFFFFFFFFFFF8uLL), 0);
      MiGetControlAreaPartition(a1);
      MiFreeProtoPool(*(PVOID *)(v3 + 64), 8LL * *(unsigned int *)(v3 + 8));
    }
  }
  else
  {
    v11 = v1 >> 5;
    MiDeletePageFileSectionNodes(a1);
    v9 = 0LL;
  }
  if ( v7 )
  {
    ControlAreaPartition = MiGetControlAreaPartition(a1);
    MiReturnCrossPartitionSectionCharges(ControlAreaPartition, v4, v7);
  }
  if ( (v11 & 1) == 0 && (v1 & 0x80u) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 120) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  else
  {
    v12 = 0LL;
  }
  MiDereferenceControlAreaProbe(a1, 0);
  if ( v9 )
  {
    ObfDereferenceObjectWithTag((PVOID)v9, 'CSmM');
  }
  if ( v12 )
  {
    IoDiskIoAttributionDereference(v12);
  }
}
