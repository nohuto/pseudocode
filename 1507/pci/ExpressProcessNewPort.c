/*
 * XREFs of ExpressProcessNewPort @ 0x1C00345D0
 * Callers:
 *     PciProcessNewDevice @ 0x1C0030680 (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 *     memset @ 0x1C0008400 (memset.c)
 *     ExpressDestroyPort @ 0x1C00133B8 (ExpressDestroyPort.c)
 *     ExpressProcessPortRegisters @ 0x1C00334A0 (ExpressProcessPortRegisters.c)
 *     ExpressProcessExtendedPortCapabilities @ 0x1C0034510 (ExpressProcessExtendedPortCapabilities.c)
 *     ExpressUpdatePortLineage @ 0x1C00346F8 (ExpressUpdatePortLineage.c)
 *     ExpressValidateFabricTopology @ 0x1C0034788 (ExpressValidateFabricTopology.c)
 *     ExpressAddIntegratedPortToRootComplex @ 0x1C003D510 (ExpressAddIntegratedPortToRootComplex.c)
 */

__int64 __fastcall ExpressProcessNewPort(__int64 a1)
{
  PVOID PoolWithTag; // rax
  __int64 v3; // rbx
  __int16 v4; // dx
  int updated; // esi
  int v6; // r9d
  struct _KEVENT *v8; // rdi

  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x668uLL, 0x42696350u);
  v3 = (__int64)PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x668uLL);
  *(_QWORD *)(v3 + 8) = a1;
  *(_QWORD *)(a1 + 136) = v3;
  PciReadDeviceConfig(*(_QWORD *)(v3 + 8), (void *)(v3 + 40), *(unsigned __int8 *)(*(_QWORD *)(v3 + 8) + 56LL) + 2, 2u);
  v4 = *(_WORD *)(v3 + 40);
  if ( (v4 & 0xF) == 0 )
  {
    *(_DWORD *)(a1 + 1484) |= 1u;
    updated = -1073741668;
LABEL_20:
    v8 = *(struct _KEVENT **)(a1 + 80);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&v8[5], Executive, 0, 0, 0LL);
    ExpressDestroyPort(v3);
    KeSetEvent(v8 + 5, 0, 0);
    KeLeaveCriticalRegion();
    return (unsigned int)updated;
  }
  if ( (*(_QWORD *)(*(_QWORD *)(v3 + 8) + 1440LL) & 0x8000000000LL) != 0 )
    *(_WORD *)(v3 + 40) = v4 & 0xFFF0 | 2;
  *(_DWORD *)v3 = (*(unsigned __int16 *)(v3 + 40) >> 4) & 0xF;
  updated = ExpressValidateFabricTopology(v3);
  if ( updated < 0 && ((*(_DWORD *)(a1 + 1440) & 0x20000) == 0 || v6 != 4 && (unsigned int)(v6 - 9) > 1) )
  {
    *(_DWORD *)(a1 + 1484) |= 2u;
    goto LABEL_20;
  }
  updated = ExpressUpdatePortLineage(v3);
  if ( updated < 0 )
    goto LABEL_20;
  updated = ExpressProcessPortRegisters(v3);
  if ( updated < 0 )
    goto LABEL_20;
  if ( (*(_DWORD *)(a1 + 1424) & 0x10000) != 0 )
  {
    updated = ExpressProcessExtendedPortCapabilities(v3);
    if ( updated < 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 1484LL) |= 4u;
      goto LABEL_20;
    }
  }
  if ( (unsigned int)(*(_DWORD *)v3 - 9) <= 1 )
    ExpressAddIntegratedPortToRootComplex(*(_QWORD *)(v3 + 16), v3);
  return 0LL;
}
