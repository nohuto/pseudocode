/*
 * XREFs of PciMaskMsiInterrupt
 * Callers:
 *     PciDisableInterrupts
 *     PciProcessNewDevice
 * Callees:
 *     _guard_dispatch_icall
 *     PciReadDeviceConfig
 *     WPP_RECORDER_SF_DDDDDD
 */

char __fastcall PciMaskMsiInterrupt(__int64 a1)
{
  int v1; // r8d
  unsigned __int8 *v3; // rdx
  unsigned int v4; // ebp
  int v5; // r15d
  unsigned int i; // ecx
  int v7; // eax
  int v8; // eax
  __int64 v9; // r14
  unsigned int v10; // r8d
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rbx
  ULONG64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rdi
  ULONG64 v18; // rax
  unsigned int v19; // r11d
  _UNKNOWN **v20; // rax
  unsigned __int64 QpcTimeStamp; // [rsp+60h] [rbp-68h] BYREF
  __int128 v23; // [rsp+68h] [rbp-60h] BYREF
  __int64 v24; // [rsp+78h] [rbp-50h]
  void *retaddr; // [rsp+C8h] [rbp+0h]
  KIRQL NewIrql; // [rsp+D0h] [rbp+8h]
  unsigned __int16 CurrentProcessorNumber; // [rsp+D8h] [rbp+10h]
  unsigned __int16 CurrentThreadId; // [rsp+E0h] [rbp+18h]
  unsigned __int16 CurrentProcessId; // [rsp+E8h] [rbp+20h]

  v1 = *(unsigned __int8 *)(a1 + 60);
  v24 = 0LL;
  v23 = 0LL;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v23 + 2, v1 + 2, 2u);
  v3 = (unsigned __int8 *)&v23 + 2;
  v4 = *(unsigned __int8 *)(a1 + 60) + 2;
  WORD1(v23) &= ~1u;
  v5 = 0;
  for ( i = 0; i < 0x10; i += 8 )
  {
    v7 = *v3++;
    v8 = v7 << i;
    v5 |= v8;
  }
  v9 = *(_QWORD *)(a1 + 80);
  QpcTimeStamp = 0LL;
  if ( v9 )
  {
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
    CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
    NewIrql = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 8));
    v10 = *(_DWORD *)(v9 + 36);
    if ( v10
      && (v11 = *(_QWORD *)(v9 + 56),
          v12 = (v10 - 1) % PciCfgAccessLogSize,
          v13 = 48 * v12,
          (*(_DWORD *)(48LL * (unsigned int)v12 + v11) & 3) == 2)
      && *(_DWORD *)(v13 + v11 + 4) == __PAIR32__(CurrentProcessId, CurrentProcessorNumber)
      && *(_WORD *)(v13 + v11 + 8) == CurrentThreadId
      && *(void **)(v13 + v11 + 40) == retaddr )
    {
      v14 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
      ++*(_DWORD *)(v13 + v11 + 20);
      *(_DWORD *)(v13 + v11) |= 4u;
      *(_QWORD *)(v13 + v11 + 32) = v14;
      *(_WORD *)(v13 + v11 + 10) = v4;
      *(_WORD *)(v13 + v11 + 12) = 2;
      *(_DWORD *)(v13 + v11 + 16) = v5;
    }
    else
    {
      v15 = *(_QWORD *)(v9 + 56);
      v16 = v10 % PciCfgAccessLogSize;
      *(_DWORD *)(v9 + 36) = v10 + 1;
      v17 = 48LL * (unsigned int)v16;
      *(_DWORD *)(v17 + v15) = 2;
      *(_WORD *)(v17 + v15 + 10) = v4;
      *(_WORD *)(v17 + v15 + 12) = 2;
      *(_QWORD *)(v17 + v15 + 40) = retaddr;
      *(_WORD *)(v17 + v15 + 4) = CurrentProcessorNumber;
      *(_WORD *)(v17 + v15 + 6) = CurrentProcessId;
      *(_WORD *)(v17 + v15 + 8) = CurrentThreadId;
      v18 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
      *(_DWORD *)(v17 + v15) |= 4u;
      *(_QWORD *)(v17 + v15 + 24) = v18;
      *(_QWORD *)(v17 + v15 + 32) = v18;
      *(_DWORD *)(v17 + v15 + 20) = 1;
      *(_DWORD *)(v17 + v15 + 16) = v5;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v9 + 8));
    KeLowerIrql(NewIrql);
  }
  v19 = (*(_DWORD *)(a1 + 1712) & 0x10000) != 0LL ? 4096 : 256;
  if ( v4 + 2 > v19 )
  {
    v20 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v20) = PciSkipWppTracing[0];
      if ( !PciSkipWppTracing[0] )
      {
        LOBYTE(v20) = WPP_RECORDER_SF_DDDDDD(
                        *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
                        2u,
                        7u,
                        0x10u,
                        (LPGUID)&WPP_bad75ca7d8053b49b470b9931584bc17_Traceguids,
                        *(_DWORD *)(a1 + 32),
                        *(_DWORD *)(a1 + 36) & 0x1F,
                        (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
                        v4,
                        2,
                        v19);
      }
    }
  }
  else
  {
    LODWORD(v20) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, unsigned int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                                + 40LL))(
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
                     *(unsigned int *)(a1 + 32),
                     *(unsigned int *)(a1 + 36),
                     (char *)&v23 + 2,
                     v4,
                     2);
    if ( (_DWORD)v20 != 2 )
    {
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 32), *(unsigned int *)(a1 + 36), v4, 0LL);
    }
  }
  return (char)v20;
}
