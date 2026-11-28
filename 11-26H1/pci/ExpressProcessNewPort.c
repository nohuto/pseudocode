/*
 * XREFs of ExpressProcessNewPort @ 0x14007F538
 * Callers:
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciEtwLogWriteEx @ 0x14001C000 (PciEtwLogWriteEx.c)
 *     ExpressDestroyPort @ 0x1400332A4 (ExpressDestroyPort.c)
 *     ExpressAddIntegratedPortToRootComplex @ 0x14007E2C0 (ExpressAddIntegratedPortToRootComplex.c)
 *     ExpressProcessExtendedPortCapabilities @ 0x14007F2A4 (ExpressProcessExtendedPortCapabilities.c)
 *     ExpressUpdatePortLineage @ 0x1400A9238 (ExpressUpdatePortLineage.c)
 *     ExpressProcessPortRegisters @ 0x1400AA2C8 (ExpressProcessPortRegisters.c)
 *     ExpressValidateFabricTopology @ 0x1400AA758 (ExpressValidateFabricTopology.c)
 */

__int64 __fastcall ExpressProcessNewPort(__int64 a1, __int64 a2)
{
  __int64 Pool2; // rax
  __int64 v5; // rdi
  unsigned __int16 v7; // dx
  int v8; // esi
  int updated; // eax
  int v10; // eax
  __int64 v11; // rbx

  Pool2 = ExAllocatePool2(64LL, 2912LL, 1114202960LL);
  v5 = Pool2;
  if ( !Pool2 )
  {
    PciEtwLogWrite(2, 0, (int *)a1, (unsigned __int64)L"Failed to process express port: out of memory", 46);
    return 3221225626LL;
  }
  ExInitializeResourceLite((PERESOURCE)(Pool2 + 2696));
  *(_QWORD *)(v5 + 2808) = v5 + 2800;
  *(_QWORD *)(v5 + 2800) = v5 + 2800;
  *(_QWORD *)(v5 + 2832) = v5 + 2824;
  *(_QWORD *)(v5 + 2824) = v5 + 2824;
  *(_QWORD *)(v5 + 2864) = v5 + 2856;
  *(_QWORD *)(v5 + 2856) = v5 + 2856;
  *(_QWORD *)(v5 + 8) = a1;
  *(_QWORD *)(a1 + 216) = v5;
  PciReadDeviceConfig(
    *(_QWORD *)(v5 + 8),
    (unsigned __int8 *)(v5 + 40),
    *(unsigned __int8 *)(*(_QWORD *)(v5 + 8) + 64LL) + 2,
    2u);
  v7 = *(_WORD *)(v5 + 40);
  if ( (v7 & 0xF) == 0 )
  {
    *(_DWORD *)(a1 + 1800) |= 1u;
    v8 = -1073741668;
    PciEtwLogWrite(
      2,
      0,
      (int *)a1,
      (unsigned __int64)L"Failed to process express port: unexpected capability version 0",
      64);
    goto LABEL_20;
  }
  if ( _bittest64((const signed __int64 *)(*(_QWORD *)(v5 + 8) + 1744LL), 0x27u) )
  {
    v7 = v7 & 0xFFF0 | 2;
    *(_WORD *)(v5 + 40) = v7;
  }
  *(_DWORD *)v5 = (v7 >> 4) & 0xF;
  v8 = ExpressValidateFabricTopology(v5);
  if ( v8 < 0
    && ((*(_DWORD *)(a1 + 1744) & 0x20000) == 0 || *(_DWORD *)v5 != 4 && (unsigned int)(*(_DWORD *)v5 - 9) > 1) )
  {
    *(_DWORD *)(a1 + 1800) |= 2u;
    PciEtwLogWrite(2, 0, (int *)a1, (unsigned __int64)L"Failed to process express port: unexpected topology", 52);
LABEL_20:
    v11 = *(_QWORD *)(a1 + 144);
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v11 + 200), Executive, 0, 0, 0LL);
    ExpressDestroyPort((char *)v5);
    KeSetEvent((PRKEVENT)(v11 + 200), 0, 0);
    KeLeaveCriticalRegion();
    return (unsigned int)v8;
  }
  updated = ExpressUpdatePortLineage(v5);
  v8 = updated;
  if ( updated < 0 )
  {
    PciEtwLogWriteEx(2, 0, (int *)a1, L"Failed to process express port: failed update port lineage: 0x%x", updated);
    goto LABEL_20;
  }
  v10 = ExpressProcessPortRegisters(v5);
  v8 = v10;
  if ( v10 < 0 )
  {
    PciEtwLogWriteEx(2, 0, (int *)a1, L"Failed to process express port: failed process registers: 0x%x", v10);
    goto LABEL_20;
  }
  if ( (*(_DWORD *)(a1 + 1712) & 0x10000) != 0 )
  {
    v8 = ExpressProcessExtendedPortCapabilities(v5);
    if ( v8 < 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v5 + 8) + 1800LL) |= 4u;
      PciEtwLogWriteEx(
        2,
        0,
        (int *)a1,
        (const wchar_t *)L"Failed to process express port: failed process extended capability register: 0x%x",
        v8);
      goto LABEL_20;
    }
  }
  if ( *(_DWORD *)v5 == 9 || *(_DWORD *)v5 == 10 )
    ExpressAddIntegratedPortToRootComplex(*(_QWORD *)(v5 + 16), v5);
  if ( a2 )
  {
    *(_OWORD *)(v5 + 420) = *(_OWORD *)(a2 + 712);
    *(_QWORD *)(v5 + 436) = *(_QWORD *)(a2 + 728);
  }
  return 0LL;
}
