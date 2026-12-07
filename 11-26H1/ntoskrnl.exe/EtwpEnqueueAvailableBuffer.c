/*
 * XREFs of EtwpEnqueueAvailableBuffer
 * Callers:
 *     EtwpAllocateFreeBuffers
 *     EtwpCompleteBuffer
 *     EtwpFlushActiveBuffers
 *     EtwpPrepareDirtyBuffer
 *     EtwpRelinquishCompressionTarget
 *     EtwpReserveTraceBuffer
 *     EtwpRotateCompressionTarget
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpBufferQueueRemoveAfter
 *     EtwpInsertPlaceholderBuffer
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     KxWaitForSpinLockAndAcquire
 */

__int64 __fastcall EtwpEnqueueAvailableBuffer(__int64 a1, unsigned int *a2, unsigned int a3)
{
  unsigned int v4; // ecx
  unsigned __int8 CurrentIrql; // r13
  volatile signed __int32 *v8; // rcx
  signed __int64 *v9; // rsi
  signed __int64 v10; // rax
  signed __int64 v11; // rdx
  signed __int64 v12; // rtt
  __int64 result; // rax
  __int64 v14; // rdx
  AutoBoost *v15; // rax
  void *v16; // rdx
  AutoBoost *v17; // rsi
  _QWORD *v18; // rsi
  __int64 v19; // rax
  _QWORD *v20; // r14
  _QWORD *v21; // r15
  _QWORD *v22; // rdx
  _QWORD *v23; // r9
  int v24; // eax
  __int64 v25; // r9
  _QWORD *v26; // rcx

  v4 = *(_DWORD *)(a1 + 4);
  if ( v4 != *a2 )
  {
    KeBugCheckEx(0x11Du, 7uLL, (ULONG_PTR)a2, v4, *a2);
  }
  a2[11] = a3;
  *((_QWORD *)a2 + 3) = _InterlockedIncrement64((volatile signed __int64 *)(a1 + 808));
  if ( *(_DWORD *)(a1 + 300) == 1 )
  {
    CurrentIrql = 0;
    v15 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 696), 0LL);
    v17 = v15;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 696), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 696), v15, (struct _KTHREAD *)(a1 + 696));
    }
    if ( v17 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v17, v16);
      }
      else
      {
        *((_BYTE *)v17 + 10) = 1;
      }
    }
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    v8 = (volatile signed __int32 *)(a1 + 696);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset64(v8, 0LL) )
      {
        KxWaitForSpinLockAndAcquire(v8);
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented(v8);
    }
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x4000000) == 0
    || (v18 = (_QWORD *)(a1 + 56), (v19 = *(_QWORD *)(a1 + 56)) == 0)
    || a3 == 4 )
  {
    *((_QWORD *)a2 + 4) = 0LL;
    **(_QWORD **)(a1 + 48) = a2 + 8;
    *(_QWORD *)(a1 + 48) = a2 + 8;
    goto LABEL_13;
  }
  v20 = (_QWORD *)(a1 + 48);
  if ( a3 )
  {
    v22 = 0LL;
    do
    {
      v23 = (_QWORD *)*v18;
      if ( (!v22 && (v24 = *((_DWORD *)v23 + 3)) != 0 || (v24 = *((_DWORD *)v23 + 3), v24 == 6))
        && (v22 = v18, v24 == 6) )
      {
        EtwpBufferQueueRemoveAfter((_QWORD *)(a1 + 48), (_QWORD **)v18);
        EtwpInsertPlaceholderBuffer((_SLIST_HEADER *)a1, (_SLIST_ENTRY *)(v25 - 32));
        v22 = v18;
      }
      else
      {
        v18 = (_QWORD *)*v18;
      }
    }
    while ( *v18 );
    v26 = a2 + 8;
    if ( v22 )
    {
      *v26 = *v22;
      *v22 = v26;
      if ( v22 != (_QWORD *)*v20 )
      {
        goto LABEL_13;
      }
    }
    else
    {
      *v26 = 0LL;
      *(_QWORD *)*v20 = v26;
    }
    *v20 = v26;
  }
  else
  {
    v21 = a2 + 8;
    *v21 = v19;
    *v18 = v21;
    if ( v18 == (_QWORD *)*v20 )
    {
      *v20 = v21;
    }
  }
LABEL_13:
  v9 = (signed __int64 *)(a1 + 696);
  if ( *(_DWORD *)(a1 + 300) == 1 )
  {
    _m_prefetchw(v9);
    v10 = *v9;
    v11 = *v9 - 16;
    if ( (unsigned __int64)*v9 >> 4 <= 1 )
    {
      v11 = 0LL;
    }
    if ( (v10 & 2) != 0 || (v12 = *v9, v12 != _InterlockedCompareExchange64(v9, v11, v10)) )
    {
      ExfReleasePushLock((_QWORD *)(a1 + 696));
    }
    result = KeAbPostRelease(a1 + 696);
  }
  else
  {
    KxReleaseSpinLock((PKSPIN_LOCK)(a1 + 696));
    if ( KiIrqlFlags )
    {
      LOBYTE(v14) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 228));
  return result;
}
