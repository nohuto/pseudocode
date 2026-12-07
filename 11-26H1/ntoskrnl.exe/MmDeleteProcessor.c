/*
 * XREFs of MmDeleteProcessor
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     ExFreePoolWithTag
 *     MiDeleteUltraThreadContext
 */

void __fastcall MmDeleteProcessor(__int64 a1)
{
  void *v1; // rbx

  v1 = *(void **)(a1 + 35000);
  if ( v1 )
  {
    MiDeleteUltraThreadContext((__int64)v1 + 8);
    ExFreePoolWithTag(v1, 0);
    *(_QWORD *)(a1 + 35000) = 0LL;
  }
}
