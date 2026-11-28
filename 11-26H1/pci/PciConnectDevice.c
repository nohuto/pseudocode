/*
 * XREFs of PciConnectDevice @ 0x14000456C
 * Callers:
 *     PciUpdateHardware @ 0x140004DA0 (PciUpdateHardware.c)
 *     PciEarlyRestoreExecuteRestore @ 0x140028298 (PciEarlyRestoreExecuteRestore.c)
 * Callees:
 *     ExpressPortObffEnable @ 0x140004340 (ExpressPortObffEnable.c)
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1400188E4 (WPP_RECORDER_SF_DD_ea_1400188E4.c)
 *     PciEnableSriovDecodes @ 0x14003BE54 (PciEnableSriovDecodes.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

void __fastcall PciConnectDevice(__int64 a1)
{
  int v1; // eax
  unsigned __int8 *v3; // rdx
  int v4; // r14d
  unsigned int i; // ecx
  int v6; // eax
  int v7; // eax
  __int64 v8; // r15
  __int16 CurrentProcessorNumber; // r13
  unsigned int v10; // r8d
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rbx
  unsigned int v16; // edx
  __int64 v17; // rdi
  __int64 v18; // rax
  unsigned __int8 *v19; // rdx
  int v20; // r15d
  unsigned int j; // ecx
  int v22; // eax
  int v23; // eax
  __int64 v24; // r14
  __int16 v25; // r13
  unsigned int v26; // r8d
  __int64 v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rbx
  unsigned int v32; // edx
  __int64 v33; // rdi
  __int64 v34; // rax
  char v35; // al
  __int64 v36; // rax
  __int64 v37; // r8
  int v38; // edx
  _WORD v39[2]; // [rsp+40h] [rbp-18h] BYREF
  _WORD v40[2]; // [rsp+44h] [rbp-14h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+48h] [rbp-10h]
  void *retaddr; // [rsp+98h] [rbp+40h]
  KIRQL NewIrql; // [rsp+A0h] [rbp+48h]
  KIRQL NewIrqla; // [rsp+A0h] [rbp+48h]
  unsigned __int16 CurrentThreadId; // [rsp+A8h] [rbp+50h]
  unsigned __int16 v46; // [rsp+A8h] [rbp+50h]
  unsigned __int16 CurrentProcessId; // [rsp+B0h] [rbp+58h]
  unsigned __int16 v48; // [rsp+B0h] [rbp+58h]
  __int64 v49; // [rsp+B8h] [rbp+60h] BYREF

  v1 = *(_DWORD *)(a1 + 1744);
  v39[0] = 0;
  if ( (v1 & 0x4000) != 0 )
    return;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v38 = *(_DWORD *)(a1 + 36) & 0x1F;
    LOBYTE(v38) = 5;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
      v38,
      6,
      13,
      (__int64)&WPP_bd8b4de901db35004ee78190b0ab4a6f_Traceguids,
      *(_BYTE *)(a1 + 36) & 0x1F,
      (*(_DWORD *)(a1 + 36) >> 5) & 7);
  }
  PciReadDeviceConfig(a1, v39, 4LL, 2LL);
  v3 = (unsigned __int8 *)v39;
  v4 = 0;
  v39[0] = v39[0] & 0xFFF8 | *(_WORD *)(a1 + 66) & *(_WORD *)(a1 + 68) & 7 | 0x400;
  for ( i = 0; i < 0x10; i += 8 )
  {
    v6 = *v3++;
    v7 = v6 << i;
    v4 |= v7;
  }
  v8 = *(_QWORD *)(a1 + 80);
  v49 = 0LL;
  if ( v8 )
  {
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
    CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
    NewIrql = KfRaiseIrql(0xFu);
    SpinLock = (PKSPIN_LOCK)(v8 + 8);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 8));
    v10 = *(_DWORD *)(v8 + 36);
    if ( v10
      && (v11 = *(_QWORD *)(v8 + 56),
          v12 = (v10 - 1) % PciCfgAccessLogSize,
          v13 = 48 * v12,
          (*(_DWORD *)(48LL * (unsigned int)v12 + v11) & 3) == 2)
      && *(_WORD *)(v13 + v11 + 4) == CurrentProcessorNumber
      && *(_WORD *)(v13 + v11 + 6) == CurrentProcessId
      && *(_WORD *)(v13 + v11 + 8) == CurrentThreadId
      && *(void **)(v13 + v11 + 40) == retaddr )
    {
      v14 = KeQueryInterruptTimePrecise(&v49);
      ++*(_DWORD *)(v13 + v11 + 20);
      *(_DWORD *)(v13 + v11) |= 4u;
      *(_QWORD *)(v13 + v11 + 32) = v14;
      *(_DWORD *)(v13 + v11 + 10) = 131076;
      *(_DWORD *)(v13 + v11 + 16) = v4;
    }
    else
    {
      v15 = *(_QWORD *)(v8 + 56);
      v16 = v10 % PciCfgAccessLogSize;
      *(_DWORD *)(v8 + 36) = v10 + 1;
      v17 = 48LL * v16;
      *(_DWORD *)(v17 + v15) = 2;
      *(_DWORD *)(v17 + v15 + 10) = 131076;
      *(_QWORD *)(v17 + v15 + 40) = retaddr;
      *(_WORD *)(v17 + v15 + 4) = CurrentProcessorNumber;
      *(_WORD *)(v17 + v15 + 6) = CurrentProcessId;
      *(_WORD *)(v17 + v15 + 8) = CurrentThreadId;
      v18 = KeQueryInterruptTimePrecise(&v49);
      *(_DWORD *)(v17 + v15 + 20) = 1;
      *(_DWORD *)(v17 + v15) |= 4u;
      *(_QWORD *)(v17 + v15 + 24) = v18;
      *(_QWORD *)(v17 + v15 + 32) = v18;
      *(_DWORD *)(v17 + v15 + 16) = v4;
    }
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    KeLowerIrql(NewIrql);
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136)
                                                                                             + 32LL)
                                                                                 + 40LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 32),
         *(unsigned int *)(a1 + 36),
         v39,
         4,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 32), *(unsigned int *)(a1 + 36), 4uLL, 0LL);
  *(_WORD *)(a1 + 70) = 0;
  v40[0] = -1792;
  v19 = (unsigned __int8 *)v40;
  v20 = 0;
  for ( j = 0; j < 0x10; j += 8 )
  {
    v22 = *v19++;
    v23 = v22 << j;
    v20 |= v23;
  }
  v24 = *(_QWORD *)(a1 + 80);
  v49 = 0LL;
  if ( v24 )
  {
    v25 = KeGetCurrentProcessorNumberEx(0LL);
    v48 = (unsigned __int16)PsGetCurrentProcessId();
    v46 = (unsigned __int16)PsGetCurrentThreadId();
    NewIrqla = KfRaiseIrql(0xFu);
    SpinLock = (PKSPIN_LOCK)(v24 + 8);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v24 + 8));
    v26 = *(_DWORD *)(v24 + 36);
    if ( v26
      && (v27 = *(_QWORD *)(v24 + 56),
          v28 = (v26 - 1) % PciCfgAccessLogSize,
          v29 = 48 * v28,
          (*(_DWORD *)(48LL * (unsigned int)v28 + v27) & 3) == 2)
      && *(_WORD *)(v29 + v27 + 4) == v25
      && *(_WORD *)(v29 + v27 + 6) == v48
      && *(_WORD *)(v29 + v27 + 8) == v46
      && *(void **)(v29 + v27 + 40) == retaddr )
    {
      v30 = KeQueryInterruptTimePrecise(&v49);
      ++*(_DWORD *)(v29 + v27 + 20);
      *(_QWORD *)(v29 + v27 + 32) = v30;
      *(_DWORD *)(v29 + v27 + 10) = 131078;
      *(_DWORD *)(v29 + v27 + 16) = v20;
      *(_DWORD *)(v29 + v27) |= 4u;
    }
    else
    {
      v31 = *(_QWORD *)(v24 + 56);
      v32 = v26 % PciCfgAccessLogSize;
      *(_DWORD *)(v24 + 36) = v26 + 1;
      v33 = 48LL * v32;
      *(_DWORD *)(v33 + v31) = 2;
      *(_DWORD *)(v33 + v31 + 10) = 131078;
      *(_QWORD *)(v33 + v31 + 40) = retaddr;
      *(_WORD *)(v33 + v31 + 4) = v25;
      *(_WORD *)(v33 + v31 + 6) = v48;
      *(_WORD *)(v33 + v31 + 8) = v46;
      v34 = KeQueryInterruptTimePrecise(&v49);
      *(_DWORD *)(v33 + v31 + 20) = 1;
      *(_DWORD *)(v33 + v31) |= 4u;
      *(_QWORD *)(v33 + v31 + 24) = v34;
      *(_QWORD *)(v33 + v31 + 32) = v34;
      *(_DWORD *)(v33 + v31 + 16) = v20;
    }
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    KeLowerIrql(NewIrqla);
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136)
                                                                                             + 32LL)
                                                                                 + 40LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 32),
         *(unsigned int *)(a1 + 36),
         v40,
         6,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 32), *(unsigned int *)(a1 + 36), 6uLL, 0LL);
  if ( (*(_DWORD *)(a1 + 1744) & 0x800000) != 0 )
    PciWriteDeviceConfig(a1, v39, 4LL);
  v35 = *(_BYTE *)(a1 + 52);
  if ( v35 == 1 )
  {
    v37 = 30LL;
LABEL_44:
    PciWriteDeviceConfig(a1, v40, v37);
    goto LABEL_36;
  }
  if ( v35 == 2 )
  {
    v37 = 22LL;
    goto LABEL_44;
  }
LABEL_36:
  v36 = *(_QWORD *)(a1 + 216);
  if ( v36 )
  {
    if ( *(_BYTE *)(v36 + 414) )
      PciEnableSriovDecodes(a1);
    if ( (v39[0] & 4) != 0 )
      ExpressPortObffEnable(*(int **)(a1 + 216));
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x400uLL);
}
