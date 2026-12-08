/*
 * XREFs of IopReplaceCompletionPort
 * Callers:
 *     NtSetInformationFile
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall IopReplaceCompletionPort(PFILE_OBJECT a1, void *a2, __int64 a3)
{
  KSPIN_LOCK *p_IrpListLock; // rbp
  unsigned int v7; // edi
  KIRQL v8; // al
  PIO_COMPLETION_CONTEXT CompletionContext; // rcx
  KIRQL v10; // r14

  p_IrpListLock = &a1->IrpListLock;
  v7 = -1073741823;
  v8 = KeAcquireSpinLockRaiseToDpc(&a1->IrpListLock);
  CompletionContext = a1->CompletionContext;
  v10 = v8;
  if ( CompletionContext && a1->IrpList.Flink == &a1->IrpList && !CompletionContext[1].Port )
  {
    ObfDereferenceObjectWithTag(CompletionContext->Port, 'tlfD');
    a1->Flags &= 0xF1FFFFFF;
    if ( a2 )
    {
      ObfReferenceObjectWithTag(a2, 'tlfD');
      a1->CompletionContext->Port = a2;
      a1->CompletionContext->Key = (PVOID)a3;
    }
    else
    {
      ExFreePoolWithTag(a1->CompletionContext, 0);
      a1->CompletionContext = 0LL;
    }
    v7 = 0;
  }
  KeReleaseSpinLock(p_IrpListLock, v10);
  return v7;
}
