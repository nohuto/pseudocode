/*
 * XREFs of ?DpiInsertEntryToPowerActionQueue@@YAXPEAU_FDO_CONTEXT@@PEAU_DPI_POWER_ACTION@@@Z
 * Callers:
 *     DpiRequestIoPowerState
 * Callees:
 *     <none>
 */

void __fastcall DpiInsertEntryToPowerActionQueue(struct _FDO_CONTEXT *a1, struct _DPI_POWER_ACTION *a2)
{
  struct _FDO_CONTEXT **v4; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 528, &LockHandle);
  v4 = (struct _FDO_CONTEXT **)*((_QWORD *)a1 + 514);
  if ( *v4 != (struct _FDO_CONTEXT *)((char *)a1 + 4104) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a2 = (char *)a1 + 4104;
  *((_QWORD *)a2 + 1) = v4;
  *v4 = a2;
  *((_QWORD *)a1 + 514) = a2;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
