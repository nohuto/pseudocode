/*
 * XREFs of IppDeleteSubInterface @ 0x14011D6B4
 * Callers:
 *     IpFlcAddSubInterface @ 0x14011D080 (IpFlcAddSubInterface.c)
 *     IpFlcDeleteSubInterface @ 0x14011D680 (IpFlcDeleteSubInterface.c)
 * Callees:
 *     IppRecomputeMetric @ 0x140022768 (IppRecomputeMetric.c)
 *     IppNotifyInterfaceChange @ 0x14002289C (IppNotifyInterfaceChange.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x14004D08C (IppDeleteNeighborsUnderNSLock.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x140092ED0 (RtlAcquireWriteLockAtDpcLevel.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     IppDeleteMfes @ 0x1400CECEC (IppDeleteMfes.c)
 *     IppGarbageCollectPaths @ 0x1400CEF50 (IppGarbageCollectPaths.c)
 *     IppGarbageCollectRoutes @ 0x1400CF13C (IppGarbageCollectRoutes.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x14010F504 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     IppInterfaceBwPersistParameters @ 0x14012AA88 (IppInterfaceBwPersistParameters.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall IppDeleteSubInterface(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  __int64 v4; // rcx
  _QWORD *v5; // rax
  _QWORD v7[2]; // [rsp+40h] [rbp-19h] BYREF
  int v8; // [rsp+50h] [rbp-9h]
  int v9; // [rsp+54h] [rbp-5h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-1h] BYREF
  struct _KLOCK_QUEUE_HANDLE v11; // [rsp+70h] [rbp+17h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)v1;
  memset(&v11, 0, sizeof(v11));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (byte_140236822 & 4) != 0 )
    McTemplateK0qqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_SUBINTERFACE_DELETION,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 24),
      *(_DWORD *)(v1 + 8),
      *(_DWORD *)v3,
      *(unsigned __int16 *)(*(_QWORD *)(v3 + 40) + 28LL),
      0);
  RtlAcquireWriteLock(v1 + 376, &v11);
  RtlAcquireWriteLockAtDpcLevel(v1 + 296, &LockHandle);
  v4 = *(_QWORD *)(a1 + 72);
  if ( *(_QWORD *)(v4 + 8) != a1 + 72 || (v5 = *(_QWORD **)(a1 + 80), *v5 != a1 + 72) )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  if ( (*(_BYTE *)(v1 + 393) & 0x20) != 0 )
    IppRecomputeMetric(v1);
  if ( *(_DWORD *)(a1 + 96) == 1 && (*(_DWORD *)(v1 + 40))-- == 1 )
  {
    v7[1] = v1 + 40;
    v7[0] = 1LL;
    v8 = 4;
    v9 = 16;
    IppNotifyInterfaceChange(v1, 1073746026, 0, (__int64)v7, 11);
    IppInterfaceBwPersistParameters(v1);
  }
  IppDeleteNeighborsUnderNSLock((__int64 *)v1, a1);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( *(_QWORD *)(v1 + 352) == v1 + 352 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v3 + 40) + 112LL))(v1);
  KeReleaseInStackQueuedSpinLock(&v11);
  IppDeleteMfes(v3, 0LL, a1);
  IppGarbageCollectRoutes(v3);
  IppGarbageCollectPaths(v3);
}
