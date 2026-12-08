/*
 * XREFs of PciDisableInterrupts
 * Callers:
 *     PciDevice_Remove
 *     PciDevice_Stop
 *     PciDevice_SurpriseRemoval
 *     PciPowerDownDeviceByPolicy
 *     PciProgramInterruptResource
 *     PcipSurpriseRemoveAndReenumerateSelf
 * Callees:
 *     _guard_dispatch_icall
 *     PciMaskMsiInterrupt
 *     PciMaskMsiXInterrupt
 *     PciReadDeviceConfig
 */

char __fastcall PciDisableInterrupts(__int64 a1)
{
  void **v1; // rax
  __int64 v3; // rbp
  int v4; // esi
  __int16 CurrentProcessorNumber; // r12
  unsigned __int16 CurrentProcessId; // r13
  unsigned int v7; // r8d
  __int16 v8; // r9
  __int64 v9; // rdi
  ULONG64 v10; // rax
  __int64 v11; // rdx
  void *retaddr; // [rsp+88h] [rbp+0h] BYREF
  KIRQL v14; // [rsp+90h] [rbp+8h]
  __int16 v15; // [rsp+98h] [rbp+10h] BYREF
  HANDLE CurrentThreadId; // [rsp+A0h] [rbp+18h]
  unsigned __int64 QpcTimeStamp; // [rsp+A8h] [rbp+20h] BYREF

  v1 = &retaddr;
  v15 = 0;
  if ( *(_BYTE *)(a1 + 53) )
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v15, 4u, 2u);
    v3 = *(_QWORD *)(a1 + 80);
    v4 = (unsigned __int8)v15 | ((unsigned __int16)(v15 | 0x400) >> 8 << 8);
    v15 |= 0x400u;
    QpcTimeStamp = 0LL;
    if ( v3 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
      CurrentThreadId = PsGetCurrentThreadId();
      v14 = KfRaiseIrql(0xFu);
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
        v10 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
        ++*(_DWORD *)(v9 + 20);
        *(_DWORD *)(v9 + 10) = 131076;
      }
      else
      {
        v11 = v7 % PciCfgAccessLogSize;
        *(_DWORD *)(v3 + 36) = v7 + 1;
        v9 = *(_QWORD *)(v3 + 56) + 48LL * (unsigned int)v11;
        *(_DWORD *)v9 = 2;
        *(_DWORD *)(v9 + 10) = 131076;
        *(_QWORD *)(v9 + 40) = retaddr;
        *(_WORD *)(v9 + 4) = CurrentProcessorNumber;
        *(_WORD *)(v9 + 6) = CurrentProcessId;
        *(_WORD *)(v9 + 8) = v8;
        v10 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
        *(_QWORD *)(v9 + 24) = v10;
        *(_DWORD *)(v9 + 20) = 1;
      }
      *(_DWORD *)v9 |= 4u;
      *(_DWORD *)(v9 + 16) = v4;
      *(_QWORD *)(v9 + 32) = v10;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v3 + 8));
      KeLowerIrql(v14);
    }
    LODWORD(v1) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                         + 40LL))(
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
                    *(unsigned int *)(a1 + 32),
                    *(unsigned int *)(a1 + 36),
                    &v15,
                    4,
                    2);
    if ( (_DWORD)v1 != 2 )
    {
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 32), *(unsigned int *)(a1 + 36), 4uLL, 0LL);
    }
  }
  if ( *(_BYTE *)(a1 + 61) )
  {
    LOBYTE(v1) = PciMaskMsiXInterrupt(a1);
  }
  if ( *(_BYTE *)(a1 + 60) )
  {
    LOBYTE(v1) = PciMaskMsiInterrupt(a1);
  }
  return (char)v1;
}
