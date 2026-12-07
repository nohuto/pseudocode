/*
 * XREFs of ExpressProcessNewPort
 * Callers:
 *     PciProcessNewDevice
 * Callees:
 *     ExpressAddIntegratedPortToRootComplex
 *     ExpressDestroyPort
 *     ExpressProcessExtendedPortCapabilities
 *     ExpressProcessPortRegisters
 *     ExpressUpdatePortLineage
 *     ExpressValidateFabricTopology
 *     PciEtwLogWrite
 *     PciEtwLogWriteEx
 *     PciReadDeviceConfig
 */

__int64 __fastcall ExpressProcessNewPort(__int64 a1, __int64 a2, RTL_BITMAP *a3)
{
  char *Pool2; // rax
  __int64 v7; // rdi
  unsigned __int16 v9; // dx
  int v10; // esi
  int updated; // eax
  int v12; // eax
  __int64 v13; // rbx

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB60uLL, 'BicP');
  v7 = (__int64)Pool2;
  if ( !Pool2 )
  {
    PciEtwLogWrite(2, 0, (int *)a1, (unsigned __int64)L"Failed to process express port: out of memory", 46);
    return 3221225626LL;
  }
  ExInitializeResourceLite((PERESOURCE)(Pool2 + 2696));
  *(_QWORD *)(v7 + 2808) = v7 + 2800;
  *(_QWORD *)(v7 + 2800) = v7 + 2800;
  *(_QWORD *)(v7 + 2832) = v7 + 2824;
  *(_QWORD *)(v7 + 2824) = v7 + 2824;
  *(_QWORD *)(v7 + 2864) = v7 + 2856;
  *(_QWORD *)(v7 + 2856) = v7 + 2856;
  *(_QWORD *)(v7 + 8) = a1;
  *(_QWORD *)(a1 + 216) = v7;
  PciReadDeviceConfig(
    *(_QWORD *)(v7 + 8),
    (unsigned __int8 *)(v7 + 40),
    *(unsigned __int8 *)(*(_QWORD *)(v7 + 8) + 64LL) + 2,
    2u);
  v9 = *(_WORD *)(v7 + 40);
  if ( (v9 & 0xF) == 0 )
  {
    *(_DWORD *)(a1 + 1800) |= 1u;
    v10 = -1073741668;
    PciEtwLogWrite(
      2,
      0,
      (int *)a1,
      (unsigned __int64)L"Failed to process express port: unexpected capability version 0",
      64);
    goto LABEL_20;
  }
  if ( _bittest64((const signed __int64 *)(*(_QWORD *)(v7 + 8) + 1744LL), 0x27u) )
  {
    v9 = v9 & 0xFFF0 | 2;
    *(_WORD *)(v7 + 40) = v9;
  }
  *(_DWORD *)v7 = (v9 >> 4) & 0xF;
  v10 = ExpressValidateFabricTopology(v7);
  if ( v10 < 0
    && ((*(_DWORD *)(a1 + 1744) & 0x20000) == 0 || *(_DWORD *)v7 != 4 && (unsigned int)(*(_DWORD *)v7 - 9) > 1) )
  {
    *(_DWORD *)(a1 + 1800) |= 2u;
    PciEtwLogWrite(2, 0, (int *)a1, (unsigned __int64)L"Failed to process express port: unexpected topology", 52);
LABEL_20:
    v13 = *(_QWORD *)(a1 + 144);
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v13 + 200), Executive, 0, 0, 0LL);
    ExpressDestroyPort((char *)v7);
    KeSetEvent((PRKEVENT)(v13 + 200), 0, 0);
    KeLeaveCriticalRegion();
    return (unsigned int)v10;
  }
  updated = ExpressUpdatePortLineage(v7);
  v10 = updated;
  if ( updated < 0 )
  {
    PciEtwLogWriteEx(2, 0, (int *)a1, L"Failed to process express port: failed update port lineage: 0x%x", updated);
    goto LABEL_20;
  }
  v12 = ExpressProcessPortRegisters(v7);
  v10 = v12;
  if ( v12 < 0 )
  {
    PciEtwLogWriteEx(2, 0, (int *)a1, L"Failed to process express port: failed process registers: 0x%x", v12);
    goto LABEL_20;
  }
  if ( (*(_DWORD *)(a1 + 1712) & 0x10000) != 0 )
  {
    v10 = ExpressProcessExtendedPortCapabilities(v7, a3);
    if ( v10 < 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v7 + 8) + 1800LL) |= 4u;
      PciEtwLogWriteEx(
        2,
        0,
        (int *)a1,
        (const wchar_t *)L"Failed to process express port: failed process extended capability register: 0x%x",
        v10);
      goto LABEL_20;
    }
  }
  if ( *(_DWORD *)v7 == 9 || *(_DWORD *)v7 == 10 )
  {
    ExpressAddIntegratedPortToRootComplex(*(_QWORD *)(v7 + 16), v7);
  }
  if ( a2 )
  {
    *(_OWORD *)(v7 + 420) = *(_OWORD *)(a2 + 712);
    *(_QWORD *)(v7 + 436) = *(_QWORD *)(a2 + 728);
  }
  return 0LL;
}
