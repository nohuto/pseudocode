/*
 * XREFs of ?CleanUpPFF@@YAXPEAVPFF@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?vPFFC_DeleteAndCleanup@PFFOBJ@@QEAAXXZ
 */

void __fastcall CleanUpPFF(struct PFF *a1, __int64 a2)
{
  void *v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1;
  PFFOBJ::vPFFC_DeleteAndCleanup(&v2, a2);
}
