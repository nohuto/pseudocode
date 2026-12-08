/*
 * XREFs of WdipSemAllocatePool
 * Callers:
 *     WdipSemFastAllocate
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall WdipSemAllocatePool(int a1)
{
  struct _KLOCK_ENTRIES *v1; // r9
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v3; // edi
  AutoBoost *v4; // rax
  void *v5; // rdx
  signed __int8 v6; // cf
  AutoBoost *v7; // rbx
  int v8; // ecx
  __int64 v9; // rbx
  _QWORD *Pool2; // rax
  signed __int64 v11; // r8
  ULONG_PTR v12; // rtt
  _QWORD *v14; // rcx

  CurrentThread = KeGetCurrentThread();
  v3 = (a1 + 15) & 0xFFFFFFF0;
  --CurrentThread->KernelApcDisable;
  v4 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E28800, 0LL, 0LL, v1);
  v6 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E28800, 0LL);
  v7 = v4;
  if ( v6 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E28800, v4, (struct _KTHREAD *)&qword_140E28800);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v5);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  v8 = dword_140E287F0;
  if ( v3 > dword_140E287F0 )
  {
    v9 = 0LL;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, 'sIDW');
    if ( !Pool2 )
    {
      goto LABEL_8;
    }
    v14 = (_QWORD *)qword_140E287E8;
    if ( *(PVOID **)qword_140E287E8 != &WdipSemPool )
    {
      __fastfail(3u);
    }
    Pool2[1] = qword_140E287E8;
    *Pool2 = &WdipSemPool;
    *v14 = Pool2;
    v8 = 4080;
    qword_140E287E8 = (__int64)Pool2;
    qword_140E287F8 = (__int64)(Pool2 + 2);
  }
  v9 = qword_140E287F8;
  qword_140E287F8 += v3;
  dword_140E287F0 = v8 - v3;
LABEL_8:
  _m_prefetchw(&qword_140E28800);
  v11 = qword_140E28800 - 16;
  if ( qword_140E28800 >> 4 <= 1 )
  {
    v11 = 0LL;
  }
  if ( (qword_140E28800 & 2) != 0
    || (v12 = qword_140E28800,
        v12 != _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E28800, v11, qword_140E28800)) )
  {
    ExfReleasePushLock((struct _LIST_ENTRY *)&qword_140E28800);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E28800);
  KeLeaveCriticalRegion();
  return v9;
}
