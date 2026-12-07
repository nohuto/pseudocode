/*
 * XREFs of WfpAleRequestEndpointDeleteNotification
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleAcquireEndpointContextFromHandle
 *     WfpAleDecrementWaitRef
 *     WfpPoolAllocNonPaged
 *     WfpReportSysErrorAsNtStatus
 *     WfpStringCchCopyA
 *     WPP_SF_sd
 */

__int64 __fastcall WfpAleRequestEndpointDeleteNotification(
        PVOID Object,
        _LIST_ENTRY *Signature,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  int v8; // eax
  PKSPIN_LOCK v9; // rbx
  int v10; // edi
  __int64 v11; // rsi
  __int64 v12; // rcx
  _QWORD *Pool2; // rdi
  PKSPIN_LOCK v14; // rbp
  __int64 v15; // r14
  char v16; // cl
  void *v17; // rbp
  __int64 v19; // rax
  KSPIN_LOCK v20; // rax
  PKSPIN_LOCK SpinLock; // [rsp+30h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-30h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  SpinLock = 0LL;
  v8 = WfpAleAcquireEndpointContextFromHandle(Signature, &SpinLock);
  v9 = SpinLock;
  v10 = v8;
  if ( v8 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
        "WfpAleAcquireEndpointContextFromHandle",
        v8);
    }
    LODWORD(v11) = v10;
  }
  else
  {
    v11 = 0LL;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'NDlA');
    if ( !Pool2 )
    {
      v11 = WfpReportSysErrorAsNtStatus(v12, "ExAllocatePool2", -1073741801);
    }
    if ( v11 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xFu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "WfpPoolAllocNonPaged",
          v11);
      }
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
    }
    else
    {
      ObfReferenceObject(Object);
      Pool2[1] = Object;
      Pool2[2] = a3;
      Pool2[3] = a4;
      SpinLock = 0LL;
      v14 = 0LL;
      Pool2[4] = _InterlockedIncrement64(&deleteNotificationIdSeed);
      v15 = 0LL;
      if ( gAleDebugEnabled )
      {
        v19 = WfpPoolAllocNonPaged(0x28uLL, 'LelA', &SpinLock);
        v14 = SpinLock;
        v15 = v19;
        if ( !v19 )
        {
          WfpStringCchCopyA("WfpAleRequestEndpointDeleteNotification", 0x28uLL, SpinLock);
        }
      }
      KeAcquireInStackQueuedSpinLock(v9, &LockHandle);
      while ( *((_DWORD *)v9 + 2) )
      {
        ;
      }
      v16 = gAleDebugEnabled;
      v9[2] = (KSPIN_LOCK)KeGetCurrentThread();
      if ( v16 == 1 && !v15 )
      {
        v9[3] = (KSPIN_LOCK)v14;
      }
      v17 = 0LL;
      *Pool2 = v9[78];
      v9[78] = (KSPIN_LOCK)Pool2;
      v9[2] = 0LL;
      if ( v16 == 1 )
      {
        v17 = (void *)v9[3];
        v9[3] = 0LL;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( gAleDebugEnabled == 1 && v17 )
      {
        ExFreePoolWithTag(v17, 0);
      }
      *a5 = Pool2[4];
    }
  }
  if ( v9 )
  {
    if ( gAleDebugEnabled )
    {
      v20 = v9[19];
      if ( v20 != 0xBADBADFABADBADFAuLL )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v20 + 60));
      }
    }
    WfpAleDecrementWaitRef((__int64)(v9 + 16));
  }
  return (unsigned int)v11;
}
