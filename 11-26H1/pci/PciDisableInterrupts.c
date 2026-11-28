/*
 * XREFs of PciDisableInterrupts @ 0x1400055D0
 * Callers:
 *     PciPowerDownDeviceByPolicy @ 0x140008000 (PciPowerDownDeviceByPolicy.c)
 *     PciProgramInterruptResource @ 0x140009D50 (PciProgramInterruptResource.c)
 *     PciDevice_Remove @ 0x140015DF0 (PciDevice_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x14002AF40 (PciDevice_SurpriseRemoval.c)
 *     PcipSurpriseRemoveAndReenumerateSelf @ 0x140030BDC (PcipSurpriseRemoveAndReenumerateSelf.c)
 *     PciDevice_Stop @ 0x140079190 (PciDevice_Stop.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciMaskMsiInterrupt @ 0x140006860 (PciMaskMsiInterrupt.c)
 *     PciMaskMsiXInterrupt @ 0x140006B88 (PciMaskMsiXInterrupt.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

void **__fastcall PciDisableInterrupts(__int64 a1)
{
  void **result; // rax
  __int64 v3; // rbp
  int v4; // esi
  __int16 CurrentProcessorNumber; // r12
  unsigned __int16 CurrentProcessId; // r13
  unsigned int v7; // r8d
  __int16 v8; // r9
  __int64 v9; // rdi
  __int64 v10; // rax
  unsigned int v11; // edx
  void *retaddr; // [rsp+88h] [rbp+0h] BYREF
  KIRQL v13; // [rsp+90h] [rbp+8h]
  __int16 v14; // [rsp+98h] [rbp+10h] BYREF
  HANDLE CurrentThreadId; // [rsp+A0h] [rbp+18h]
  __int64 v16; // [rsp+A8h] [rbp+20h] BYREF

  result = &retaddr;
  v14 = 0;
  if ( *(_BYTE *)(a1 + 53) )
  {
    PciReadDeviceConfig(a1, &v14, 4LL, 2LL);
    v3 = *(_QWORD *)(a1 + 80);
    v4 = (unsigned __int8)v14 | ((unsigned __int16)(v14 | 0x400) >> 8 << 8);
    v14 |= 0x400u;
    v16 = 0LL;
    if ( v3 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
      CurrentThreadId = PsGetCurrentThreadId();
      v13 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 8));
      v7 = *(_DWORD *)(v3 + 36);
      v8 = (__int16)CurrentThreadId;
      if ( v7
        && (v9 = *(_QWORD *)(v3 + 56) + 48LL * ((v7 - 1) % PciCfgAccessLogSize), (*(_DWORD *)v9 & 3) == 2)
        && *(_WORD *)(v9 + 4) == CurrentProcessorNumber
        && *(_WORD *)(v9 + 6) == CurrentProcessId
        && *(_WORD *)(v9 + 8) == (_WORD)CurrentThreadId
        && *(void **)(v9 + 40) == retaddr )
      {
        v10 = KeQueryInterruptTimePrecise(&v16);
        ++*(_DWORD *)(v9 + 20);
        *(_DWORD *)(v9 + 10) = 131076;
      }
      else
      {
        v11 = v7 % PciCfgAccessLogSize;
        *(_DWORD *)(v3 + 36) = v7 + 1;
        v9 = *(_QWORD *)(v3 + 56) + 48LL * v11;
        *(_DWORD *)v9 = 2;
        *(_DWORD *)(v9 + 10) = 131076;
        *(_QWORD *)(v9 + 40) = retaddr;
        *(_WORD *)(v9 + 4) = CurrentProcessorNumber;
        *(_WORD *)(v9 + 6) = CurrentProcessId;
        *(_WORD *)(v9 + 8) = v8;
        v10 = KeQueryInterruptTimePrecise(&v16);
        *(_QWORD *)(v9 + 24) = v10;
        *(_DWORD *)(v9 + 20) = 1;
      }
      *(_DWORD *)v9 |= 4u;
      *(_DWORD *)(v9 + 16) = v4;
      *(_QWORD *)(v9 + 32) = v10;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v3 + 8));
      KeLowerIrql(v13);
    }
    result = (void **)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                             + 40LL))(
                        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
                        *(unsigned int *)(a1 + 32),
                        *(unsigned int *)(a1 + 36),
                        &v14,
                        4,
                        2);
    if ( (_DWORD)result != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 32), *(unsigned int *)(a1 + 36), 4uLL, 0LL);
  }
  if ( *(_BYTE *)(a1 + 61) )
    result = (void **)PciMaskMsiXInterrupt(a1);
  if ( *(_BYTE *)(a1 + 60) )
    return (void **)PciMaskMsiInterrupt(a1);
  return result;
}
