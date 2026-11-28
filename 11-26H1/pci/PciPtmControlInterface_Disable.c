/*
 * XREFs of PciPtmControlInterface_Disable @ 0x140087C20
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PciWriteSlotConfig @ 0x140007A14 (PciWriteSlotConfig.c)
 *     PciBus_PowerReference @ 0x14000B1A0 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x14000B3A0 (PciBus_PowerDereference.c)
 *     PciPtmDeviceIsValidConfig @ 0x140088230 (PciPtmDeviceIsValidConfig.c)
 */

__int64 __fastcall PciPtmControlInterface_Disable(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rsi
  __int64 v3; // rdi
  __int64 v4; // rbp
  NTSTATUS v5; // ebx
  __int64 v6; // rbx
  int v7; // r8d
  _DWORD *v9; // rbx

  if ( !a1 )
    return 3221225485LL;
  v2 = *(_QWORD *)(a1 + 216);
  result = PciPtmDeviceIsValidConfig(v2);
  if ( (int)result >= 0 )
  {
    if ( (*(_DWORD *)(v2 + 304) & 1) != 0 )
    {
      v3 = *(_QWORD *)(v2 + 32);
      if ( v3 )
      {
        v4 = **(_QWORD **)(v3 + 8);
        PciBus_PowerReference(v4, 9);
        v5 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v4 + 32), 0LL, File, 1u, 0x20u);
        if ( v5 >= 0 )
        {
          v6 = *(_QWORD *)(v2 + 24);
          KeEnterCriticalRegion();
          KeWaitForSingleObject((PVOID)(v6 + 2952), Executive, 0, 0, 0LL);
          v7 = *(unsigned __int16 *)(v2 + 292);
          *(_DWORD *)(v2 + 304) &= ~1u;
          PciWriteDeviceConfig(*(_QWORD *)(v2 + 8), (unsigned __int8 *)(v2 + 304), v7 + 8, 4u);
          do
          {
            if ( (*(_DWORD *)(v3 + 2288))-- != 1 )
              break;
            v9 = (_DWORD *)(v3 + 2272);
            *(_DWORD *)(v3 + 2272) &= ~1u;
            PciWriteSlotConfig(
              *(_QWORD *)(**(_QWORD **)(v3 + 8) + 136LL),
              *(_DWORD *)(*(_QWORD *)(v3 + 8) + 8LL),
              (unsigned __int8 *)(v3 + 2272),
              *(unsigned __int16 *)(v3 + 2260) + 8,
              4u);
            v3 = *(_QWORD *)(v3 + 24);
          }
          while ( (*v9 & 2) == 0 );
          KeSetEvent((PRKEVENT)(*(_QWORD *)(v2 + 24) + 2952LL), 0, 0);
          KeLeaveCriticalRegion();
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v4 + 32), 0LL, 0x20u);
          v5 = 0;
        }
        PciBus_PowerDereference((volatile signed __int32 *)v4, 9);
        return (unsigned int)v5;
      }
      else
      {
        return 3221225858LL;
      }
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
