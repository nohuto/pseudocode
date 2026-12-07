/*
 * XREFs of PciBusSystemPowerCompletion
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_ArmForWake
 *     PciBus_HandleDirectedDripsTransitions
 *     PciBus_PowerStateM
 *     PciHibernateInfoUpdate
 */

__int64 __fastcall PciBusSystemPowerCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rax

  v3 = *(_QWORD *)(a2 + 184);
  v5 = *(_DWORD *)(v3 + 24);
  *(_BYTE *)(v3 + 3) |= 1u;
  v6 = *(_QWORD *)(a3 + 176);
  *(_QWORD *)(a3 + 440) = a2;
  if ( !v6 || *(_BYTE *)(v6 + 12) != 2 )
  {
    if ( v5 == 1 )
    {
      PciBus_HandleDirectedDripsTransitions(a3, v3, 1);
      PciBus_PowerStateM(a3, 2LL, v7);
      if ( *(char *)(a3 + 1112) < 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(a3 + 1112), 0xFFFFFFFFFFFFFF7FuLL);
        IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(a3 + 312), BusRelations);
      }
      v8 = *(_QWORD *)(a3 + 176);
      if ( v8 )
      {
        v9 = *(_QWORD *)(v8 + 1008);
        if ( v9 )
        {
          if ( *(_DWORD *)v9 == 4 || *(_DWORD *)v9 == 6 )
          {
            if ( *(_QWORD *)(v9 + 2576) )
            {
              PciBus_ArmForWake(a3);
            }
          }
        }
      }
    }
    else
    {
      PciBus_PowerStateM(a3, 3LL, a3);
      if ( v5 == 5 )
      {
        _InterlockedOr64((volatile signed __int64 *)(a3 + 1112), 0x80uLL);
        PciHibernateInfoUpdate(a3, 1);
      }
    }
  }
  return 3221225494LL;
}
