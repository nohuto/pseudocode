/*
 * XREFs of DifpExAllocatePoolWithQuota_LwSP_Exit
 * Callers:
 *     <none>
 * Callees:
 *     DifpLwSPProcessPostPoolAlloc
 */

__int64 __fastcall DifpExAllocatePoolWithQuota_LwSP_Exit(__int64 a1)
{
  return DifpLwSPProcessPostPoolAlloc(*(_QWORD *)(a1 + 64));
}
