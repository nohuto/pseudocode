/*
 * XREFs of PciDevice_SetPower @ 0x1C0010AF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x1C0002580 (WPP_RECORDER_SF_qL.c)
 *     PciBus_PowerDereference @ 0x1C0002650 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C00026F0 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_q @ 0x1C0004DAC (WPP_RECORDER_SF_q.c)
 *     PciBus_QueueChildD0Irp @ 0x1C000E5C4 (PciBus_QueueChildD0Irp.c)
 *     PciDevice_RetireD0Irp @ 0x1C0010A68 (PciDevice_RetireD0Irp.c)
 *     PciPowerDownDevice @ 0x1C0011240 (PciPowerDownDevice.c)
 *     WPP_RECORDER_SF_Dq @ 0x1C0011BF8 (WPP_RECORDER_SF_Dq.c)
 */

__int64 __fastcall PciDevice_SetPower(__int64 a1, _DWORD *a2, __int64 a3)
{
  int v3; // eax
  unsigned int v7; // edi
  unsigned int v8; // r15d
  __int64 v9; // r10
  unsigned int v10; // esi
  KIRQL v11; // r14
  KSPIN_LOCK *v12; // rdi
  KIRQL v13; // al
  __int64 v14; // rcx
  KIRQL v15; // r14
  char v16; // bp
  __int64 v17; // rdx
  int v18; // r8d

  v3 = a2[4];
  if ( !v3 )
    return 0LL;
  if ( v3 != 1 )
  {
    WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a3 + 80) + 720LL), 2, a3, 10);
    return 3221225659LL;
  }
  v7 = a2[6];
  v8 = a2[8];
  if ( v7 - 1 <= 3 )
  {
    if ( v7 == *(_DWORD *)(a3 + 1024) )
    {
      WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a3 + 80) + 720LL), 2, a3, 11);
      return 0LL;
    }
    v9 = *(_QWORD *)(a3 + 80);
    if ( *(_DWORD *)(v9 + 4) != 1 )
    {
      WPP_RECORDER_SF_qL(
        *(_QWORD *)(v9 + 720),
        2u,
        6u,
        0xCu,
        (__int64)&WPP_d5defd3da2886577cd6091189af07656_Traceguids,
        a3,
        *(_DWORD *)(v9 + 4));
      return 3221225486LL;
    }
    v10 = -1073741823;
    switch ( v7 )
    {
      case 1u:
        if ( *(_QWORD *)(a3 + 1176) )
        {
          WPP_RECORDER_SF_q(
            *(_QWORD *)(v9 + 720),
            2u,
            6u,
            0xDu,
            (__int64)&WPP_d5defd3da2886577cd6091189af07656_Traceguids,
            a3);
          return (unsigned int)-1073741631;
        }
        else
        {
          v12 = (KSPIN_LOCK *)(a3 + 1416);
          v10 = 259;
          *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
          v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1416));
          v14 = *(_QWORD *)(a3 + 80);
          v15 = v13;
          *(_QWORD *)(a3 + 1176) = a1;
          v16 = PciBus_PowerReference(v14, 1);
          if ( !v16 )
            PciBus_QueueChildD0Irp(a3);
          KeReleaseSpinLock(v12, v15);
          if ( v16 )
            PciDevice_RetireD0Irp((unsigned __int16 *)a3, v17, v18);
        }
        return v10;
      case 2u:
      case 3u:
        PciBus_PowerReference(*(_QWORD *)(a3 + 80), 2);
        break;
      case 4u:
        break;
      default:
        return v10;
    }
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1408));
    if ( (*(_DWORD *)(a3 + 1424) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1424), 0xFFFFFFFFEFFFFFFFuLL);
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 7);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1408), v11);
    v10 = PciPowerDownDevice(a3, v7, v8, a1);
    PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 80), 1);
    return v10;
  }
  return 3221225485LL;
}
