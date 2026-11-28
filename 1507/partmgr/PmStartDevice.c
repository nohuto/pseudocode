/*
 * XREFs of PmStartDevice @ 0x1C0003A64
 * Callers:
 *     PmPnp @ 0x1C0013050 (PmPnp.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002570 (PmGetDriveLayoutEx.c)
 *     PmSetDiskAttributes @ 0x1C0003D5C (PmSetDiskAttributes.c)
 *     __security_check_cookie @ 0x1C0004AB0 (__security_check_cookie.c)
 *     memset @ 0x1C0004FC0 (memset.c)
 *     PmPowerCounterEnable @ 0x1C00081E0 (PmPowerCounterEnable.c)
 *     PmSetSystemCriticalFlag @ 0x1C0014604 (PmSetSystemCriticalFlag.c)
 *     PmWmiCounterDisable @ 0x1C0014680 (PmWmiCounterDisable.c)
 *     PmWmiCounterEnable @ 0x1C0014780 (PmWmiCounterEnable.c)
 *     PmInitializeDiskId @ 0x1C00148BC (PmInitializeDiskId.c)
 *     PmSetInitialDiskAttributes @ 0x1C0014BC8 (PmSetInitialDiskAttributes.c)
 *     PmQueryStorageProperty @ 0x1C00152DC (PmQueryStorageProperty.c)
 *     PmSendDeviceControl @ 0x1C00153FC (PmSendDeviceControl.c)
 */

__int64 __fastcall PmStartDevice(_QWORD *DeviceObject, NTSTATUS *Irp)
{
  __int64 v4; // rsi
  __int64 v5; // r12
  NTSTATUS v6; // edi
  KIRQL v7; // al
  bool v8; // bl
  int v9; // eax
  PVOID v10; // r13
  _DEVICE_OBJECT *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  KIRQL v14; // al
  __int64 v15; // rax
  PVOID P; // [rsp+40h] [rbp-29h] BYREF
  _DWORD v18[4]; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v19[5]; // [rsp+58h] [rbp-11h] BYREF

  memset(v19, 0, sizeof(v19));
  v4 = DeviceObject[8];
  v18[0] = 0;
  P = 0LL;
  v5 = *((_QWORD *)PmControlObject + 8);
  *(_QWORD *)&v18[1] = 0LL;
  IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v4 + 24), (PIRP)Irp);
  v6 = Irp[12];
  if ( v6 < 0 )
    goto LABEL_30;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 96));
  v8 = (*(_BYTE *)(v4 + 152) & 1) != 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 96), v7);
  if ( !v8 )
  {
    *((_DWORD *)DeviceObject + 13) |= *(_DWORD *)(*(_QWORD *)(v4 + 24) + 52LL) & 0x40001;
    v6 = PmSendDeviceControl(*(PDEVICE_OBJECT *)(v4 + 24), 0x2D1080u, 0LL, 0, v18, 0xCu, 0);
    if ( v6 < 0 )
    {
LABEL_30:
      RtlFreeUnicodeString((PUNICODE_STRING)(v4 + 224));
      RtlFreeUnicodeString((PUNICODE_STRING)(v4 + 208));
      goto LABEL_25;
    }
    *(_DWORD *)(v4 + 168) = v18[1];
    v9 = PmQueryStorageProperty(v4, 0LL, 40LL, &P);
    v10 = P;
    v6 = v9;
    if ( v9 >= 0 )
    {
      v11 = *(_DEVICE_OBJECT **)(v4 + 32);
      *(_DWORD *)(v4 + 172) = *((_DWORD *)P + 7);
      v6 = IoRegisterDeviceInterface(v11, &GUID_DEVINTERFACE_DISK, 0LL, (PUNICODE_STRING)(v4 + 208));
      if ( v6 >= 0 )
      {
        v6 = IoRegisterDeviceInterface(
               *(PDEVICE_OBJECT *)(v4 + 32),
               &GUID_DEVINTERFACE_HIDDEN_DISK,
               0LL,
               (PUNICODE_STRING)(v4 + 224));
        if ( v6 >= 0 )
        {
          v6 = PmSetInitialDiskAttributes(v4);
          if ( v6 >= 0 )
          {
            v6 = PmInitializeDiskId(v4);
            if ( v6 >= 0 )
            {
              v6 = IoWMIRegistrationControl((PDEVICE_OBJECT)DeviceObject, 0x110001u);
              if ( v6 >= 0 )
              {
                if ( *(_QWORD *)(v4 + 392) )
                {
                  PmWmiCounterEnable(v4 + 400);
                  PmWmiCounterDisable(v4 + 400, 0LL, 0LL);
                  if ( (unsigned __int8)PoEnergyEstimationEnabled(v13, v12) )
                    PmPowerCounterEnable(v4);
                  if ( (int)IoCreateArcName(DeviceObject) < 0
                    || !*(_BYTE *)(v5 + 176)
                    || *(_DWORD *)(v5 + 168) != 2
                    || (LODWORD(v19[0]) = 40,
                        BYTE4(v19[0]) = 1,
                        v19[1] = 0LL,
                        v19[2] = 3LL,
                        v6 = PmSetDiskAttributes(v4, v19, 0LL),
                        v6 >= 0) )
                  {
                    v6 = 0;
                    KeWaitForSingleObject((PVOID)(v4 + 40), Executive, 0, 0, 0LL);
                    PmSetSystemCriticalFlag(v4);
                    if ( *(_BYTE *)(v4 + 284) && !*(_BYTE *)(v5 + 176) )
                      *((_DWORD *)DeviceObject + 13) &= 0xFFFBFFFE;
                    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 96));
                    *(_DWORD *)(v4 + 152) |= 1u;
                    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 96), v14);
                    PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)v4, 0LL);
                    if ( *(_BYTE *)(v4 + 284) && !*(_BYTE *)(v5 + 176) )
                    {
                      v15 = *((_QWORD *)Irp + 23);
                      *(_WORD *)(v15 - 72) = 5659;
                      *(_BYTE *)(v15 - 64) = 1;
                      *(_DWORD *)(v15 - 56) = 4;
                      Irp[12] = -1073741637;
                      IoSynchronousCallDriver(*(_QWORD *)(v4 + 24), Irp);
                    }
                    KeReleaseMutex((PRKMUTEX)(v4 + 40), 0);
                  }
                }
                else
                {
                  v6 = -1073741595;
                }
              }
            }
          }
        }
      }
    }
    if ( v10 )
      ExFreePoolWithTag(v10, 0);
  }
  if ( v6 < 0 )
    goto LABEL_30;
LABEL_25:
  Irp[12] = v6;
  IofCompleteRequest((PIRP)Irp, 0);
  return (unsigned int)v6;
}
