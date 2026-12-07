/*
 * XREFs of KiActivateWaiterQueueWithThreadLock
 * Callers:
 *     KiCommitThreadWait
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiAcquireKobjectLockSafe
 *     KiActivateWaiterKQueue
 *     KiAttemptFastRemovePriQueue
 *     KiWakePriQueueWaiter
 *     KiWakeQueueWaiter
 */

void __fastcall KiActivateWaiterQueueWithThreadLock(__int64 a1, _BYTE *a2)
{
  ULONG_PTR v2; // rbx
  __int64 v4; // rdx
  char v5; // al
  _QWORD *v6; // rsi
  ULONG_PTR v7; // rdi
  _QWORD *v8; // rax
  _QWORD *v9; // rdi
  __int64 v10; // rsi
  ULONG_PTR v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  _QWORD *v14; // rcx
  __int64 v15; // rax
  LONG *v16; // rsi
  _QWORD *v17; // rax
  _QWORD *v18; // rdi
  __int64 v19; // rsi
  ULONG_PTR v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  int v23; // [rsp+30h] [rbp+8h] BYREF

  v2 = (ULONG_PTR)a2;
  _m_prefetchw(a2);
  if ( (*a2 & 0x7F) == 0x15 )
  {
    v15 = (unsigned __int8)*(_DWORD *)(a1 + 540);
    v4 = 4 * v15 + 536;
    *(_DWORD *)(a1 + 540) = v15 | 0x100;
  }
  else
  {
    v4 = 40LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + v2));
  if ( _interlockedbittestandset((volatile signed __int32 *)v2, 7u) )
  {
    v5 = 0;
  }
  else
  {
    v5 = 1;
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( v5 )
  {
    if ( (*(_BYTE *)v2 & 0x7F) == 0x15 )
    {
      v23 = 0;
      if ( *(_QWORD *)(v2 + 8) == v2 + 8 )
      {
        goto LABEL_9;
      }
      if ( !*(_DWORD *)(v2 + 4) )
      {
        goto LABEL_9;
      }
      v8 = KiAttemptFastRemovePriQueue(v2, (unsigned int *)&v23, -1);
      v9 = v8;
      if ( !v8 )
      {
        goto LABEL_9;
      }
      v10 = v23;
      if ( (unsigned __int8)KiWakePriQueueWaiter((__int64)KeGetCurrentPrcb(), v2, (__int64)v8, v23) )
      {
        goto LABEL_9;
      }
      ++*(_DWORD *)(v2 + 4);
      v11 = v2 + 16 * v10 + 24;
      v12 = *(_QWORD *)v11;
      if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) == v11 )
      {
        *v9 = v12;
        v9[1] = v11;
        *(_QWORD *)(v12 + 8) = v9;
        *(_QWORD *)v11 = v9;
        goto LABEL_9;
      }
    }
    else
    {
      if ( *(_DWORD *)(v2 + 40) >= *(_DWORD *)(v2 + 44) )
      {
        goto LABEL_9;
      }
      v6 = *(_QWORD **)(v2 + 24);
      v7 = v2 + 24;
      if ( v6 == (_QWORD *)(v2 + 24) || *(_QWORD *)(v2 + 8) == v2 + 8 )
      {
        goto LABEL_9;
      }
      v13 = *v6;
      if ( *(_QWORD **)(*v6 + 8LL) == v6 )
      {
        v14 = (_QWORD *)v6[1];
        if ( (_QWORD *)*v14 == v6 )
        {
          *v14 = v13;
          *(_QWORD *)(v13 + 8) = v14;
          *v6 = 0LL;
          if ( KiWakeQueueWaiter((__int64)KeGetCurrentPrcb(), v2, (__int64)v6) )
          {
            --*(_DWORD *)(v2 + 4);
LABEL_9:
            _InterlockedAnd((volatile signed __int32 *)v2, 0xFFFFFF7F);
            return;
          }
          v22 = *(_QWORD *)v7;
          if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) == v7 )
          {
            *v6 = v22;
            v6[1] = v7;
            *(_QWORD *)(v22 + 8) = v6;
            *(_QWORD *)v7 = v6;
            goto LABEL_9;
          }
        }
      }
    }
    goto LABEL_16;
  }
  v16 = &KiObjectRundownLocks[16 * ((v2 >> 4) & 0x3F)];
  ExAcquireSpinLockSharedAtDpcLevel(v16);
  v2 = *(_QWORD *)(a1 + 232);
  if ( v2 )
  {
    KiAcquireKobjectLockSafe(*(volatile signed __int32 **)(a1 + 232));
    if ( !*(_QWORD *)(a1 + 232) )
    {
      _InterlockedAnd((volatile signed __int32 *)v2, 0xFFFFFF7F);
      ExReleaseSpinLockSharedFromDpcLevel(v16);
      return;
    }
  }
  ExReleaseSpinLockSharedFromDpcLevel(v16);
  if ( v2 )
  {
    if ( (*(_BYTE *)v2 & 0x7F) != 0x15 )
    {
      KiActivateWaiterKQueue(v2);
      return;
    }
    v23 = 0;
    if ( *(_QWORD *)(v2 + 8) == v2 + 8 )
    {
      goto LABEL_9;
    }
    if ( !*(_DWORD *)(v2 + 4) )
    {
      goto LABEL_9;
    }
    v17 = KiAttemptFastRemovePriQueue(v2, (unsigned int *)&v23, -1);
    v18 = v17;
    if ( !v17 )
    {
      goto LABEL_9;
    }
    v19 = v23;
    if ( (unsigned __int8)KiWakePriQueueWaiter((__int64)KeGetCurrentPrcb(), v2, (__int64)v17, v23) )
    {
      goto LABEL_9;
    }
    ++*(_DWORD *)(v2 + 4);
    v20 = v2 + 16 * v19 + 24;
    v21 = *(_QWORD *)v20;
    if ( *(_QWORD *)(*(_QWORD *)v20 + 8LL) == v20 )
    {
      *v18 = v21;
      v18[1] = v20;
      *(_QWORD *)(v21 + 8) = v18;
      *(_QWORD *)v20 = v18;
      goto LABEL_9;
    }
LABEL_16:
    __fastfail(3u);
  }
}
