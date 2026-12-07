/*
 * XREFs of MiDataVadErrorCleanup
 * Callers:
 *     MiMapViewOfDataSection
 * Callees:
 *     ExFreePoolWithTag
 *     MiDecrementLargeSubsections
 *     MiDereferenceControlArea
 *     MiDereferenceExtendInfo
 *     MiLocateSubsectionNode
 *     MiReleaseVadEventBlocks
 *     MiRemoveSharedCommitNode
 *     MiRemoveViewsFromSectionWithPfn
 *     MiUnlockVad
 *     ObfDereferenceObjectWithTag
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

void __fastcall MiDataVadErrorCleanup(__int64 *a1)
{
  __int64 v1; // rbp
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v4; // rdx
  unsigned __int64 v5; // rsi
  __int64 *v6; // rdi
  __int64 *v7; // rcx
  __int64 v8; // rbx
  void *v9; // rcx
  __int64 *SubsectionNode; // rax

  v1 = *a1;
  CurrentThread = KeGetCurrentThread();
  v4 = a1[17];
  v5 = *(_QWORD *)(*a1 + 88);
  if ( v4 )
  {
    MiUnlockVad((__int64)CurrentThread, v4);
  }
  if ( (a1[7] & 1) != 0 )
  {
    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)CurrentThread, v5);
  }
  v6 = (__int64 *)a1[3];
  if ( (a1[7] & 4) != 0 )
  {
    MiRemoveSharedCommitNode(a1[3], v5, 0);
  }
  if ( (a1[7] & 2) != 0 )
  {
    SubsectionNode = (__int64 *)MiLocateSubsectionNode((__int64)v6, *(_QWORD *)a1[2] - 1LL + *(_QWORD *)(v1 + 32), 0);
    MiDecrementLargeSubsections((__int64 *)a1[10], SubsectionNode);
  }
  v7 = (__int64 *)a1[10];
  if ( v7 )
  {
    MiRemoveViewsFromSectionWithPfn(v7, a1[12], 4);
  }
  MiDereferenceControlArea((unsigned __int64)v6);
  v8 = a1[13];
  if ( v8 )
  {
    if ( *(__int64 *)(v8 + 128) < 0 )
    {
      MiDereferenceExtendInfo(*(_DWORD **)(v8 + 128), v6);
    }
    v9 = *(void **)(v8 + 136);
    if ( v9 )
    {
      ObfDereferenceObjectWithTag(v9, 'cSmM');
    }
    MiReleaseVadEventBlocks(v8);
    ExFreePoolWithTag((PVOID)v8, 0);
  }
}
