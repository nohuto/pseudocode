/*
 * XREFs of PoFxPrepareDevice
 * Callers:
 *     PipProcessDevNodeTree
 *     PiProcessAddBootDevices
 *     PnpStartDevice
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     IoReleaseRemoveLockEx
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PopDiagTraceFxDevicePreparation
 *     PopFxFindDeviceAndAllocateUniqueId
 *     PopPluginPrepareDevice
 */

void __fastcall PoFxPrepareDevice(__int64 a1, char a2)
{
  __int64 v2; // rsi
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  int DeviceAndAllocateUniqueId; // eax
  struct _KTHREAD *CurrentThread; // rax
  __int64 v11; // rdi
  ULONG_PTR *v12; // rdi
  ULONG_PTR *v13; // rbp
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0LL;
  v14 = 0LL;
  _m_prefetchw((const void *)(a1 + 296));
  v5 = *(_DWORD *)(a1 + 296);
  do
  {
    v6 = v5;
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 296), v5, v5);
  }
  while ( v6 != v5 );
  if ( (v5 & 1) == 0 )
  {
    _m_prefetchw((const void *)(a1 + 296));
    v7 = *(_DWORD *)(a1 + 296);
    do
    {
      v8 = v7;
      v7 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 296), v7, v7);
    }
    while ( v8 != v7 );
    if ( (v7 & 2) == 0 )
    {
      DeviceAndAllocateUniqueId = PopFxFindDeviceAndAllocateUniqueId(a1, &v14);
      v2 = v14;
      if ( DeviceAndAllocateUniqueId == -1073741738 )
      {
LABEL_20:
        if ( v2 )
        {
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 312), (PVOID)0x66466F50, 0x20u);
        }
        return;
      }
      _InterlockedOr((volatile signed __int32 *)(a1 + 296), 2u);
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v11 = KeAbPreAcquire((struct _KTHREAD *)&PopFxPluginLock, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxPluginLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&PopFxPluginLock, 0LL, v11, &PopFxPluginLock);
    }
    if ( v11 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *(_BYTE *)(v11 + 33) |= 2u;
      }
      else
      {
        *(_BYTE *)(v11 + 10) = 1;
      }
    }
    v12 = (ULONG_PTR *)PopFxPluginList;
    v13 = 0LL;
    while ( v12 != &PopFxPluginList )
    {
      if ( PopPluginPrepareDevice((ULONG_PTR)v12, a1) )
      {
        PopDiagTraceFxDevicePreparation(a1, (__int64)v12, (unsigned __int16 *)(a1 + 128), 1u);
        v13 = v12;
        if ( v12 )
        {
          goto LABEL_25;
        }
        break;
      }
      v12 = (ULONG_PTR *)*v12;
    }
    if ( !a2 )
    {
      goto LABEL_17;
    }
LABEL_25:
    *(_QWORD *)(a1 + 144) = v13;
    _InterlockedOr((volatile signed __int32 *)(a1 + 296), 1u);
    *(_WORD *)(a1 + 96) = 0;
    *(_BYTE *)(a1 + 98) = 6;
    *(_DWORD *)(a1 + 100) = 0;
    *(_QWORD *)(a1 + 112) = a1 + 104;
    *(_QWORD *)(a1 + 104) = a1 + 104;
LABEL_17:
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxPluginLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&PopFxPluginLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopFxPluginLock);
    KeLeaveCriticalRegion();
    goto LABEL_20;
  }
}
