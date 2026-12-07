/*
 * XREFs of ExpressLinkPowerSchemeCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExpressLinkDisableL0sL1State
 *     ExpressLinkEnableL0sL1State
 *     ExpressLinkEnableL0sState
 *     PciBus_PowerDereference
 *     PciBus_PowerReference
 */

__int64 __fastcall ExpressLinkPowerSchemeCallback(_QWORD *a1, int *a2, int a3, __int64 a4)
{
  __int64 v5; // r10
  int v6; // ebx
  bool v7; // zf
  _IO_REMOVE_LOCK *v8; // rbp
  NTSTATUS v9; // r14d
  int v10; // ebx

  v5 = *(_QWORD *)&GUID_PCIEXPRESS_ASPM_POLICY.Data1 - *a1;
  if ( *(_QWORD *)&GUID_PCIEXPRESS_ASPM_POLICY.Data1 == *a1 )
  {
    v5 = *(_QWORD *)GUID_PCIEXPRESS_ASPM_POLICY.Data4 - a1[1];
  }
  if ( v5 || !a2 || a3 != 4 )
  {
    return 3221225473LL;
  }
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
  v8 = **(_IO_REMOVE_LOCK ***)(a4 + 8);
  PciBus_PowerReference((__int64)v8, 5);
  v9 = IoAcquireRemoveLockEx(v8 + 1, 0LL, File, 1u, 0x20u);
  if ( v9 >= 0 )
  {
    if ( v6 )
    {
      v10 = v6 - 1;
      if ( v10 )
      {
        if ( v10 == 1 )
        {
          ExpressLinkEnableL0sL1State(a4);
        }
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
    IoReleaseRemoveLockEx(v8 + 1, 0LL, 0x20u);
    KeSetEvent((PRKEVENT)(a4 + 2296), 0, 0);
    KeLeaveCriticalRegion();
    PciBus_PowerDereference((__int64)v8, 5);
    return 0LL;
  }
  KeSetEvent((PRKEVENT)(a4 + 2296), 0, 0);
  KeLeaveCriticalRegion();
  PciBus_PowerDereference((__int64)v8, 5);
  return (unsigned int)v9;
}
