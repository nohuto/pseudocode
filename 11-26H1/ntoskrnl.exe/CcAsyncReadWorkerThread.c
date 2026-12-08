/*
 * XREFs of CcAsyncReadWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     CcAsyncReadWorker
 *     CcDereferencePartitionAndPrivateVolumeCacheMap
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

void __fastcall CcAsyncReadWorkerThread(__int64 a1)
{
  __int64 v2; // r14
  __int64 v3; // rbp
  unsigned __int64 *v4; // rdi
  __int64 v5; // r12
  _QWORD *v6; // r13
  __int64 v7; // rbx
  __int64 v8; // r15
  struct _KLOCK_ENTRIES *v9; // r9
  AutoBoost *v10; // rax
  AutoBoost *v11; // rbx
  __int64 *v12; // rax
  signed __int64 v13; // rax
  signed __int64 v14; // r8
  unsigned __int64 v15; // rtt

  v2 = *(_QWORD *)(a1 + 64);
  v3 = *(_QWORD *)(a1 + 56);
  v4 = (unsigned __int64 *)(v2 + 1160);
  if ( !CcEnablePerVolumeLazyWriter )
  {
    v4 = (unsigned __int64 *)(v3 + 1224);
  }
  if ( *(_DWORD *)(a1 + 32) == 3 )
  {
    v5 = *(unsigned int *)(a1 + 36);
    v6 = *(_QWORD **)(a1 + 72);
    v7 = v6[35] + 404 * v5;
    v8 = v6[29] + 16 * v5;
    *(_DWORD *)(v7 + 4LL * *(unsigned int *)(a1 + 40)) = 0;
    CcAsyncReadWorker((_DWORD *)a1);
    *(_DWORD *)(v7 + 4LL * *(unsigned int *)(a1 + 40)) = -1;
    v10 = (AutoBoost *)KeAbPreAcquire((__int64)v4, 0LL, 0LL, v9);
    v11 = v10;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v4, v10, (struct _KTHREAD *)v4);
    }
    if ( v11 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *((_BYTE *)v11 + 33) |= 2u;
      }
      else
      {
        *((_BYTE *)v11 + 10) = 1;
      }
    }
    v12 = *(__int64 **)(v8 + 8);
    if ( *v12 != v8 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)a1 = v8;
    *(_QWORD *)(a1 + 8) = v12;
    *v12 = a1;
    *(_QWORD *)(v8 + 8) = a1;
    --*(_DWORD *)(v6[30] + 4 * v5);
    _m_prefetchw(v4);
    v13 = *v4;
    v14 = *v4 - 16;
    if ( *v4 >> 4 <= 1 )
    {
      v14 = 0LL;
    }
    if ( (v13 & 2) != 0 || (v15 = *v4, v15 != _InterlockedCompareExchange64((volatile signed __int64 *)v4, v14, v13)) )
    {
      ExfReleasePushLock((struct _LIST_ENTRY *)v4);
    }
    KeAbPostRelease((ULONG_PTR)v4);
    CcDereferencePartitionAndPrivateVolumeCacheMap(v3, v2);
  }
}
