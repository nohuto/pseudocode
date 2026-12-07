/*
 * XREFs of ExpFastResourceLegacyRelease
 * Callers:
 *     ExReleaseResourceForThreadLite
 * Callees:
 *     ExFreePoolWithTag
 *     ExReleaseFastResource
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall ExpFastResourceLegacyRelease(_QWORD *BugCheckParameter2)
{
  struct _KTHREAD *CurrentThread; // rbp
  unsigned __int8 CurrentIrql; // di
  __int64 i; // rbx
  char v5; // cl
  char v6; // al
  char v7; // bp

  CurrentThread = KeGetCurrentThread();
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (*BugCheckParameter2 & 1LL) == 0 || (struct _KTHREAD *)BugCheckParameter2[10] != CurrentThread )
  {
    for ( i = (__int64)CurrentThread[1].WaitBlock[3].SparePtr;
          (unsigned __int64 *)i != &CurrentThread[1].LastXStateSaveDebugInfo;
          i = *(_QWORD *)i )
    {
      v5 = *(_BYTE *)(i + 37);
      if ( (v5 & 2) == 0 && *(_QWORD **)(i + 24) == BugCheckParameter2 && (v5 & 1) != 0 )
      {
        goto LABEL_8;
      }
    }
LABEL_9:
    KeBugCheckEx(0xE3u, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)CurrentThread, 0LL, 0LL);
  }
  i = (__int64)(BugCheckParameter2 + 8);
LABEL_8:
  if ( !i )
  {
    goto LABEL_9;
  }
  v6 = *(_BYTE *)(i + 37);
  if ( (v6 & 2) != 0 )
  {
    v7 = 0;
  }
  else
  {
    v7 = 1;
    *(_BYTE *)(i + 37) = v6 & 0xFE;
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  ExReleaseFastResource(BugCheckParameter2, (__int64 *)i);
  if ( v7 )
  {
    ExFreePoolWithTag((PVOID)i, 0);
  }
}
