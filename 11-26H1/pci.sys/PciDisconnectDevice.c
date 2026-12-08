/*
 * XREFs of PciDisconnectDevice
 * Callers:
 *     PciAccessRom
 *     PciApplyDeviceSpecificHacks
 *     PciAttemptDisconnectDevice
 *     PciConfigureBusNumbers
 *     PciConfigureIdeController
 *     PciDevice_DeviceEnumerated
 *     PciDevice_Remove
 *     PciDevice_Stop
 *     PciDevice_SurpriseRemoval
 *     PciEarlyRestoreExecuteRestore
 *     PciPowerDownDeviceByPolicy
 *     PciProbeForRequirements
 *     PcipSurpriseRemoveAndReenumerateSelf
 *     PciUpdateHardware
 * Callees:
 *     _guard_dispatch_icall
 *     ExpressPortObffDisable
 *     PciDisableSriovDecodes
 *     PciReadDeviceConfig
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall PciDisconnectDevice(__int64 a1)
{
  __int64 result; // rax
  __int16 v3; // cx
  __int16 v4; // cx
  unsigned __int8 v5; // dl
  __int16 v6; // cx
  __int64 v7; // rax
  __int64 v8; // rbp
  int v9; // esi
  __int16 CurrentProcessorNumber; // r15
  KIRQL v11; // r13
  unsigned int v12; // r8d
  __int16 v13; // r9
  __int16 v14; // r10
  __int64 v15; // rdi
  ULONG64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rdi
  void *retaddr; // [rsp+88h] [rbp+0h]
  __int16 v20; // [rsp+90h] [rbp+8h] BYREF
  HANDLE CurrentThreadId; // [rsp+98h] [rbp+10h]
  HANDLE CurrentProcessId; // [rsp+A0h] [rbp+18h]
  unsigned __int64 QpcTimeStamp; // [rsp+A8h] [rbp+20h] BYREF

  result = *(unsigned int *)(a1 + 1712);
  v20 = 0;
  if ( (result & 0x400) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !PciSkipWppTracing[0]
      && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_DD(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
        5u,
        6u,
        0xEu,
        (LPGUID)&WPP_bd8b4de901db35004ee78190b0ab4a6f_Traceguids,
        *(_DWORD *)(a1 + 36) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5);
    }
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v20, 4u, 2u);
    v3 = v20;
    *(_WORD *)(a1 + 70) = v20;
    v4 = v3 & 0xFBFC | 0x400;
    v5 = v4;
    v20 = v4;
    if ( (*(_BYTE *)(a1 + 1712) & 4) == 0 )
    {
      v6 = v4 & 0xFFFB;
      v5 = v6;
      v20 = v6;
    }
    v7 = *(_QWORD *)(a1 + 216);
    if ( v7 )
    {
      if ( *(_BYTE *)(v7 + 414) )
      {
        v18 = *(_QWORD *)(a1 + 216);
        *(_BYTE *)(v18 + 416) = PciDisableSriovDecodes(a1);
        v5 = v20;
      }
      if ( (*(_WORD *)(a1 + 70) & 4) != 0 && (v5 & 4) == 0 )
      {
        ExpressPortObffDisable(*(int **)(a1 + 216));
        v5 = v20;
      }
    }
    v8 = *(_QWORD *)(a1 + 80);
    v9 = v5 | (HIBYTE(v20) << 8);
    QpcTimeStamp = 0LL;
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
        v16 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
        ++*(_DWORD *)(v15 + 20);
        *(_DWORD *)v15 |= 4u;
        *(_DWORD *)(v15 + 10) = 131076;
      }
      else
      {
        v17 = v12 % PciCfgAccessLogSize;
        *(_DWORD *)(v8 + 36) = v12 + 1;
        v15 = *(_QWORD *)(v8 + 56) + 48LL * (unsigned int)v17;
        *(_DWORD *)v15 = 2;
        *(_DWORD *)(v15 + 10) = 131076;
        *(_QWORD *)(v15 + 40) = retaddr;
        *(_WORD *)(v15 + 4) = CurrentProcessorNumber;
        *(_WORD *)(v15 + 6) = v13;
        *(_WORD *)(v15 + 8) = v14;
        v16 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
        *(_DWORD *)v15 |= 4u;
        *(_QWORD *)(v15 + 24) = v16;
        *(_DWORD *)(v15 + 20) = 1;
      }
      *(_DWORD *)(v15 + 16) = v9;
      *(_QWORD *)(v15 + 32) = v16;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v8 + 8));
      KeLowerIrql(v11);
    }
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136)
                                                                                                + 32LL)
                                                                                    + 40LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 32),
               *(unsigned int *)(a1 + 36),
               &v20,
               4,
               2);
    if ( (_DWORD)result != 2 )
    {
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 32), *(unsigned int *)(a1 + 36), 4uLL, 0LL);
    }
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1712), 0xFFFFFFFFFFFFFBFFuLL);
  }
  return result;
}
