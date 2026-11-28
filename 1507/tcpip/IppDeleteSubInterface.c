/*
 * XREFs of IppDeleteSubInterface @ 0x1C008020C
 * Callers:
 *     IpFlcDeleteSubInterface @ 0x1C007F6F0 (IpFlcDeleteSubInterface.c)
 *     IpFlcAddSubInterface @ 0x1C00892E0 (IpFlcAddSubInterface.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     IppInterfaceBwPersistParameters @ 0x1C00796D0 (IppInterfaceBwPersistParameters.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C00800E8 (IppDeleteNeighborsUnderNSLock.c)
 *     IppDeleteMfes @ 0x1C0080190 (IppDeleteMfes.c)
 *     IppValidatePaths @ 0x1C0082CFC (IppValidatePaths.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C00876A8 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppRecomputeMetric @ 0x1C00876C4 (IppRecomputeMetric.c)
 *     IppNotifyInterfaceChange @ 0x1C00877C4 (IppNotifyInterfaceChange.c)
 *     IppGarbageCollectRoutes @ 0x1C0087B28 (IppGarbageCollectRoutes.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppDeleteSubInterface(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  __int64 v4; // rcx
  _QWORD *v5; // rax
  int v8; // [rsp+20h] [rbp-58h] BYREF
  __int64 v9; // [rsp+28h] [rbp-50h]
  int v10; // [rsp+30h] [rbp-48h]
  int v11; // [rsp+34h] [rbp-44h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v13; // [rsp+50h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)v1;
  RtlAcquireWriteLock(v1 + 376, &v13);
  RtlAcquireWriteLockAtDpcLevel(v1 + 288, &LockHandle);
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(_QWORD **)(a1 + 72);
  if ( *(_QWORD *)(v4 + 8) != a1 + 64 || *v5 != a1 + 64 )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  if ( (*(_BYTE *)(v1 + 393) & 0x20) != 0 )
    IppRecomputeMetric(v1);
  if ( *(_DWORD *)(a1 + 88) == 1 && (*(_DWORD *)(v1 + 32))-- == 1 )
  {
    v8 = 1;
    v10 = 4;
    v11 = 16;
    v9 = v1 + 32;
    IppNotifyInterfaceChange(v1, 1073746026LL, 0LL, &v8);
    IppInterfaceBwPersistParameters(v1);
  }
  IppDeleteNeighborsUnderNSLock((_QWORD *)v1, (_LIST_ENTRY *)a1);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( *(_QWORD *)(v1 + 352) == v1 + 352 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v3 + 120) + 120LL))(v1);
  KeReleaseInStackQueuedSpinLock(&v13);
  IppDeleteMfes(v3, 0LL, (__int64 *)a1);
  IppGarbageCollectRoutes(v3);
  return IppValidatePaths(v3);
}
