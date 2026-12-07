/*
 * XREFs of PnpShutdownDevices
 * Callers:
 *     IoShutdownSystem
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     PipSetDevNodeUserFlags
 *     PnpCreateDeviceEventEntry
 *     PnpInitializeTargetDeviceRemoveEvent
 *     PnpProcessQueryRemoveAndEject
 */

__int64 PnpShutdownDevices()
{
  unsigned int v0; // r14d
  _DWORD *DeviceEventEntry; // rdi
  PVOID v3; // rbx
  struct _KTHREAD *CurrentThread; // rax
  int v5; // eax
  void *v6; // rax
  _QWORD *v7; // rsi
  PVOID P; // [rsp+70h] [rbp-90h] BYREF
  __int64 v9; // [rsp+78h] [rbp-88h] BYREF
  __int64 v10[2]; // [rsp+80h] [rbp-80h] BYREF
  char v11; // [rsp+90h] [rbp-70h] BYREF

  P = 0LL;
  LODWORD(v9) = 0;
  *(_OWORD *)v10 = 0LL;
  KeSetEvent(&PnpShutdownEvent, 0, 0);
  v0 = 0;
  if ( PnpTearDownPnpStacksOnShutdown || (PopShutdownCleanly & 0x20) != 0 )
  {
    DeviceEventEntry = PnpCreateDeviceEventEntry(0x191uLL);
    if ( !DeviceEventEntry )
    {
      return 3221225626LL;
    }
    KeWaitForSingleObject(&PnpEventQueueEmpty, Executive, 0, 0, 0LL);
    KeWaitForSingleObject(&PnpEnumerationLock, Executive, 0, 0, 0LL);
    v3 = IopRootDeviceNode;
    v10[1] = (__int64)&v11;
    LODWORD(v10[0]) = 10485760;
    PipSetDevNodeUserFlags((__int64)IopRootDeviceNode, 0x10u);
    while ( 1 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
      v3 = (PVOID)*((_QWORD *)v3 + 1);
      while ( v3 )
      {
        while ( 1 )
        {
          v5 = *((_DWORD *)v3 + 100);
          if ( (v5 & 0x20) != 0 )
          {
            break;
          }
          if ( (v5 & 0x10) == 0 )
          {
            goto LABEL_19;
          }
          v6 = (void *)*((_QWORD *)v3 + 1);
          v7 = v3;
          if ( v6 )
          {
            goto LABEL_13;
          }
          PipSetDevNodeUserFlags((__int64)v3, 0x20u);
          v3 = *(PVOID *)v3;
          if ( !v3 )
          {
            v3 = (PVOID)v7[2];
            goto LABEL_12;
          }
        }
        if ( v3 == IopRootDeviceNode )
        {
          v3 = 0LL;
          break;
        }
        v6 = *(void **)v3;
        if ( !*(_QWORD *)v3 )
        {
          v3 = (PVOID)*((_QWORD *)v3 + 2);
LABEL_12:
          PipSetDevNodeUserFlags((__int64)v3, 0x20u);
          continue;
        }
LABEL_13:
        v3 = v6;
      }
LABEL_19:
      ExReleaseResourceLite(&PnpRegistryDeviceResource);
      KeLeaveCriticalRegion();
      if ( !v3 )
      {
        break;
      }
      PnpInitializeTargetDeviceRemoveEvent(
        (char *)DeviceEventEntry,
        0x191uLL,
        *((PVOID *)v3 + 4),
        0,
        1,
        0,
        0,
        46,
        0,
        0LL,
        0LL,
        (__int64)&v9,
        (__int64)v10);
      P = DeviceEventEntry;
      v0 = PnpProcessQueryRemoveAndEject((const void **)&P);
      if ( P != DeviceEventEntry && _InterlockedExchangeAdd((volatile signed __int32 *)P + 16, 0xFFFFFFFF) == 1 )
      {
        ExFreePoolWithTag(P, 'KpnP');
      }
    }
    if ( _InterlockedExchangeAdd(DeviceEventEntry + 16, 0xFFFFFFFF) == 1 )
    {
      ExFreePoolWithTag(DeviceEventEntry, 'KpnP');
    }
  }
  return v0;
}
