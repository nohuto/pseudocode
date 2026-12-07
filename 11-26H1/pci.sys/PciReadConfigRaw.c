/*
 * XREFs of PciReadConfigRaw
 * Callers:
 *     PciDisableBridgeARIRaw
 *     PciFindCapOffsetRaw
 *     PciFindExtCapOffsetRaw
 *     PciFindIntelTbVsecCallback
 *     PciIsDeviceHotplugCapableRaw
 *     PciIsDeviceMultifunction
 *     PciIsDevicePresentRaw
 *     PciIsDeviceSlotImplementedRaw
 *     PciIsDeviceThunderboltRaw
 *     PciIsUnconfiguredBridge
 *     PciPreScanDisconnectDevice
 *     PciPreScanIsDeviceCritical
 *     PciPreScanProbeDeviceBars
 *     PciPreScanSubtree
 *     PciProbeConfigRegistersRaw
 *     PciReadBusNumsRaw
 *     PciReadExpressDeviceTypeRaw
 *     PciReadHeaderTypeRaw
 *     PciReadNextARIFunctionRaw
 *     PciSetPowerStateRaw
 *     PciSriovBusNumbersRaw
 *     PciTryEnableBridgeARIRaw
 * Callees:
 *     _guard_dispatch_icall
 *     PciCfgCaptureDataBufferForLog
 *     PciReleaseSpinLockAtHighLevel
 */

void __fastcall PciReadConfigRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int8 *a4,
        unsigned int BugCheckParameter3,
        int NewIrql)
{
  unsigned int v7; // r15d
  unsigned int v8; // r14d
  ULONG_PTR v9; // rbx
  __int64 v10; // rbp
  unsigned int v11; // r13d
  __int64 *v12; // rsi
  int v13; // edi
  __int64 *i; // rcx
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rdi
  ULONG64 InterruptTimePrecise; // rax
  __int64 v19; // rdi
  unsigned int v20; // edx
  __int64 v21; // rsi
  ULONG64 v22; // rax
  unsigned int v23; // esi
  unsigned int v24; // eax
  unsigned int v25; // edi
  KIRQL v26; // r13
  __int64 v27; // rdx
  __int64 v28; // r8
  unsigned __int16 CurrentProcessorNumber; // [rsp+40h] [rbp-68h]
  unsigned __int16 CurrentThreadId; // [rsp+50h] [rbp-58h]
  unsigned __int16 CurrentProcessId; // [rsp+58h] [rbp-50h]
  unsigned __int64 QpcTimeStamp[9]; // [rsp+60h] [rbp-48h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]
  KIRQL NewIrqla; // [rsp+D8h] [rbp+30h]
  KIRQL NewIrqlb; // [rsp+D8h] [rbp+30h]
  int NewIrqlc; // [rsp+D8h] [rbp+30h]

  v7 = -1;
  v8 = 0;
  v9 = a3;
  v10 = 0LL;
  v11 = a2;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v12 = 0LL;
    v13 = ((unsigned __int8)a3 >> 5) | (8 * ((32 * a2) | a3 & 0x1F));
    NewIrqla = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    for ( i = (__int64 *)PciCfgAccessLogListHead; i != &PciCfgAccessLogListHead; i = (__int64 *)*i )
    {
      v12 = i - 2;
      if ( *((_DWORD *)i + 4) == v13 )
      {
        LOBYTE(v10) = 1;
        break;
      }
    }
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(NewIrqla);
    QpcTimeStamp[0] = 0LL;
    v10 = (unsigned __int64)v12 & -(__int64)((_BYTE)v10 != 0);
    if ( v10 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
      CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
      NewIrqlb = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 8));
      v8 = *(_DWORD *)(v10 + 36);
      if ( v8
        && (v15 = *(_QWORD *)(v10 + 56),
            v16 = (v8 - 1) % PciCfgAccessLogSize,
            v7 = (v8 - 1) % PciCfgAccessLogSize,
            v17 = 48 * v16,
            (*(_BYTE *)(48LL * (unsigned int)v16 + v15) & 3) == 3)
        && *(_DWORD *)(v17 + v15 + 4) == __PAIR32__(CurrentProcessId, CurrentProcessorNumber)
        && *(_WORD *)(v17 + v15 + 8) == CurrentThreadId
        && *(void **)(v17 + v15 + 40) == retaddr )
      {
        InterruptTimePrecise = KeQueryInterruptTimePrecise(QpcTimeStamp);
        ++*(_DWORD *)(v17 + v15 + 20);
        *(_QWORD *)(v17 + v15 + 32) = InterruptTimePrecise;
        v8 = *(_DWORD *)(v10 + 36) - 1;
        *(_DWORD *)(v17 + v15) &= ~4u;
        *(_WORD *)(v17 + v15 + 10) = BugCheckParameter3;
        *(_WORD *)(v17 + v15 + 12) = NewIrql;
      }
      else
      {
        v19 = *(_QWORD *)(v10 + 56);
        v20 = v8 % PciCfgAccessLogSize;
        *(_DWORD *)(v10 + 36) = v8 + 1;
        v7 = v20;
        v21 = 48LL * v20;
        *(_DWORD *)(v21 + v19) = 3;
        *(_WORD *)(v21 + v19 + 10) = BugCheckParameter3;
        *(_WORD *)(v21 + v19 + 12) = NewIrql;
        *(_QWORD *)(v21 + v19 + 40) = retaddr;
        *(_WORD *)(v21 + v19 + 4) = CurrentProcessorNumber;
        *(_WORD *)(v21 + v19 + 6) = CurrentProcessId;
        *(_WORD *)(v21 + v19 + 8) = CurrentThreadId;
        v22 = KeQueryInterruptTimePrecise(QpcTimeStamp);
        *(_DWORD *)(v21 + v19) &= ~4u;
        *(_QWORD *)(v21 + v19 + 24) = v22;
        *(_QWORD *)(v21 + v19 + 32) = v22;
        *(_DWORD *)(v21 + v19 + 20) = 1;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v10 + 8));
      KeLowerIrql(NewIrqlb);
    }
  }
  v23 = BugCheckParameter3;
  v24 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, unsigned int, int))(a1 + 32))(
          *(_QWORD *)(a1 + 8),
          v11,
          (unsigned int)v9,
          a4,
          BugCheckParameter3,
          NewIrql);
  v25 = v24;
  if ( v10 && v7 != -1 )
  {
    NewIrqlc = PciCfgCaptureDataBufferForLog(a4, v24);
    v26 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v10 + 8));
    if ( *(_DWORD *)(v10 + 36) - v8 <= PciCfgAccessLogSize )
    {
      v27 = *(_QWORD *)(v10 + 56);
      v28 = 48LL * v7;
      *(_DWORD *)(v28 + v27) |= 4u;
      *(_DWORD *)(v28 + v27 + 16) = NewIrqlc;
    }
    PciReleaseSpinLockAtHighLevel((KSPIN_LOCK *)(v10 + 8), v26);
    v23 = BugCheckParameter3;
    v11 = a2;
  }
  if ( v25 != NewIrql )
  {
    KeBugCheckEx(0xC0u, v11, v9, v23, 1uLL);
  }
}
