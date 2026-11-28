/*
 * XREFs of PciBus_RetireChildPowerIrps @ 0x140002F50
 * Callers:
 *     <none>
 * Callees:
 *     PciFindExtCapOffsetRaw @ 0x140002E5C (PciFindExtCapOffsetRaw.c)
 *     PciIsDevicePresentRaw @ 0x14000338C (PciIsDevicePresentRaw.c)
 *     PciBusWaitForDataLinkSettle @ 0x140003804 (PciBusWaitForDataLinkSettle.c)
 *     PciBus_PowerDereference @ 0x14000B3A0 (PciBus_PowerDereference.c)
 *     PciDevice_WakeTriggered @ 0x14000B6A0 (PciDevice_WakeTriggered.c)
 *     PciDevice_RetireD0Irp @ 0x14000C1E0 (PciDevice_RetireD0Irp.c)
 *     PciGetDeviceD0DelayTime @ 0x140010D50 (PciGetDeviceD0DelayTime.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciBus_RetireChildPowerIrps(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rax
  int *v5; // rax
  int v6; // eax
  __int64 v7; // rbx
  unsigned int i; // ebx
  char v9; // cl
  int v10; // ebx
  __int64 j; // rbx
  KIRQL v12; // al
  KSPIN_LOCK *v13; // rcx
  KIRQL v14; // al
  __int64 v16; // rdx
  LARGE_INTEGER v17; // rax
  LARGE_INTEGER Interval; // [rsp+50h] [rbp+8h] BYREF
  LARGE_INTEGER v19; // [rsp+58h] [rbp+10h] BYREF

  LOBYTE(a2) = 1;
  v19.QuadPart = 0LL;
  Interval.QuadPart = 0LL;
  PciBusWaitForDataLinkSettle(a1, a2);
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFDFFFFFFFFFFFuLL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 200), Executive, 0, 0, 0LL);
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 168) + 32LL);
  v4 = *(_QWORD *)(a1 + 176);
  if ( v4 )
  {
    v5 = *(int **)(v4 + 1008);
    if ( v5 )
    {
      v6 = *v5;
      if ( v6 == 4 || v6 == 6 )
      {
        v7 = *(_QWORD *)(a1 + 184);
        if ( v7 )
        {
          do
          {
            PciGetDeviceD0DelayTime(v7, &v19);
            v17 = Interval;
            if ( v19.QuadPart > Interval.QuadPart )
            {
              v17 = v19;
              Interval = v19;
            }
            v7 = *(_QWORD *)(v7 + 152);
          }
          while ( v7 );
          if ( v17.QuadPart > 0 )
          {
            Interval.QuadPart = -v17.QuadPart;
            KeSetEvent((PRKEVENT)(a1 + 200), 0, 0);
            KeLeaveCriticalRegion();
            KeDelayExecutionThread(0, 0, &Interval);
            KeEnterCriticalRegion();
            KeWaitForSingleObject((PVOID)(a1 + 200), Executive, 0, 0, 0LL);
          }
        }
        for ( i = 0; !(unsigned __int8)PciIsDevicePresentRaw(v3, *(unsigned int *)(a1 + 324), i); i = v10 & 0xFFFFFF1F )
        {
          v9 = i + 1;
          v10 = ((unsigned __int8)i ^ (unsigned __int8)(i + 1)) & 0x1F ^ i;
          if ( (v9 & 0x1F) == 0 )
            goto LABEL_11;
        }
        if ( !(unsigned int)PciFindExtCapOffsetRaw(v3, *(_DWORD *)(a1 + 324), i, 14, 0LL) )
          (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(a1 + 176) + 1104LL))(
            *(_QWORD *)(*(_QWORD *)(a1 + 176) + 1040LL),
            0LL);
      }
    }
  }
LABEL_11:
  for ( j = *(_QWORD *)(a1 + 184); j; j = *(_QWORD *)(j + 152) )
  {
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(j + 1704));
    v13 = (KSPIN_LOCK *)(j + 1704);
    if ( (*(_DWORD *)(j + 1712) & 0x2000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(j + 1712), 0xFFFFFFFFFDFFFFFFuLL);
      KeReleaseSpinLock(v13, v12);
      PciDevice_RetireD0Irp(j);
    }
    else if ( *(_DWORD *)(j + 1416) == 2 )
    {
      KeReleaseSpinLock(v13, v12);
      LOBYTE(v16) = *(_BYTE *)(a1 + 456);
      PciDevice_WakeTriggered(j, v16, *(unsigned int *)(a1 + 980));
    }
    else
    {
      KeReleaseSpinLock(v13, v12);
      PoFxNotifySurprisePowerOn(*(_QWORD *)(j + 128));
    }
  }
  KeSetEvent((PRKEVENT)(a1 + 200), 0, 0);
  KeLeaveCriticalRegion();
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 920));
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFFFFFFBFFuLL);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 920), v14);
  return PciBus_PowerDereference(a1, 8LL);
}
