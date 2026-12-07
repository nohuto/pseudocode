/*
 * XREFs of DpiFdoHandleQueryConnectionChange
 * Callers:
 *     DpiDxgkDdiQueryConnectionChange
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiFdoHandleQueryConnectionChange(__int64 a1, _OWORD *a2)
{
  char *v4; // rax
  char *v5; // rbx
  _QWORD *v6; // rcx
  unsigned int v7; // edi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 3624), &LockHandle);
  v4 = (char *)(a1 + 3632);
  v5 = *(char **)(a1 + 3632);
  if ( v5 == v4 )
  {
    v5 = 0LL;
    v7 = 255;
  }
  else
  {
    if ( *((char **)v5 + 1) != v4 || (v6 = *(_QWORD **)v5, *(char **)(*(_QWORD *)v5 + 8LL) != v5) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v4 = v6;
    v6[1] = v4;
    *a2 = *(_OWORD *)(v5 + 24);
    a2[1] = *(_OWORD *)(v5 + 40);
    a2[2] = *(_OWORD *)(v5 + 56);
    a2[3] = *(_OWORD *)(v5 + 72);
    v7 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v5 )
  {
    ExFreeToNPagedLookasideList(&Lookaside, v5);
  }
  return v7;
}
