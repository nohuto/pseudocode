/*
 * XREFs of ExpressLinkPowerSchemeCallback @ 0x14009FA80
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerReference @ 0x14000B1A0 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x14000B3A0 (PciBus_PowerDereference.c)
 *     ExpressLinkEnableL0sL1State @ 0x14001AC4C (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkDisableL0sL1State @ 0x14001B1D8 (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x140026F64 (ExpressLinkEnableL0sState.c)
 */

__int64 __fastcall ExpressLinkPowerSchemeCallback(_QWORD *a1, int *a2, int a3, __int64 a4)
{
  __int64 v5; // r10
  int v6; // ebx
  bool v7; // zf
  __int64 v8; // rbp
  NTSTATUS v9; // r14d
  int v10; // ebx

  v5 = *(_QWORD *)&GUID_PCIEXPRESS_ASPM_POLICY.Data1 - *a1;
  if ( *(_QWORD *)&GUID_PCIEXPRESS_ASPM_POLICY.Data1 == *a1 )
    v5 = *(_QWORD *)GUID_PCIEXPRESS_ASPM_POLICY.Data4 - a1[1];
  if ( v5 || !a2 || a3 != 4 )
    return 3221225473LL;
  v6 = *a2;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a4 + 2296), Executive, 0, 0, 0LL);
  v7 = *(_BYTE *)(a4 + 2292) == 0;
  *(_BYTE *)(a4 + 2293) = v6;
  if ( !v7 )
  {
    KeSetEvent((PRKEVENT)(a4 + 2296), 0, 0);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  v8 = **(_QWORD **)(a4 + 8);
  PciBus_PowerReference(v8, 5);
  v9 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v8 + 32), 0LL, File, 1u, 0x20u);
  if ( v9 >= 0 )
  {
    if ( v6 )
    {
      v10 = v6 - 1;
      if ( v10 )
      {
        if ( v10 == 1 )
          ExpressLinkEnableL0sL1State(a4);
      }
      else
      {
        ExpressLinkEnableL0sState(a4);
      }
    }
    else
    {
      ExpressLinkDisableL0sL1State(a4);
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v8 + 32), 0LL, 0x20u);
    KeSetEvent((PRKEVENT)(a4 + 2296), 0, 0);
    KeLeaveCriticalRegion();
    PciBus_PowerDereference((volatile signed __int32 *)v8, 5);
    return 0LL;
  }
  KeSetEvent((PRKEVENT)(a4 + 2296), 0, 0);
  KeLeaveCriticalRegion();
  PciBus_PowerDereference((volatile signed __int32 *)v8, 5);
  return (unsigned int)v9;
}
