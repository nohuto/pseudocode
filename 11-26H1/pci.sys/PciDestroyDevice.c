/*
 * XREFs of PciDestroyDevice
 * Callers:
 *     PciBus_Remove
 *     PciDevice_Remove
 * Callees:
 *     _guard_dispatch_icall
 *     ExpressBridgeRequestAriEnable
 *     ExpressBridgeUnregisterDeviceForAspmCallbacks
 *     ExpressDestroyCompatibilityPort
 *     ExpressDestroyPort
 *     ExpressRemoveIntegratedPortFromRootComplex
 *     PciAcquireSpinLockAtHighLevel
 *     PciCfgDestroyRecord
 *     PciCxlDestroyDevice
 *     PciD3ColdAuxPowerAndTimingDeviceInfoUnlink
 *     PciDebugDevicePowerCallbackDeregister
 *     PciFpbPdoDestroyNode
 *     PciReleaseSpinLockAtHighLevel
 *     PciSynchronizedUnlinkDeviceFromParent
 *     PciUsb4UnregisterDriverCallback
 */

void __fastcall PciDestroyDevice(__int64 a1)
{
  __int64 v1; // rsi
  int v2; // eax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r8
  _QWORD *v7; // rax
  KIRQL v8; // dl
  char *v9; // rdi
  _QWORD *v10; // rcx
  void (__fastcall *v11)(_QWORD); // rax
  _IO_WORKITEM *v12; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  KIRQL v14; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 144);
  v2 = *(_DWORD *)(a1 + 1996);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v2 & 1) != 0 )
  {
    PciFpbPdoDestroyNode(a1 + 1944);
  }
  PciD3ColdAuxPowerAndTimingDeviceInfoUnlink(a1);
  PciDebugDevicePowerCallbackDeregister(a1);
  v4 = *(_QWORD *)(a1 + 224);
  if ( v4 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 32), &LockHandle);
    v5 = *(_QWORD *)(a1 + 224);
    if ( *(_QWORD *)(v5 + 24) == a1 )
    {
      *(_QWORD *)(v5 + 24) = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  PciSynchronizedUnlinkDeviceFromParent(a1);
  v14 = 0;
  PciAcquireSpinLockAtHighLevel(&PciDeviceListLock, &v14);
  v6 = *(_QWORD *)(a1 + 160);
  if ( *(_QWORD *)(v6 + 8) != a1 + 160 || (v7 = *(_QWORD **)(a1 + 168), *v7 != a1 + 160) )
  {
    __fastfail(3u);
  }
  v8 = v14;
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  PciReleaseSpinLockAtHighLevel(&PciDeviceListLock, v8);
  if ( *(_QWORD *)(a1 + 2272) )
  {
    PciUsb4UnregisterDriverCallback(a1);
  }
  PciCxlDestroyDevice(a1);
  v9 = *(char **)(a1 + 216);
  if ( v9 )
  {
    if ( *(_DWORD *)v9 == 9 || *(_DWORD *)v9 == 10 )
    {
      ExpressRemoveIntegratedPortFromRootComplex(*(_QWORD *)(a1 + 216));
    }
    ExpressBridgeUnregisterDeviceForAspmCallbacks((__int64)v9);
    ExpressDestroyPort(v9);
  }
  v10 = *(_QWORD **)(a1 + 208);
  if ( v10 )
  {
    ExpressDestroyCompatibilityPort(v10);
  }
  if ( (*(_DWORD *)(a1 + 1712) & 0x400000) != 0 )
  {
    ExpressBridgeRequestAriEnable(*(_QWORD *)(*(_QWORD *)(v1 + 176) + 1008LL), 0);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1712), 0xFFFFFFFFFFBFFFFFuLL);
  }
  v11 = *(void (__fastcall **)(_QWORD))(a1 + 1584);
  if ( v11 )
  {
    v11(*(_QWORD *)(a1 + 1568));
  }
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 2232));
  PciCfgDestroyRecord(a1);
  v12 = *(_IO_WORKITEM **)(a1 + 88);
  *(_DWORD *)a1 = 57005;
  IoFreeWorkItem(v12);
  IoFreeWorkItem(*(PIO_WORKITEM *)(a1 + 2216));
  IoDeleteDevice(*(PDEVICE_OBJECT *)(a1 + 128));
}
