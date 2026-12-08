/*
 * XREFs of PopIrpWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireFastMutex
 *     ExFreeToNPagedLookasideList
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseGuardedMutex
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseSemaphore
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     ObfDereferenceObjectWithTag
 *     PoDeviceAcquireIrp
 *     PopFxGetDeviceDStateReason
 *     PopPepDeviceDState
 *     PsTerminateSystemThread
 */

NTSTATUS __fastcall PopIrpWorker(_KSEMAPHORE **Entry)
{
  _KSEMAPHORE *v2; // rcx
  LARGE_INTEGER *Timeout; // r15
  unsigned __int8 CurrentIrql; // r14
  int v5; // edx
  __int64 v6; // rax
  __int64 v7; // rcx
  char v8; // bl
  __int64 v10; // rdi
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rdx
  ULONG_PTR v14; // rsi
  _DWORD *v15; // rbx
  int v16; // edx
  __int64 v17; // r10
  __int64 v18; // rax
  __int64 v19; // r11
  __int64 v20; // rcx
  int DeviceDStateReason; // eax
  int v22; // r9d
  __int64 v23; // r10
  __int64 v24; // r11
  int v25; // ecx
  char v26; // di
  unsigned __int8 v27; // al
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-39h] BYREF
  __int128 v29; // [rsp+48h] [rbp-21h] BYREF
  __m256i v30; // [rsp+58h] [rbp-11h]
  LARGE_INTEGER v31; // [rsp+D0h] [rbp+67h] BYREF

  v31.QuadPart = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v29 = 0LL;
  *(_OWORD *)&v30.m256i_u64[2] = 0LL;
  *(_OWORD *)v30.m256i_i8 = (unsigned __int64)KeGetCurrentThread();
  if ( Entry )
  {
    v2 = *Entry;
    if ( v2 )
    {
      KeReleaseSemaphore(v2, 0, 1, 0);
    }
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&PopDynamicIrpWorkerLookaside, Entry);
    v31.QuadPart = -100000000LL;
    Timeout = &v31;
    v30.m256i_i8[24] = 0;
  }
  else
  {
    Timeout = 0LL;
    v30.m256i_i8[24] = 1;
  }
  ExAcquireFastMutex(&PopIrpWorkerMutex);
  --PopIrpWorkerPendingCount;
  ++PopIrpWorkerCount;
  if ( *(__int64 **)qword_140F0E398 != &PopIrpThreadList )
  {
LABEL_57:
    __fastfail(3u);
  }
  *(_QWORD *)&v29 = &PopIrpThreadList;
  CurrentIrql = 0;
  *((_QWORD *)&v29 + 1) = qword_140F0E398;
  *(_QWORD *)qword_140F0E398 = &v29;
  qword_140F0E398 = (__int64)&v29;
LABEL_8:
  KeReleaseGuardedMutex(&PopIrpWorkerMutex);
  do
  {
    if ( KeWaitForSingleObject(&PopIrpWorkerSemaphore, Executive, 0, 0, Timeout) != STATUS_TIMEOUT )
    {
      KeAcquireInStackQueuedSpinLock(&PopIrpLock, &LockHandle);
      v10 = PopIrpWorkerList;
      PopIrpLockThread = (__int64)KeGetCurrentThread();
      if ( *(__int64 **)(PopIrpWorkerList + 8) != &PopIrpWorkerList )
      {
        goto LABEL_57;
      }
      v11 = *(_QWORD *)PopIrpWorkerList;
      if ( *(_QWORD *)(*(_QWORD *)PopIrpWorkerList + 8LL) != PopIrpWorkerList )
      {
        goto LABEL_57;
      }
      PopIrpWorkerList = *(_QWORD *)PopIrpWorkerList;
      *(_QWORD *)(v11 + 8) = &PopIrpWorkerList;
      PopIrpLockThread = 0LL;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ExAcquireFastMutex(&PopIrpWorkerMutex);
      v12 = ++PopIrpWorkerInFlightCount;
      if ( PopCreateIrpWorkerAllowed
        && v12 == PopIrpWorkerCount
        && (unsigned int)PopIrpWorkerCount < 0xF
        && !PopIrpWorkerPendingCount
        && !PopIrpWorkerRequested )
      {
        PopIrpWorkerRequested = 1;
        KeSetEvent(&PopIrpWorkerControlEvent, 0, 0);
      }
      KeReleaseGuardedMutex(&PopIrpWorkerMutex);
      v13 = *(_QWORD *)(v10 + 16);
      v14 = v10 - 168;
      v15 = *(_DWORD **)(v13 + 40);
      PoDeviceAcquireIrp((PIRP)(v10 - 168), *(_BYTE *)(v13 + 1), (__int64)v15);
      v17 = *(_QWORD *)(v10 + 72LL * *(char *)(v10 - 102) + 32);
      if ( *(_BYTE *)(v17 + 184) == 2 && *(_DWORD *)(v17 + 188) == 1 && *(_DWORD **)(v17 + 32) == v15 )
      {
        v18 = *(_QWORD *)(v17 + 24);
        v19 = *(_QWORD *)(v17 + 200);
        v20 = v18 ? *(_QWORD *)(*(_QWORD *)(v18 + 312) + 40LL) : 0LL;
        *(_DWORD *)(v20 + 156) = *(_DWORD *)(v17 + 192);
        if ( v19 )
        {
          DeviceDStateReason = PopFxGetDeviceDStateReason(v19);
          *(_DWORD *)(v23 + 280) = DeviceDStateReason;
          *(_BYTE *)(v23 + 208) = 0;
          if ( DeviceDStateReason == 1 )
          {
            *(_BYTE *)(v23 + 208) = 1;
          }
          v25 = *(_DWORD *)(v23 + 192);
          *(_BYTE *)(v23 + 209) = v25 != v22;
          if ( v25 != v22 )
          {
            if ( v25 == 1 )
            {
              _InterlockedOr((volatile signed __int32 *)(v24 + 32), 2u);
            }
            else if ( (*(_DWORD *)(v24 + 864) & 1) == 0 )
            {
              _InterlockedOr((volatile signed __int32 *)(v24 + 32), 0x800u);
            }
            PopPepDeviceDState(*(_QWORD *)(v24 + 56), *(_DWORD *)(v23 + 192), 0, *(_DWORD *)(v23 + 280));
          }
        }
      }
      v30.m256i_i64[1] = v10 - 168;
      v26 = 0;
      v30.m256i_i64[2] = (__int64)v15;
      if ( (v15[12] & 0x2000) == 0 && v14 == PopInrushIrp )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v16) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v16);
        }
        v26 = 1;
      }
      guard_dispatch_icall_no_overrides((__int64)v15, v14);
      v27 = KeGetCurrentIrql();
      if ( v26 )
      {
        if ( v27 != 2 )
        {
          KeBugCheckEx(0xA0u, 0x902uLL, (ULONG_PTR)v15, v14, KeGetCurrentIrql());
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      else if ( v27 )
      {
        KeBugCheckEx(0xA0u, 0x902uLL, (ULONG_PTR)v15, v14, KeGetCurrentIrql());
      }
      if ( KeGetCurrentThread()->WaitBlock[3].SpareLong )
      {
        KeBugCheckEx(0xA0u, 0x901uLL, (ULONG_PTR)v15, v14, KeGetCurrentThread()->CombinedApcDisable);
      }
      *(_OWORD *)&v30.m256i_u64[1] = 0LL;
      ObfDereferenceObjectWithTag(v15, 'rIoP');
      ExAcquireFastMutex(&PopIrpWorkerMutex);
      --PopIrpWorkerInFlightCount;
      goto LABEL_8;
    }
    ExAcquireFastMutex(&PopIrpWorkerMutex);
    if ( PopCreateIrpWorkerAllowed
      && ((v5 = PopIrpWorkerCount - 1, PopIrpWorkerInFlightCount != PopIrpWorkerCount - 1) || PopIrpWorkerPendingCount) )
    {
      v6 = v29;
      if ( *(__int128 **)(v29 + 8) != &v29 )
      {
        goto LABEL_57;
      }
      v7 = *((_QWORD *)&v29 + 1);
      if ( **((__int128 ***)&v29 + 1) != &v29 )
      {
        goto LABEL_57;
      }
      **((_QWORD **)&v29 + 1) = v29;
      v8 = 0;
      *(_QWORD *)(v6 + 8) = v7;
      PopIrpWorkerCount = v5;
    }
    else
    {
      v8 = 1;
    }
    KeReleaseGuardedMutex(&PopIrpWorkerMutex);
  }
  while ( v8 );
  return PsTerminateSystemThread(0);
}
