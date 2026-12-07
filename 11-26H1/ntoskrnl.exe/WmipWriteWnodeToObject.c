/*
 * XREFs of WmipWriteWnodeToObject
 * Callers:
 *     WmipProcessEvent
 * Callees:
 *     IofCompleteRequest
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     memmove
 *     WmipClearIrpObjectList
 *     WmipQueueNotification
 */

__int64 __fastcall WmipWriteWnodeToObject(__int64 a1, unsigned int *a2, char a3)
{
  __int64 v6; // rbx
  char v7; // si
  __int64 result; // rax
  unsigned int v9; // edx
  _DWORD *v10; // rcx
  unsigned int v11; // edi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&WmipCancelSpinLock, &LockHandle);
  v6 = *(_QWORD *)(a1 + 72);
  if ( v6 )
  {
    WmipClearIrpObjectList(*(_QWORD *)(a1 + 72));
    v6 &= -(__int64)(_InterlockedExchange64((volatile __int64 *)(v6 + 104), 0LL) != 0);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v7 = 1;
  if ( v6 )
  {
    v9 = *a2;
    v10 = *(_DWORD **)(v6 + 24);
    if ( *a2 > *(_DWORD *)(*(_QWORD *)(v6 + 184) + 8LL) )
    {
      v11 = 56;
      v10[11] = 32;
      *v10 = 56;
      v10[12] = v9;
    }
    else
    {
      v11 = *a2;
      memmove(v10, a2, v9);
      v7 = 0;
    }
    *(_QWORD *)(v6 + 56) = v11;
    *(_DWORD *)(v6 + 48) = 0;
    IofCompleteRequest((PIRP)v6, 0);
  }
  result = 0LL;
  if ( v7 )
  {
    return WmipQueueNotification((_KEVENT *)a1, (char **)(a1 + (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFE0uLL) + 128), a2);
  }
  return result;
}
