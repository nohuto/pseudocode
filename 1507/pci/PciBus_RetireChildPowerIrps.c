/*
 * XREFs of PciBus_RetireChildPowerIrps @ 0x1C000E62C
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C0007BE0 (RootPmeEventDispatcher.c)
 *     PciBus_Remove @ 0x1C000D750 (PciBus_Remove.c)
 * Callees:
 *     PciBus_PowerDereference @ 0x1C0002650 (PciBus_PowerDereference.c)
 *     PciReadSlotConfig @ 0x1C0004F70 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 *     PciDevice_RetireD0Irp @ 0x1C0010A68 (PciDevice_RetireD0Irp.c)
 *     PciDevice_WakeTriggered @ 0x1C0010F84 (PciDevice_WakeTriggered.c)
 */

__int64 __fastcall PciBus_RetireChildPowerIrps(__int64 a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rdx
  unsigned int i; // ebx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 j; // rbx
  char v8; // si
  KIRQL v9; // al
  __int16 v11; // [rsp+50h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 )
  {
    v3 = *(_DWORD **)(v2 + 672);
    if ( v3 )
    {
      if ( ((*v3 - 4) & 0xFFFFFFFD) != 0 || (v3[315] & 0x100000) == 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64))(v2 + 680))(*(_QWORD *)(v2 + 696), 1LL);
      }
      else
      {
        for ( i = 0; i < 0xA; ++i )
        {
          v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 672LL) + 8LL);
          PciReadSlotConfig(
            *(_QWORD *)(*(_QWORD *)v5 + 56LL),
            *(_DWORD *)(v5 + 8),
            &v11,
            *(unsigned __int8 *)(v5 + 669) + 18,
            2u);
          if ( (v11 & 0x2000) != 0 )
            break;
          Interval.QuadPart = -150000LL;
          KeDelayExecutionThread(0, 0, &Interval);
        }
      }
    }
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 120), Executive, 0, 0, 0LL);
  _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFFFBFF);
  for ( j = *(_QWORD *)(a1 + 104); j; j = *(_QWORD *)(j + 88) )
  {
    if ( (*(_DWORD *)(j + 1424) & 0x2000000) != 0 )
    {
      v8 = 0;
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(j + 1416));
      if ( (*(_DWORD *)(j + 1424) & 0x2000000) != 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(j + 1424), 0xFFFFFFFFFDFFFFFFuLL);
        v8 = 1;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(j + 1416), v9);
      if ( v8 )
        PciDevice_RetireD0Irp((PVOID)j);
    }
    else if ( *(_DWORD *)(j + 1192) == 2 )
    {
      LOBYTE(v6) = *(_BYTE *)(a1 + 376);
      PciDevice_WakeTriggered(j, v6, *(unsigned int *)(a1 + 540));
    }
    else
    {
      PoFxNotifySurprisePowerOn(*(_QWORD *)(j + 64));
    }
  }
  KeSetEvent((PRKEVENT)(a1 + 120), 0, 0);
  KeLeaveCriticalRegion();
  return PciBus_PowerDereference((volatile signed __int32 *)a1, 8);
}
