/*
 * XREFs of PciBus_RetireChildPowerIrps
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     PciBus_PowerDereference
 *     PciBusWaitForDataLinkSettle
 *     PciDevice_RetireD0Irp
 *     PciDevice_WakeTriggered
 *     PciFindExtCapOffsetRaw
 *     PciGetDeviceD0DelayTime
 *     PciIsDevicePresentRaw
 */

void __fastcall PciBus_RetireChildPowerIrps(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rax
  int *v4; // rax
  int v5; // eax
  __int64 v6; // rbx
  unsigned int i; // ebx
  char v8; // cl
  int v9; // ebx
  ULONG_PTR j; // rbx
  KIRQL v11; // al
  KSPIN_LOCK *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  KIRQL v15; // al
  LARGE_INTEGER v16; // rax
  int v17; // [rsp+28h] [rbp-20h]
  LARGE_INTEGER Interval; // [rsp+50h] [rbp+8h] BYREF
  LARGE_INTEGER v19; // [rsp+58h] [rbp+10h] BYREF

  v19.QuadPart = 0LL;
  Interval.QuadPart = 0LL;
  PciBusWaitForDataLinkSettle(a1, 1);
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFDFFFFFFFFFFFuLL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 200), Executive, 0, 0, 0LL);
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 168) + 32LL);
  v3 = *(_QWORD *)(a1 + 176);
  if ( v3 )
  {
    v4 = *(int **)(v3 + 1008);
    if ( v4 )
    {
      v5 = *v4;
      if ( v5 == 4 || v5 == 6 )
      {
        v6 = *(_QWORD *)(a1 + 184);
        if ( v6 )
        {
          do
          {
            PciGetDeviceD0DelayTime(v6, (unsigned __int64 *)&v19.QuadPart);
            v16 = Interval;
            if ( v19.QuadPart > Interval.QuadPart )
            {
              v16 = v19;
              Interval = v19;
            }
            v6 = *(_QWORD *)(v6 + 152);
          }
          while ( v6 );
          if ( v16.QuadPart > 0 )
          {
            Interval.QuadPart = -v16.QuadPart;
            KeSetEvent((PRKEVENT)(a1 + 200), 0, 0);
            KeLeaveCriticalRegion();
            KeDelayExecutionThread(0, 0, &Interval);
            KeEnterCriticalRegion();
            KeWaitForSingleObject((PVOID)(a1 + 200), Executive, 0, 0, 0LL);
          }
        }
        for ( i = 0; !PciIsDevicePresentRaw(v2, *(_DWORD *)(a1 + 324), i); i = v9 & 0xFFFFFF1F )
        {
          v8 = i + 1;
          v9 = ((unsigned __int8)i ^ (unsigned __int8)(i + 1)) & 0x1F ^ i;
          if ( (v8 & 0x1F) == 0 )
          {
            goto LABEL_11;
          }
        }
        if ( !(unsigned int)PciFindExtCapOffsetRaw(v2, *(_DWORD *)(a1 + 324), i, 14, 0LL, v17) )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(a1 + 176) + 1104LL))(
            *(_QWORD *)(*(_QWORD *)(a1 + 176) + 1040LL),
            0LL);
        }
      }
    }
  }
LABEL_11:
  for ( j = *(_QWORD *)(a1 + 184); j; j = *(_QWORD *)(j + 152) )
  {
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(j + 1704));
    v12 = (KSPIN_LOCK *)(j + 1704);
    if ( (*(_DWORD *)(j + 1712) & 0x2000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(j + 1712), 0xFFFFFFFFFDFFFFFFuLL);
      KeReleaseSpinLock(v12, v11);
      PciDevice_RetireD0Irp(j, v13, v14);
    }
    else if ( *(_DWORD *)(j + 1416) == 2 )
    {
      KeReleaseSpinLock(v12, v11);
      PciDevice_WakeTriggered(j, *(_BYTE *)(a1 + 456), *(_DWORD *)(a1 + 980));
    }
    else
    {
      KeReleaseSpinLock(v12, v11);
      PoFxNotifySurprisePowerOn(*(PDEVICE_OBJECT *)(j + 128));
    }
  }
  KeSetEvent((PRKEVENT)(a1 + 200), 0, 0);
  KeLeaveCriticalRegion();
  v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 920));
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFFFFFFBFFuLL);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 920), v15);
  PciBus_PowerDereference(a1, 8);
}
