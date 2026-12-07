/*
 * XREFs of PciInitializeMemoryArbiter
 * Callers:
 *     PciInitializeArbiters
 * Callees:
 *     ArbInitializeArbiterInstance
 *     RtlStringCbPrintfW
 */

__int64 __fastcall PciInitializeMemoryArbiter(__int64 a1, _QWORD *a2)
{
  _QWORD *Pool2; // rax
  _QWORD *v5; // rdi
  int v6; // ebx
  PVOID v7; // rax
  wchar_t *v8; // rax
  wchar_t *v9; // rsi
  void *v10; // rcx

  *a2 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x158uLL, 'BicP');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  Pool2[19] = PciMemoryArbiter_TestAllocation;
  Pool2[20] = PciMemoryArbiter_RetestAllocation;
  Pool2[22] = PciMemoryArbiter_RollbackAllocation;
  Pool2[21] = PciMemoryArbiter_CommitAllocation;
  Pool2[35] = PciMemoryArbiter_ReinitializeArbiter;
  Pool2[28] = PciMemoryArbiter_PreprocessEntry;
  Pool2[30] = PciMemoryArbiter_GetNextAllocationRange;
  Pool2[31] = PciMemoryArbiter_FindSuitableRange;
  Pool2[34] = PciMemoryArbiter_OverrideConflict;
  Pool2[24] = PciMemoryArbiter_QueryArbitrate;
  Pool2[36] = &PciMemoryArbiter_DeleteOwnerRanges;
  Pool2[29] = PciMemoryArbiter_AllocateEntry;
  Pool2[23] = PciMemoryArbiter_BootAllocation;
  Pool2[15] = &PciArbiter_UnpackRequirement;
  Pool2[16] = PciArbiter_PackResource;
  Pool2[17] = PciArbiter_UnpackResource;
  Pool2[18] = PciArbiter_ScoreRequirement;
  v7 = ExAllocatePool2(POOL_FLAG_PAGED, 0x70uLL, 'BicP');
  v5[39] = v7;
  if ( !v7 || (v8 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'BicP'), (v9 = v8) == 0LL) )
  {
    v6 = -1073741670;
LABEL_8:
    v10 = (void *)v5[39];
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 'BicP');
    }
    ExFreePoolWithTag(v5, 'BicP');
    return (unsigned int)v6;
  }
  RtlStringCbPrintfW(v8, 0x30uLL, L"PCI Memory (b=%x)", *(unsigned int *)(a1 + 324));
  v6 = ArbInitializeArbiterInstance((__int64)v5, *(_QWORD *)(a1 + 296), 3, (__int64)v9);
  if ( v6 < 0 )
  {
    ExFreePoolWithTag(v9, 'BicP');
    goto LABEL_8;
  }
  *a2 = v5;
  return 0LL;
}
