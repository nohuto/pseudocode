/*
 * XREFs of VfDifCaptureDriverEntry
 * Callers:
 *     IopInitializeBuiltinDriver
 *     IopLoadDriver
 * Callees:
 *     ExAllocatePool2
 *     MmIsDriverVerifying
 *     VfTargetDriversGetNode
 *     VfUtilDbgPrint
 *     ViDifCaptureDriverEntry
 *     ViDifCheckCallbackInterception
 */

char __fastcall VfDifCaptureDriverEntry(__int64 a1)
{
  unsigned __int64 v3; // rcx
  __int64 Node; // rax
  __int64 v5; // rdi
  PVOID Pool2; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  if ( !VfDifRunningWithoutReboot && !MmIsDriverVerifying((struct _DRIVER_OBJECT *)a1)
    || !ViDifCheckCallbackInterception(a1) )
  {
    return 0;
  }
  v3 = *(_QWORD *)(a1 + 24);
  if ( !v3 )
  {
    v7 = *(_OWORD *)(a1 + 56);
    VfUtilDbgPrint(
      "Driver Verifier: No checking on IO callbacks because                          load address of %wZ is unexpected.\n",
      &v7);
    return 0;
  }
  Node = VfTargetDriversGetNode(v3);
  v5 = Node;
  if ( !Node )
  {
    return 0;
  }
  *(_QWORD *)(Node + 40) = a1;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x100uLL, 'bCfV');
  if ( !Pool2 )
  {
    return 0;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL) = Pool2;
  *(_QWORD *)(v5 + 48) = Pool2;
  ViDifCaptureDriverEntry(a1);
  return 1;
}
