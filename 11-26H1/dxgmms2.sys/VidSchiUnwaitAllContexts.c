/*
 * XREFs of VidSchiUnwaitAllContexts
 * Callers:
 *     VidSchFlushAdapter
 *     VidSchiReportHwHang
 * Callees:
 *     ?VidSchiUnwaitAllContextsInList@@YAXPEAU_LIST_ENTRY@@@Z
 */

LONG __fastcall VidSchiUnwaitAllContexts(__int64 a1)
{
  __int64 i; // rsi
  struct _LIST_ENTRY **v3; // rbx
  struct _LIST_ENTRY *v4; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 2016), &LockHandle);
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 92); i = (unsigned int)(i + 1) )
  {
    v3 = *(struct _LIST_ENTRY ***)(a1 + 696);
    if ( (unsigned int)i < *(_DWORD *)(a1 + 768) )
    {
      v3 += i;
    }
    v4 = *v3;
    VidSchiUnwaitAllContextsInList(v4 + 172);
    VidSchiUnwaitAllContextsInList(v4 + 169);
    VidSchiUnwaitAllContextsInList(v4 + 171);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  *(_QWORD *)(a1 + 1496) = SharedUserData.TickCountQuad;
  return KeSetEvent((PRKEVENT)(a1 + 1464), 0, 0);
}
