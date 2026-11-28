/*
 * XREFs of PciDestroyDevice @ 0x1400163D8
 * Callers:
 *     PciDevice_Remove @ 0x140015DF0 (PciDevice_Remove.c)
 *     PciBus_Remove @ 0x140028980 (PciBus_Remove.c)
 * Callees:
 *     PciReleaseSpinLockAtHighLevel @ 0x1400037D0 (PciReleaseSpinLockAtHighLevel.c)
 *     PciAcquireSpinLockAtHighLevel @ 0x140010260 (PciAcquireSpinLockAtHighLevel.c)
 *     PciD3ColdAuxPowerAndTimingDeviceInfoUnlink @ 0x1400203A4 (PciD3ColdAuxPowerAndTimingDeviceInfoUnlink.c)
 *     ExpressDestroyCompatibilityPort @ 0x14003326C (ExpressDestroyCompatibilityPort.c)
 *     ExpressDestroyPort @ 0x1400332A4 (ExpressDestroyPort.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     PciCfgDestroyRecord @ 0x14006D0C0 (PciCfgDestroyRecord.c)
 *     PciSynchronizedUnlinkDeviceFromParent @ 0x14006F984 (PciSynchronizedUnlinkDeviceFromParent.c)
 *     PciCxlDestroyDevice @ 0x140077A44 (PciCxlDestroyDevice.c)
 *     PciUsb4UnregisterDriverCallback @ 0x14007D854 (PciUsb4UnregisterDriverCallback.c)
 *     ExpressBridgeRequestAriEnable @ 0x14007D8C4 (ExpressBridgeRequestAriEnable.c)
 *     ExpressRemoveIntegratedPortFromRootComplex @ 0x14007F924 (ExpressRemoveIntegratedPortFromRootComplex.c)
 *     PciFpbPdoDestroyNode @ 0x140081098 (PciFpbPdoDestroyNode.c)
 *     ExpressBridgeUnregisterDeviceForAspmCallbacks @ 0x1400A89F8 (ExpressBridgeUnregisterDeviceForAspmCallbacks.c)
 *     PciDebugDevicePowerCallbackDeregister @ 0x1400AA140 (PciDebugDevicePowerCallbackDeregister.c)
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
  __int64 v9; // rdx
  __int64 v10; // r8
  _DWORD *v11; // rdi
  __int64 v12; // rcx
  void (__fastcall *v13)(_QWORD); // rax
  struct _IO_WORKITEM *v14; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  KIRQL v16; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 144);
  v2 = *(_DWORD *)(a1 + 1996);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v2 & 1) != 0 )
    PciFpbPdoDestroyNode(a1 + 1944);
  PciD3ColdAuxPowerAndTimingDeviceInfoUnlink(a1);
  PciDebugDevicePowerCallbackDeregister(a1);
  v4 = *(_QWORD *)(a1 + 224);
  if ( v4 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 32), &LockHandle);
    v5 = *(_QWORD *)(a1 + 224);
    if ( *(_QWORD *)(v5 + 24) == a1 )
      *(_QWORD *)(v5 + 24) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  PciSynchronizedUnlinkDeviceFromParent(a1);
  v16 = 0;
  PciAcquireSpinLockAtHighLevel(&PciDeviceListLock, &v16);
  v6 = *(_QWORD *)(a1 + 160);
  if ( *(_QWORD *)(v6 + 8) != a1 + 160 || (v7 = *(_QWORD **)(a1 + 168), *v7 != a1 + 160) )
    __fastfail(3u);
  v8 = v16;
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  PciReleaseSpinLockAtHighLevel(&PciDeviceListLock, v8);
  if ( *(_QWORD *)(a1 + 2272) )
    PciUsb4UnregisterDriverCallback(a1);
  PciCxlDestroyDevice(a1);
  v11 = *(_DWORD **)(a1 + 216);
  if ( v11 )
  {
    if ( *v11 == 9 || *v11 == 10 )
      ExpressRemoveIntegratedPortFromRootComplex(*(_QWORD *)(a1 + 216));
    ExpressBridgeUnregisterDeviceForAspmCallbacks(v11);
    ExpressDestroyPort(v11);
  }
  v12 = *(_QWORD *)(a1 + 208);
  if ( v12 )
    ExpressDestroyCompatibilityPort(v12, v9, v10);
  if ( (*(_DWORD *)(a1 + 1712) & 0x400000LL) != 0 )
  {
    ExpressBridgeRequestAriEnable(*(_QWORD *)(*(_QWORD *)(v1 + 176) + 1008LL), 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1712), 0xFFFFFFFFFFBFFFFFuLL);
  }
  v13 = *(void (__fastcall **)(_QWORD))(a1 + 1584);
  if ( v13 )
    v13(*(_QWORD *)(a1 + 1568));
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 2232));
  PciCfgDestroyRecord(a1);
  v14 = *(struct _IO_WORKITEM **)(a1 + 88);
  *(_DWORD *)a1 = 57005;
  IoFreeWorkItem(v14);
  IoFreeWorkItem(*(PIO_WORKITEM *)(a1 + 2216));
  IoDeleteDevice(*(PDEVICE_OBJECT *)(a1 + 128));
}
