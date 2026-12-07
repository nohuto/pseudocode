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
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v2; // edi
  AutoBoost *v3; // rax
  void *v4; // rdx
  signed __int8 v5; // cf
  AutoBoost *v6; // rbx
  int v7; // ecx
  __int64 v8; // rbx
  _QWORD *Pool2; // rax
  signed __int64 v10; // r8
  ULONG_PTR v11; // rtt
  _QWORD *v13; // rcx

  CurrentThread = KeGetCurrentThread();
  v2 = (a1 + 15) & 0xFFFFFFF0;
  --CurrentThread->KernelApcDisable;
  v3 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140E28800, 0LL);
  v5 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E28800, 0LL);
  v6 = v3;
  if ( v5 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E28800, v3, (struct _KTHREAD *)&qword_140E28800);
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v6, v4);
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  v7 = dword_140E287F0;
  if ( v2 > dword_140E287F0 )
  {
    v8 = 0LL;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, 'sIDW');
    if ( !Pool2 )
    {
      goto LABEL_8;
    }
    v13 = (_QWORD *)qword_140E287E8;
    if ( *(PVOID **)qword_140E287E8 != &WdipSemPool )
    {
      __fastfail(3u);
    }
    Pool2[1] = qword_140E287E8;
    *Pool2 = &WdipSemPool;
    *v13 = Pool2;
    v7 = 4080;
    qword_140E287E8 = (__int64)Pool2;
    qword_140E287F8 = (__int64)(Pool2 + 2);
  }
  v8 = qword_140E287F8;
  qword_140E287F8 += v2;
  dword_140E287F0 = v7 - v2;
LABEL_8:
  _m_prefetchw(&qword_140E28800);
  v10 = qword_140E28800 - 16;
  if ( qword_140E28800 >> 4 <= 1 )
  {
    v10 = 0LL;
  }
  if ( (qword_140E28800 & 2) != 0
    || (v11 = qword_140E28800,
        v11 != _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E28800, v10, qword_140E28800)) )
  {
    ExfReleasePushLock(&qword_140E28800);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E28800);
  KeLeaveCriticalRegion();
  return v8;
}
