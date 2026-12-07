/*
 * XREFs of ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGSYNCOBJECT@@$1?AcquireSyncObjectMutex@@YAXPEAV1@@Z$1?ReleaseSyncObjectMutex@@YAX0@Z$01@@QEAA@PEAPEAVDXGSYNCOBJECT@@IEE@Z
 * Callers:
 *     ?SignalSynchronizationObjectFromCpu@@YAJPEAU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMCPU@@PEAVDXGPROCESS@@PEAVDXGDEVICE@@@Z
 *     ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 *     ?SubmitSignalSyncObjectsToHwQueue@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_KPEAVDXGPROCESS@@_N4@Z
 * Callees:
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>::DXGPOINTERARRAYORDEREDACQUIRE<DXGSYNCOBJECT,&void AcquireSyncObjectMutex(DXGSYNCOBJECT *),&void ReleaseSyncObjectMutex(DXGSYNCOBJECT *),2>(
        __int64 a1,
        const void *a2,
        unsigned int a3)
{
  unsigned int v3; // edi
  PVOID Pool2; // rax
  unsigned __int64 i; // rsi
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // r9d
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8

  v3 = a3;
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  if ( a3 <= 2 )
  {
    Pool2 = (PVOID)(a1 + 8);
    *(_QWORD *)a1 = a1 + 8;
    if ( a3 )
    {
      memset((void *)(a1 + 8), 0, 8LL * a3);
      Pool2 = *(PVOID *)a1;
    }
    goto LABEL_4;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / a3 >= 8 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * a3, 'KgxD');
    *(_QWORD *)a1 = Pool2;
LABEL_4:
    *(_DWORD *)(a1 + 24) = v3;
    goto LABEL_5;
  }
  Pool2 = 0LL;
  v3 = 0;
LABEL_5:
  *(_WORD *)(a1 + 32) = 1;
  if ( Pool2 )
  {
    memmove(Pool2, a2, 8LL * v3);
    qsort(*(void **)a1, *(unsigned int *)(a1 + 24), 8uLL, DxgkComparePointers);
    for ( i = 0LL; i < *(unsigned int *)(a1 + 24); ++i )
    {
      v8 = *(_QWORD *)(*(_QWORD *)a1 + 8 * i);
      KeEnterCriticalRegion();
      if ( *(struct _KTHREAD **)(v8 + 56) == KeGetCurrentThread() )
      {
        if ( *(int *)(v8 + 64) <= 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 504;
          if ( bTracingEnabled )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
            {
              McTemplateK0zqqzxxxxx_EtwWriteTransfer(
                v20,
                v19,
                v21,
                0LL,
                2,
                -1,
                L"m_OwnerAcquireCount > 0",
                248,
                0,
                0,
                0,
                0);
            }
          }
        }
        ++*(_DWORD *)(v8 + 64);
      }
      else
      {
        if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v8 + 40), 0) )
        {
          if ( bTracingEnabled )
          {
            v11 = *(_DWORD *)(v8 + 68);
            if ( v11 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v9, (const EVENT_DESCRIPTOR *)"g", v10, v11);
            }
          }
          _InterlockedIncrement64((volatile signed __int64 *)(v8 + 48));
          ExAcquirePushLockExclusiveEx((PULONG_PTR)(v8 + 40), 0);
        }
        if ( *(_QWORD *)(v8 + 56) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 530;
          if ( bTracingEnabled )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
            {
              McTemplateK0zqqzxxxxx_EtwWriteTransfer(
                v13,
                v12,
                v14,
                0LL,
                2,
                -1,
                L"NULL == m_OwningThread",
                18,
                0,
                0,
                0,
                0);
            }
          }
        }
        if ( *(_DWORD *)(v8 + 64) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 531;
          if ( bTracingEnabled )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
            {
              McTemplateK0zqqzxxxxx_EtwWriteTransfer(
                v16,
                v15,
                v17,
                0LL,
                2,
                -1,
                L"0 == m_OwnerAcquireCount",
                19,
                0,
                0,
                0,
                0);
            }
          }
        }
        *(_QWORD *)(v8 + 56) = KeGetCurrentThread();
        *(_DWORD *)(v8 + 64) = 1;
      }
    }
    *(_WORD *)(a1 + 32) = 256;
  }
  return a1;
}
