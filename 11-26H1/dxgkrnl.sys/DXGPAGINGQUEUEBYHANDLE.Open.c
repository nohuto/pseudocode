/*
 * XREFs of ?Open@DXGPAGINGQUEUEBYHANDLE@@QEAAXIPEAVDXGPROCESS@@PEAPEAVDXGPAGINGQUEUE@@_N@Z
 * Callers:
 *     ?DxgkMakeResidentInternal@@YAJPEAUD3DDDI_MAKERESIDENT@@HPEBD@Z
 *     ?DxgkpEscapeVidMmDelayExecution@@YAJPEAVDXGDEVICE@@IIKPEA_K@Z
 *     ?DxgkPinResourcesInternal@@YAJPEAU_D3DKMT_PINRESOURCES@@@Z
 *     DxgkMapGpuVirtualAddress
 *     DxgkReclaimAllocations2
 *     DxgkReserveGpuVirtualAddress
 *     DxgkUpdateAllocationProperty
 * Callees:
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DXGPAGINGQUEUEBYHANDLE::Open(
        DXGPAGINGQUEUEBYHANDLE *this,
        unsigned int a2,
        struct DXGPROCESS *a3,
        struct DXGPAGINGQUEUE **a4,
        bool a5)
{
  unsigned __int64 *v5; // rsi
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // r9d
  unsigned int v13; // eax
  __int64 v14; // r8
  unsigned int v15; // ecx
  int v16; // ecx
  __int64 v17; // rdx
  signed __int64 v18; // rax
  signed __int64 v19; // rtt
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r8

  v5 = (unsigned __int64 *)((char *)a3 + 248);
  if ( a3 != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)a3 + 32) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1510;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          1510LL,
          v20,
          v21,
          0LL,
          2,
          -1,
          L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
          230,
          0,
          0,
          0,
          0);
      }
    }
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx(v5, 0) )
  {
    if ( bTracingEnabled )
    {
      v12 = *((_DWORD *)a3 + 68);
      if ( v12 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v10, (const EVENT_DESCRIPTOR *)"g", v11, v12);
      }
    }
    ExAcquirePushLockSharedEx(v5, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)a3 + 66);
  v13 = (a2 >> 6) & 0xFFFFFF;
  if ( v13 >= *((_DWORD *)a3 + 74) )
  {
    goto LABEL_19;
  }
  v14 = *((_QWORD *)a3 + 35);
  v15 = *(_DWORD *)(v14 + 16LL * v13 + 8);
  if ( a2 >> 30 != ((v15 >> 5) & 3) )
  {
    goto LABEL_19;
  }
  if ( (v15 & 0x2000) != 0 )
  {
    goto LABEL_19;
  }
  v16 = v15 & 0x1F;
  if ( !v16 )
  {
    goto LABEL_19;
  }
  if ( v16 != 10 )
  {
    if ( a5 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(318LL, v22, v23, 0LL, 0, -1, L"Handle type mismatch", 62, 0, 0, 0, 0);
        }
      }
    }
LABEL_19:
    *(_QWORD *)this = 0LL;
    goto LABEL_20;
  }
  v17 = *(_QWORD *)(v14 + 16LL * v13);
  *(_QWORD *)this = v17;
  if ( v17 )
  {
    _m_prefetchw((const void *)(v17 + 64));
    v18 = *(_QWORD *)(v17 + 64);
    while ( v18 )
    {
      v19 = v18;
      v18 = _InterlockedCompareExchange64((volatile signed __int64 *)(v17 + 64), v18 + 1, v18);
      if ( v19 == v18 )
      {
        goto LABEL_20;
      }
    }
    goto LABEL_19;
  }
LABEL_20:
  *a4 = *(struct DXGPAGINGQUEUE **)this;
  _InterlockedDecrement((volatile signed __int32 *)a3 + 66);
  ExReleasePushLockSharedEx(v5, 0);
  KeLeaveCriticalRegion();
}
