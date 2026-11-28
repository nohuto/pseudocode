/*
 * XREFs of ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1400078E4
 * Callers:
 *     ?PmStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14000644C (-PmStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmStartDeviceWorkItem@@YAXPEAX0PEAU_IO_WORKITEM@@@Z @ 0x14000C9A0 (-PmStartDeviceWorkItem@@YAXPEAX0PEAU_IO_WORKITEM@@@Z.c)
 * Callees:
 *     ?PmEnforceService@@YAEPEAU_DEVICE_EXTENSION@@@Z @ 0x140006330 (-PmEnforceService@@YAEPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x140007E40 (-PmGetDriveLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmInitializeAttributesTableCache@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14000AAE0 (-PmInitializeAttributesTableCache@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmInitializePartitionTableCache@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14000D6B0 (-PmInitializePartitionTableCache@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmPowerCounterEnable@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14000E234 (-PmPowerCounterEnable@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmInitializeSnapshotDataCache@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14000E728 (-PmInitializeSnapshotDataCache@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     memset @ 0x140012200 (memset.c)
 *     ?PmAttributesPhase2@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14001D0E0 (-PmAttributesPhase2@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmWmiCounterEnable@@YAJPEAPEAU_PERF_COUNTER_CONTEXT@@@Z @ 0x14001D210 (-PmWmiCounterEnable@@YAJPEAPEAU_PERF_COUNTER_CONTEXT@@@Z.c)
 *     ?PmApplyServiceProtection@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x140020DEC (-PmApplyServiceProtection@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmSetSystemCriticalFlagPhase1@@YAXPEAU_DEVICE_EXTENSION@@PEAE@Z @ 0x140022980 (-PmSetSystemCriticalFlagPhase1@@YAXPEAU_DEVICE_EXTENSION@@PEAE@Z.c)
 *     ?PmSetSystemCriticalFlagPhase2@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x140022A20 (-PmSetSystemCriticalFlagPhase2@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmWmiCounterDisable@@YAEPEAPEAU_PERF_COUNTER_CONTEXT@@EE@Z @ 0x140027850 (-PmWmiCounterDisable@@YAEPEAPEAU_PERF_COUNTER_CONTEXT@@EE@Z.c)
 *     ?PmAttributesPhase1@@YAJPEAU_DEVICE_EXTENSION@@PEAE@Z @ 0x14002863C (-PmAttributesPhase1@@YAJPEAU_DEVICE_EXTENSION@@PEAE@Z.c)
 *     ?PmInitializeDevice@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x140029474 (-PmInitializeDevice@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 */

__int64 __fastcall PmStartDeviceInternal(struct _DEVICE_EXTENSION *a1, NTSTATUS *a2)
{
  _DEVICE_OBJECT *v3; // rcx
  __int64 v5; // rdi
  NTSTATUS DriveLayout; // ebp
  KIRQL v7; // al
  KIRQL v8; // al
  KIRQL v9; // al
  __int64 v10; // rdi
  unsigned __int8 v12; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int8 v13; // [rsp+68h] [rbp+10h] BYREF

  v3 = (_DEVICE_OBJECT *)*((_QWORD *)a1 + 2);
  v12 = 0;
  v13 = 0;
  v5 = *((_QWORD *)PmControlObject + 8);
  IoForwardIrpSynchronously(v3, (PIRP)a2);
  DriveLayout = a2[12];
  if ( DriveLayout >= 0 && (*((_DWORD *)a1 + 129) & 1) == 0 )
  {
    DriveLayout = PmInitializeDevice(a1, (struct _IRP *)a2);
    if ( DriveLayout >= 0 )
    {
      DriveLayout = IoRegisterDeviceInterface(
                      *((PDEVICE_OBJECT *)a1 + 3),
                      &GUID_DEVINTERFACE_DISK,
                      0LL,
                      (PUNICODE_STRING)a1 + 30);
      if ( DriveLayout >= 0 )
      {
        DriveLayout = IoRegisterDeviceInterface(
                        *((PDEVICE_OBJECT *)a1 + 3),
                        &GUID_DEVINTERFACE_HIDDEN_DISK,
                        0LL,
                        (PUNICODE_STRING)a1 + 31);
        if ( DriveLayout >= 0 )
        {
          if ( *(_BYTE *)(v5 + 169) )
          {
            PmInitializePartitionTableCache(a1);
            PmInitializeAttributesTableCache(a1);
            PmInitializeSnapshotDataCache(a1);
          }
          DriveLayout = IoWMIRegistrationControl(*((PDEVICE_OBJECT *)a1 + 1), 0x110001u);
          if ( DriveLayout >= 0 )
          {
            PmWmiCounterEnable((struct _PERF_COUNTER_CONTEXT **)a1 + 90);
            PmWmiCounterDisable((struct _PERF_COUNTER_CONTEXT **)a1 + 90, 0, 0);
            if ( (unsigned __int8)PoEnergyEstimationEnabled() )
              PmPowerCounterEnable(a1);
            DriveLayout = PmAttributesPhase1(a1, &v12);
            if ( DriveLayout >= 0 )
            {
              PmSetSystemCriticalFlagPhase1(a1, &v13);
              if ( (*((_QWORD *)a1 + 66) & 0x40) != 0 )
              {
                v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
                *((_DWORD *)a1 + 129) |= 1u;
                KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v7);
              }
              else if ( !PmEnforceService(a1)
                     || (DriveLayout = PmGetDriveLayoutEx(a1, 0LL), DriveLayout >= 0)
                     && ((*((_DWORD *)a1 + 129) & 0x4000) == 0
                      || (DriveLayout = PmApplyServiceProtection(a1), DriveLayout >= 0)) )
              {
                if ( (*((_QWORD *)a1 + 66) & 0x80u) == 0LL )
                {
                  if ( (int)IoCreateArcName(*((_QWORD *)a1 + 1)) >= 0 )
                  {
                    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
                    *((_DWORD *)a1 + 129) |= 0x400u;
                    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v8);
                  }
                  DriveLayout = 0;
                }
                if ( !v12 || (DriveLayout = PmAttributesPhase2(a1), DriveLayout >= 0) )
                {
                  KeWaitForSingleObject((char *)a1 + 56, Executive, 0, 0, 0LL);
                  if ( v13 )
                    PmSetSystemCriticalFlagPhase2(a1);
                  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
                  if ( *((_BYTE *)a1 + 604) && !*(_BYTE *)(v5 + 168) )
                    *((_DWORD *)a1 + 129) &= ~0x1000u;
                  *((_DWORD *)a1 + 129) |= 1u;
                  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v9);
                  PmGetDriveLayoutEx(a1, 0LL);
                  if ( *((_BYTE *)a1 + 604) && !*(_BYTE *)(v5 + 168) )
                  {
                    v10 = *((_QWORD *)a2 + 23);
                    memset((void *)(v10 - 72), 0, 0x48uLL);
                    *(_WORD *)(v10 - 72) = 5659;
                    *(_BYTE *)(v10 - 64) = 1;
                    *(_DWORD *)(v10 - 56) = 4;
                    a2[12] = -1073741637;
                    *((_QWORD *)a2 + 7) = 0LL;
                    IoSynchronousCallDriver(*((_QWORD *)a1 + 2), a2);
                  }
                  KeReleaseMutex((PRKMUTEX)a1 + 1, 0);
                }
              }
            }
          }
        }
      }
    }
  }
  a2[12] = DriveLayout;
  IofCompleteRequest((PIRP)a2, 0);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)((char *)a1 + 120), a2, 0x20u);
  return (unsigned int)DriveLayout;
}
