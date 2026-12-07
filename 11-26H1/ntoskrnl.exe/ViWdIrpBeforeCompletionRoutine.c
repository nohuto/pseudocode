/*
 * XREFs of ViWdIrpBeforeCompletionRoutine
 * Callers:
 *     IovpCompleteRequest2
 * Callees:
 *     ExFreeToNPagedLookasideList
 *     KeAcquireSpinLockAtDpcLevel
 *     KxReleaseSpinLock
 */

void __fastcall ViWdIrpBeforeCompletionRoutine(__int64 a1)
{
  _QWORD *v1; // rbx
  _QWORD *v3; // rax
  void **v4; // rcx

  v1 = *(_QWORD **)a1;
  if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 16LL) + 67LL) >= *(_BYTE *)(*(_QWORD *)a1 + 29LL) )
  {
    KeAcquireSpinLockAtDpcLevel(&VfWdIrpListLock);
    if ( *((_BYTE *)v1 + 28) )
    {
      v3 = (_QWORD *)*v1;
      if ( *(_QWORD **)(*v1 + 8LL) != v1 || (v4 = (void **)v1[1], *v4 != v1) )
      {
        __fastfail(3u);
      }
      *v4 = v3;
      v3[1] = v4;
      *((_BYTE *)v1 + 28) = 0;
      --ViWdIrpListLength;
    }
    KxReleaseSpinLock(&VfWdIrpListLock);
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&ViWdIrpLookasideList, v1);
    *(_QWORD *)a1 = 0LL;
  }
}
