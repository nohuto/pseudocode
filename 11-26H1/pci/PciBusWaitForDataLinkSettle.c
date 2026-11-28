/*
 * XREFs of PciBusWaitForDataLinkSettle @ 0x140003804
 * Callers:
 *     PciBus_RetireChildPowerIrps @ 0x140002F50 (PciBus_RetireChildPowerIrps.c)
 *     PciEnableDisableLink @ 0x14002A0E8 (PciEnableDisableLink.c)
 *     ExpressPcProcessWorkQueueItem @ 0x140036C10 (ExpressPcProcessWorkQueueItem.c)
 * Callees:
 *     PciGetBusDataLinkSettleTime @ 0x140003988 (PciGetBusDataLinkSettleTime.c)
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

char __fastcall PciBusWaitForDataLinkSettle(__int64 a1, char a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  __int64 v6; // r8
  _DWORD *v7; // rcx
  __int64 v8; // rdx
  __int16 v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF
  LARGE_INTEGER Interval; // [rsp+68h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a1 + 176);
  v3 = 0;
  v11 = 0LL;
  v10 = 0;
  if ( !v2 || !*(_QWORD *)(v2 + 1008) )
    return 0;
  PciGetBusDataLinkSettleTime(a1, &v11);
  v6 = *(_QWORD *)(a1 + 176);
  v7 = *(_DWORD **)(v6 + 1008);
  if ( (*v7 == 4 || *v7 == 6) && (v7[627] & 0x100000) != 0 )
  {
    Interval.QuadPart = -10 * v11 / 10;
    if ( Interval.QuadPart )
    {
      while ( v3 < 0xA )
      {
        v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 176) + 1008LL) + 8LL);
        PciReadSlotConfig(
          *(_QWORD *)(*(_QWORD *)v8 + 136LL),
          *(unsigned int *)(v8 + 8),
          &v10,
          (unsigned int)*(unsigned __int8 *)(v8 + 929) + 18,
          2);
        if ( ((v10 & 0x2000) != 0) == a2 )
          return 1;
        KeDelayExecutionThread(0, 0, &Interval);
        ++v3;
      }
      return 0;
    }
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(v6 + 1008) + 8LL) + 136LL),
      *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v6 + 1008) + 8LL) + 8LL),
      &v10,
      (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(v6 + 1008) + 8LL) + 929LL) + 18,
      2);
    if ( ((v10 & 0x2000) != 0) != a2 )
      return 0;
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, __int64 *))(v6 + 1024))(*(_QWORD *)(v6 + 1040), &v11);
  }
  return 1;
}
