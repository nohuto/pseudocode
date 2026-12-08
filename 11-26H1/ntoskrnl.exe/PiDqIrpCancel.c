/*
 * XREFs of PiDqIrpCancel
 * Callers:
 *     <none>
 * Callees:
 *     IofCompleteRequest
 *     KeReleaseQueuedSpinLock
 *     PiDqQueryLock
 *     PiDqQueryUnlock
 */

void __fastcall PiDqIrpCancel(__int64 a1, IRP *a2)
{
  char v3; // si
  _DWORD *FsContext2; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  struct _KLOCK_ENTRIES *v7; // r9

  v3 = 0;
  FsContext2 = a2->Tail.Overlay.CurrentStackLocation->FileObject->FsContext2;
  KeReleaseQueuedSpinLock(7uLL, a2->CancelIrql);
  PiDqQueryLock((__int64)FsContext2, v5, v6, v7);
  if ( *((_QWORD *)FsContext2 + 22) )
  {
    FsContext2[54] &= ~0x10u;
    v3 = 1;
    *((_QWORD *)FsContext2 + 22) = 0LL;
  }
  PiDqQueryUnlock((__int64)FsContext2);
  if ( v3 )
  {
    a2->IoStatus.Information = 0LL;
    a2->IoStatus.Status = STATUS_CANCELLED;
    IofCompleteRequest(a2, 0);
  }
}
