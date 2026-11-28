/*
 * XREFs of PciBusSystemPowerCompletion @ 0x140012550
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_ArmForWake @ 0x14000BA7C (PciBus_ArmForWake.c)
 *     PciBus_PowerStateM @ 0x1400129A4 (PciBus_PowerStateM.c)
 *     PciBus_HandleDirectedDripsTransitions @ 0x140012E48 (PciBus_HandleDirectedDripsTransitions.c)
 *     PciHibernateInfoUpdate @ 0x140012F14 (PciHibernateInfoUpdate.c)
 */

__int64 __fastcall PciBusSystemPowerCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx

  v3 = *(_QWORD *)(a2 + 184);
  v5 = *(_DWORD *)(v3 + 24);
  *(_BYTE *)(v3 + 3) |= 1u;
  v6 = *(_QWORD *)(a3 + 176);
  *(_QWORD *)(a3 + 440) = a2;
  if ( !v6 || *(_BYTE *)(v6 + 12) != 2 )
  {
    if ( v5 == 1 )
    {
      PciBus_HandleDirectedDripsTransitions(a3, v3, 1LL);
      PciBus_PowerStateM(a3, 2LL);
      if ( *(char *)(a3 + 1112) < 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(a3 + 1112), 0xFFFFFFFFFFFFFF7FuLL);
        IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(a3 + 312), BusRelations);
      }
      v7 = *(_QWORD *)(a3 + 176);
      if ( v7 )
      {
        v8 = *(_QWORD *)(v7 + 1008);
        if ( v8 )
        {
          if ( *(_DWORD *)v8 == 4 || *(_DWORD *)v8 == 6 )
          {
            if ( *(_QWORD *)(v8 + 2576) )
              PciBus_ArmForWake(a3);
          }
        }
      }
    }
    else
    {
      PciBus_PowerStateM(a3, 3LL);
      if ( v5 == 5 )
      {
        _InterlockedOr64((volatile signed __int64 *)(a3 + 1112), 0x80uLL);
        LOBYTE(v9) = 1;
        PciHibernateInfoUpdate(a3, v9);
      }
    }
  }
  return 3221225494LL;
}
