/*
 * XREFs of PciDisconnectDevice @ 0x140005210
 * Callers:
 *     PciProbeForRequirements @ 0x140003DD0 (PciProbeForRequirements.c)
 *     PciUpdateHardware @ 0x140004DA0 (PciUpdateHardware.c)
 *     PciPowerDownDeviceByPolicy @ 0x140008000 (PciPowerDownDeviceByPolicy.c)
 *     PciDevice_Remove @ 0x140015DF0 (PciDevice_Remove.c)
 *     PciEarlyRestoreExecuteRestore @ 0x140028298 (PciEarlyRestoreExecuteRestore.c)
 *     PciDevice_SurpriseRemoval @ 0x14002AF40 (PciDevice_SurpriseRemoval.c)
 *     PcipSurpriseRemoveAndReenumerateSelf @ 0x140030BDC (PcipSurpriseRemoveAndReenumerateSelf.c)
 *     PciConfigureIdeController @ 0x140034F08 (PciConfigureIdeController.c)
 *     PciAccessRom @ 0x14003A3B0 (PciAccessRom.c)
 *     PciApplyDeviceSpecificHacks @ 0x14006E0AC (PciApplyDeviceSpecificHacks.c)
 *     PciDevice_Stop @ 0x140079190 (PciDevice_Stop.c)
 *     PciAttemptDisconnectDevice @ 0x14007BB78 (PciAttemptDisconnectDevice.c)
 *     PciConfigureBusNumbers @ 0x14009E640 (PciConfigureBusNumbers.c)
 *     PciDevice_DeviceEnumerated @ 0x1400AC250 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     ExpressPortObffDisable @ 0x140003F14 (ExpressPortObffDisable.c)
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1400188E4 (WPP_RECORDER_SF_DD_ea_1400188E4.c)
 *     PciDisableSriovDecodes @ 0x14003BDD0 (PciDisableSriovDecodes.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciDisconnectDevice(__int64 a1)
{
  __int64 result; // rax
  unsigned __int16 v3; // cx
  unsigned __int16 v4; // cx
  __int64 v5; // rdx
  unsigned __int16 v6; // cx
  __int64 v7; // rax
  __int64 v8; // rbp
  int v9; // esi
  __int16 CurrentProcessorNumber; // r15
  KIRQL v11; // r13
  unsigned int v12; // r8d
  __int16 v13; // r9
  __int16 v14; // r10
  __int64 v15; // rdi
  __int64 v16; // rax
  unsigned int v17; // edx
  int v18; // edx
  __int64 v19; // rdi
  void *retaddr; // [rsp+88h] [rbp+0h]
  unsigned __int16 v21; // [rsp+90h] [rbp+8h] BYREF
  HANDLE CurrentThreadId; // [rsp+98h] [rbp+10h]
  HANDLE CurrentProcessId; // [rsp+A0h] [rbp+18h]
  __int64 v24; // [rsp+A8h] [rbp+20h] BYREF

  result = *(unsigned int *)(a1 + 1712);
  v21 = 0;
  if ( (result & 0x400) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)
      && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v18 = *(_DWORD *)(a1 + 36) & 0x1F;
      LOBYTE(v18) = 5;
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
        v18,
        6,
        14,
        (__int64)&WPP_bd8b4de901db35004ee78190b0ab4a6f_Traceguids,
        *(_BYTE *)(a1 + 36) & 0x1F,
        (*(_DWORD *)(a1 + 36) >> 5) & 7);
    }
    PciReadDeviceConfig(a1, &v21, 4LL, 2LL);
    v3 = v21;
    *(_WORD *)(a1 + 70) = v21;
    v4 = v3 & 0xFBFC | 0x400;
    v5 = v4;
    v21 = v4;
    if ( (*(_BYTE *)(a1 + 1712) & 4) == 0 )
    {
      v6 = v4 & 0xFFFB;
      v5 = v6;
      v21 = v6;
    }
    v7 = *(_QWORD *)(a1 + 216);
    if ( v7 )
    {
      if ( *(_BYTE *)(v7 + 414) )
      {
        v19 = *(_QWORD *)(a1 + 216);
        *(_BYTE *)(v19 + 416) = PciDisableSriovDecodes(a1, v5);
        LOBYTE(v5) = v21;
      }
      if ( (*(_WORD *)(a1 + 70) & 4) != 0 && (v5 & 4) == 0 )
      {
        ExpressPortObffDisable(*(int **)(a1 + 216));
        LOBYTE(v5) = v21;
      }
    }
    v8 = *(_QWORD *)(a1 + 80);
    v9 = (unsigned __int8)v5 | (HIBYTE(v21) << 8);
    v24 = 0LL;
    if ( v8 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = PsGetCurrentProcessId();
      CurrentThreadId = PsGetCurrentThreadId();
      v11 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 8));
      v12 = *(_DWORD *)(v8 + 36);
      v13 = (__int16)CurrentProcessId;
      v14 = (__int16)CurrentThreadId;
      if ( v12
        && (v15 = *(_QWORD *)(v8 + 56) + 48LL * ((v12 - 1) % PciCfgAccessLogSize), (*(_DWORD *)v15 & 3) == 2)
        && *(_WORD *)(v15 + 4) == CurrentProcessorNumber
        && *(_WORD *)(v15 + 6) == (_WORD)CurrentProcessId
        && *(_WORD *)(v15 + 8) == (_WORD)CurrentThreadId
        && *(void **)(v15 + 40) == retaddr )
      {
        v16 = KeQueryInterruptTimePrecise(&v24);
        ++*(_DWORD *)(v15 + 20);
        *(_DWORD *)v15 |= 4u;
        *(_DWORD *)(v15 + 10) = 131076;
      }
      else
      {
        v17 = v12 % PciCfgAccessLogSize;
        *(_DWORD *)(v8 + 36) = v12 + 1;
        v15 = *(_QWORD *)(v8 + 56) + 48LL * v17;
        *(_DWORD *)v15 = 2;
        *(_DWORD *)(v15 + 10) = 131076;
        *(_QWORD *)(v15 + 40) = retaddr;
        *(_WORD *)(v15 + 4) = CurrentProcessorNumber;
        *(_WORD *)(v15 + 6) = v13;
        *(_WORD *)(v15 + 8) = v14;
        v16 = KeQueryInterruptTimePrecise(&v24);
        *(_DWORD *)v15 |= 4u;
        *(_QWORD *)(v15 + 24) = v16;
        *(_DWORD *)(v15 + 20) = 1;
      }
      *(_DWORD *)(v15 + 16) = v9;
      *(_QWORD *)(v15 + 32) = v16;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v8 + 8));
      KeLowerIrql(v11);
    }
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                             + 40LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 32),
               *(unsigned int *)(a1 + 36),
               &v21,
               4,
               2);
    if ( (_DWORD)result != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 32), *(unsigned int *)(a1 + 36), 4uLL, 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1712), 0xFFFFFFFFFFFFFBFFuLL);
  }
  return result;
}
