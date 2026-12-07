/*
 * XREFs of KeQuerySchedulingGroupHistory
 * Callers:
 *     PspQueryRateControlHistory
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeQueryPerformanceCounter
 *     KeReleaseInStackQueuedSpinLock
 */

void __fastcall KeQuerySchedulingGroupHistory(__int64 a1, _QWORD *a2, _DWORD *a3, _DWORD *a4)
{
  unsigned int v8; // r9d
  unsigned int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rax
  LARGE_INTEGER v12; // rax
  unsigned __int64 v13; // r8
  LARGE_INTEGER v14; // rcx
  unsigned __int64 v15; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+70h] [rbp+8h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&KiSchedulingGroupLock, &LockHandle);
  v8 = KeNumberProcessors_0;
  *a2 = 0LL;
  if ( v8 )
  {
    v9 = 0;
    v10 = 0LL;
    do
    {
      v11 = v9++;
      v10 |= *(_QWORD *)(464 * v11 + a1 + 176);
    }
    while ( v9 < v8 );
    *a2 = v10;
  }
  *a3 = PsDfssGenerationLengthMS;
  v12 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v13 = (unsigned int)*a3;
  v14 = v12;
  v15 = 1000 * (v12.QuadPart - *(_QWORD *)(a1 + 24));
  *(LARGE_INTEGER *)(a1 + 24) = v14;
  *a4 = v15 / PerformanceFrequency.QuadPart / v13;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
