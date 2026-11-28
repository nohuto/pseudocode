/*
 * XREFs of PciInitializeIoArbiter @ 0x1400AAB38
 * Callers:
 *     PciInitializeArbiters @ 0x1400944D4 (PciInitializeArbiters.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x14001A584 (RtlStringCbPrintfW.c)
 *     ArbInitializeArbiterInstance @ 0x1400954BC (ArbInitializeArbiterInstance.c)
 */

__int64 __fastcall PciInitializeIoArbiter(__int64 a1, _QWORD *a2)
{
  _QWORD *Pool2; // rax
  void *v5; // rdi
  int v6; // ebx
  wchar_t *v7; // rax
  wchar_t *v8; // rbp

  *a2 = 0LL;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 344LL, 1114202960LL);
  v5 = Pool2;
  if ( !Pool2 )
    return (unsigned int)-1073741670;
  Pool2[19] = PciIoArbiter_TestAllocation;
  Pool2[35] = PciIoArbiter_ReinitializeArbiter;
  Pool2[28] = PciIoArbiter_PreprocessEntry;
  Pool2[30] = PciIoArbiter_GetNextAllocationRange;
  Pool2[31] = PciIoArbiter_FindSuitableRange;
  Pool2[32] = PciIoArbiter_AddAllocation;
  Pool2[33] = PciIoArbiter_BacktrackAllocation;
  Pool2[34] = PciIoArbiter_OverrideConflict;
  Pool2[24] = PciIoArbiter_QueryArbitrate;
  Pool2[21] = PciIoArbiter_CommitAllocation;
  Pool2[15] = PciArbiter_UnpackRequirement;
  Pool2[16] = PciArbiter_PackResource;
  Pool2[17] = PciArbiter_UnpackResource;
  Pool2[18] = PciArbiter_ScoreRequirement;
  v7 = (wchar_t *)ExAllocatePool2(64LL, 52LL, 1114202960LL);
  v8 = v7;
  if ( !v7 )
  {
    v6 = -1073741670;
LABEL_7:
    ExFreePoolWithTag(v5, 0x42696350u);
    return (unsigned int)v6;
  }
  RtlStringCbPrintfW(v7, 0x34uLL, L"PCI I/O Port (b=%x)", *(unsigned int *)(a1 + 324));
  v6 = ArbInitializeArbiterInstance((__int64)v5, *(_QWORD *)(a1 + 296), 1, (__int64)v8);
  if ( v6 < 0 )
  {
    ExFreePoolWithTag(v8, 0x42696350u);
    goto LABEL_7;
  }
  *a2 = v5;
  return 0LL;
}
