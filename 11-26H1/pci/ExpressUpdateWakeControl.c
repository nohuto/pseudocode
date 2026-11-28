/*
 * XREFs of ExpressUpdateWakeControl @ 0x14000B4D0
 * Callers:
 *     PciDeviceWaitWakeCancel @ 0x14000AAB0 (PciDeviceWaitWakeCancel.c)
 *     PciDevice_WaitWake @ 0x140016E90 (PciDevice_WaitWake.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

void __fastcall ExpressUpdateWakeControl(__int64 a1, char a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  KIRQL v5; // si
  void (__fastcall *v6)(_QWORD, __int64); // rax

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL);
  v5 = KeAcquireSpinLockRaiseToDpc(&ExpressWakeControlLock);
  if ( a2 )
  {
    if ( ++ExpressDevicesEnabledForWake == 1 )
    {
      v6 = *(void (__fastcall **)(_QWORD, __int64))(v3 + 72);
      if ( v6 )
      {
        LOBYTE(v4) = 1;
LABEL_7:
        v6(*(_QWORD *)(v3 + 8), v4);
      }
    }
  }
  else if ( !--ExpressDevicesEnabledForWake )
  {
    v6 = *(void (__fastcall **)(_QWORD, __int64))(v3 + 72);
    if ( v6 )
    {
      v4 = 0LL;
      goto LABEL_7;
    }
  }
  KeReleaseSpinLock(&ExpressWakeControlLock, v5);
}
