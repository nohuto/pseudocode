/*
 * XREFs of CcFindPrivateVolumeCacheMap
 * Callers:
 *     CcCreatePrivateVolumeCacheMap
 * Callees:
 *     CcInsertPrivateVolumeCacheMap
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

_QWORD *__fastcall CcFindPrivateVolumeCacheMap(_QWORD *a1, __int64 a2)
{
  char v3; // r12
  volatile __int64 *v4; // rbp
  __int64 v5; // rdi
  _QWORD *v6; // rbx
  _QWORD *v7; // r14
  unsigned __int8 CurrentIrql; // si
  struct _KLOCK_ENTRY *v9; // rdx
  _QWORD *i; // rax
  _QWORD *j; // rcx
  _QWORD *v13; // rdx
  __int64 v14; // rdi
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v18; // [rsp+48h] [rbp-40h] BYREF
  char v19; // [rsp+90h] [rbp+8h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+18h] BYREF

  v3 = 0;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  memset(&v18, 0, sizeof(v18));
  v4 = a1 + 96;
  LockHandle.LockQueue.Lock = a1 + 96;
  v5 = a2;
  v6 = 0LL;
  v20 = 0LL;
  v19 = 0;
  v7 = 0LL;
  LockHandle.LockQueue.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  LockHandle.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v9 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v4, (__int64)&LockHandle);
    if ( v9 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v9);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, a1 + 96);
  }
  for ( i = (_QWORD *)a1[4]; ; i = (_QWORD *)*i )
  {
    if ( i == a1 + 4 )
    {
      goto LABEL_17;
    }
    v6 = i - 72;
    if ( *(i - 70) == v5 )
    {
      break;
    }
  }
  ++*((_DWORD *)i - 143);
  v7 = i - 72;
  if ( i == (_QWORD *)576 )
  {
LABEL_17:
    for ( j = (_QWORD *)a1[14]; ; j = (_QWORD *)*j )
    {
      if ( j == a1 + 14 )
      {
        goto LABEL_13;
      }
      v6 = j - 72;
      v13 = (_QWORD *)*j;
      if ( *(j - 70) == v5 )
      {
        break;
      }
    }
    if ( (_QWORD *)v13[1] != j || (v16 = (_QWORD *)j[1], (_QWORD *)*v16 != j) )
    {
LABEL_23:
      __fastfail(3u);
    }
    *v16 = v13;
    v13[1] = v16;
    ++*((_DWORD *)j - 143);
    v7 = j - 72;
    CcInsertPrivateVolumeCacheMap((__int64)a1, (__int64)(j - 72), &v20, 1, 1, &v19);
    v3 = v19;
  }
LABEL_13:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v3 )
  {
    v14 = v6[5];
    if ( v14 )
    {
      KeAcquireInStackQueuedSpinLock(&CcMasterLock, &v18);
      v15 = *(_QWORD **)(v14 + 224);
      if ( *v15 != v14 + 216 )
      {
        goto LABEL_23;
      }
      v6[75] = v15;
      v6[74] = v14 + 216;
      *v15 = v6 + 74;
      *(_QWORD *)(v14 + 224) = v6 + 74;
      KeReleaseInStackQueuedSpinLock(&v18);
    }
  }
  return v7;
}
