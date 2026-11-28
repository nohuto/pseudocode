/*
 * XREFs of FlpUninitializeDatapathContexts @ 0x1401B2120
 * Callers:
 *     FlpDetachFlsClientCompleteWorkerRoutine @ 0x1401B15D0 (FlpDetachFlsClientCompleteWorkerRoutine.c)
 *     FlpInitializeDatapathContexts @ 0x1401B1878 (FlpInitializeDatapathContexts.c)
 * Callees:
 *     BLUninitialize @ 0x1401C465C (BLUninitialize.c)
 *     SegLibUninitialize @ 0x1401C4888 (SegLibUninitialize.c)
 */

void __fastcall FlpUninitializeDatapathContexts(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *(_QWORD *)(a1 + 120);
  if ( v2 )
  {
    SegLibUninitialize(v2);
    ExFreePoolWithTag(*(PVOID *)(a1 + 120), 0);
    *(_QWORD *)(a1 + 120) = 0LL;
  }
  v3 = *(_QWORD *)(a1 + 128);
  if ( v3 )
  {
    BLUninitialize(v3);
    ExFreePoolWithTag(*(PVOID *)(a1 + 128), 0);
    *(_QWORD *)(a1 + 128) = 0LL;
  }
}
