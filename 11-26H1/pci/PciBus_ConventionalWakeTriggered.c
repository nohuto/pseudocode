/*
 * XREFs of PciBus_ConventionalWakeTriggered @ 0x1400292F4
 * Callers:
 *     PciBus_CompleteWWPassive @ 0x14001B660 (PciBus_CompleteWWPassive.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciBus_PowerDereference @ 0x14000B3A0 (PciBus_PowerDereference.c)
 *     PciDevice_WakeTriggered @ 0x14000B6A0 (PciDevice_WakeTriggered.c)
 */

void __fastcall PciBus_ConventionalWakeTriggered(__int64 a1)
{
  __int64 i; // rbx
  int v3; // r8d
  __int64 v4; // rcx
  KIRQL v5; // al
  char v6; // bl
  __int16 v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 200), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(a1 + 184); i; i = *(_QWORD *)(i + 152) )
  {
    if ( *(_DWORD *)(i + 1416) != 2 )
      continue;
    if ( *(_BYTE *)(i + 45) == 6 && *(_BYTE *)(i + 46) == 4 )
    {
      v3 = *(_DWORD *)(a1 + 980);
LABEL_11:
      v4 = i;
      goto LABEL_12;
    }
    v4 = i;
    if ( (*(_DWORD *)(i + 1744) & 0x20000000) == 0 )
    {
      PciReadDeviceConfig(i, (unsigned __int8 *)&v7, *(unsigned __int8 *)(i + 55) + 4, 2u);
      if ( v7 >= 0 )
      {
        v3 = *(_DWORD *)(a1 + 980);
        if ( v3 >= 0 )
          continue;
      }
      else
      {
        v3 = 0;
      }
      goto LABEL_11;
    }
    v3 = *(_DWORD *)(a1 + 980);
LABEL_12:
    PciDevice_WakeTriggered(v4, *(_BYTE *)(a1 + 456), v3);
  }
  KeSetEvent((PRKEVENT)(a1 + 200), 0, 0);
  KeLeaveCriticalRegion();
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 904));
  if ( (*(_DWORD *)(a1 + 1112) & 0x20000) != 0 )
  {
    v6 = 1;
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFFFFDFFFFuLL);
  }
  else
  {
    v6 = 0;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 904), v5);
  if ( v6 )
    PciBus_PowerDereference((volatile signed __int32 *)a1, 6);
}
