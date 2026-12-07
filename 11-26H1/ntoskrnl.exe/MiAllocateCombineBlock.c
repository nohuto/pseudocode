/*
 * XREFs of MiAllocateCombineBlock
 * Callers:
 *     MiSharePagePrepare
 *     MmInitializeImageViewExtensionCfg
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiAllocateProtoPool
 *     MiFreeProtoPool
 *     MiInsertNewCombineBlocks
 */

unsigned __int64 __fastcall MiAllocateCombineBlock(__int64 a1)
{
  LONG *v1; // rsi
  KIRQL v3; // al
  _QWORD *v4; // rcx
  KIRQL v5; // dl
  unsigned __int64 inserted; // rbx
  __int64 v7; // rax
  ULONG_PTR ProtoPool; // rax
  void *v10; // rsi

  v1 = (LONG *)(a1 + 88);
  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 88));
  v4 = (_QWORD *)(a1 + 72);
  v5 = v3;
  inserted = *(_QWORD *)(a1 + 72);
  if ( inserted == a1 + 72 )
  {
    inserted = 0LL;
  }
  else
  {
    if ( *(_QWORD **)(inserted + 8) != v4
      || (v7 = *(_QWORD *)inserted, *(_QWORD *)(*(_QWORD *)inserted + 8LL) != inserted) )
    {
      __fastfail(3u);
    }
    *v4 = v7;
    *(_QWORD *)(v7 + 8) = v4;
    ++*(_DWORD *)((inserted & 0xFFFFFFFFFFFFF000uLL) + 8);
  }
  if ( v5 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v1);
  }
  else
  {
    ExReleaseSpinLockExclusive(v1, v5);
  }
  if ( inserted )
  {
    goto LABEL_8;
  }
  ProtoPool = MiAllocateProtoPool(64LL, 0x1000uLL, 1836405581LL);
  v10 = (void *)ProtoPool;
  if ( ProtoPool )
  {
    *(_DWORD *)(ProtoPool + 8) = 1;
    *(_QWORD *)(ProtoPool + 16) = a1;
    inserted = (unsigned __int64)MiInsertNewCombineBlocks(a1, (_QWORD *)(ProtoPool + 72));
    if ( inserted )
    {
LABEL_8:
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 388));
      return inserted;
    }
    MiFreeProtoPool(v10, 4096LL);
  }
  return 0LL;
}
