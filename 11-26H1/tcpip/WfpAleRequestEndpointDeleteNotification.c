/*
 * XREFs of WfpAleRequestEndpointDeleteNotification @ 0x1400E7000
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1400029A0 (WfpAleDecrementWaitRef.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpAleAcquireEndpointContextFromHandle @ 0x1400E7320 (WfpAleAcquireEndpointContextFromHandle.c)
 *     WfpStringCchCopyA @ 0x140150194 (WfpStringCchCopyA.c)
 */

__int64 __fastcall WfpAleRequestEndpointDeleteNotification(
        PVOID Object,
        ULONG_PTR Signature,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  int v8; // eax
  int v9; // edi
  __int64 v10; // rsi
  __int64 v11; // rcx
  _QWORD *Pool2; // rdi
  PKSPIN_LOCK v13; // rbp
  __int64 v14; // r14
  char v15; // cl
  void *v16; // rbp
  __int64 v18; // rax
  PKSPIN_LOCK SpinLock; // [rsp+30h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-30h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  SpinLock = 0LL;
  v8 = WfpAleAcquireEndpointContextFromHandle(Signature);
  v9 = v8;
  if ( v8 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
        "WfpAleAcquireEndpointContextFromHandle",
        v8);
    }
    LODWORD(v10) = v9;
  }
  else
  {
    v10 = 0LL;
    Pool2 = (_QWORD *)ExAllocatePool2(64LL, 40LL, 1313107009LL);
    if ( !Pool2 )
      v10 = WfpReportSysErrorAsNtStatus(v11, (int)"ExAllocatePool2", -1073741801);
    if ( v10 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xFu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "WfpPoolAllocNonPaged",
          v10);
      }
      if ( Pool2 )
        ExFreePoolWithTag(Pool2, 0);
    }
    else
    {
      ObfReferenceObject(Object);
      Pool2[1] = Object;
      Pool2[2] = a3;
      Pool2[3] = a4;
      SpinLock = 0LL;
      v13 = 0LL;
      Pool2[4] = _InterlockedIncrement64(&deleteNotificationIdSeed);
      v14 = 0LL;
      if ( gAleDebugEnabled )
      {
        v18 = WfpPoolAllocNonPaged(40LL, 0x4C656C41u, (__int64 *)&SpinLock);
        v13 = SpinLock;
        v14 = v18;
        if ( !v18 )
          WfpStringCchCopyA("WfpAleRequestEndpointDeleteNotification", 40LL, SpinLock);
      }
      KeAcquireInStackQueuedSpinLock(0LL, &LockHandle);
      while ( MEMORY[8] )
        ;
      v15 = gAleDebugEnabled;
      MEMORY[0x10] = KeGetCurrentThread();
      if ( gAleDebugEnabled == 1 && !v14 )
        MEMORY[0x18] = v13;
      v16 = 0LL;
      *Pool2 = MEMORY[0x270];
      MEMORY[0x270] = Pool2;
      MEMORY[0x10] = 0LL;
      if ( v15 == 1 )
      {
        v16 = (void *)MEMORY[0x18];
        MEMORY[0x18] = 0LL;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( gAleDebugEnabled == 1 && v16 )
        ExFreePoolWithTag(v16, 0);
      *a5 = Pool2[4];
    }
  }
  return (unsigned int)v10;
}
