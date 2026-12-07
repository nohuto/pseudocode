/*
 * XREFs of MiCopyVadContents
 * Callers:
 *     MiAllocateChildVads
 *     MiDeleteEmptyPageTableCommit
 *     MiInitializePartialVad
 * Callees:
 *     RtlCopyVolatileMemory
 */

volatile void *__fastcall MiCopyVadContents(__int64 a1, _DWORD *a2)
{
  char v3; // bl
  volatile void *result; // rax

  v3 = *(_BYTE *)(a1 + 68);
  result = RtlCopyVolatileMemory(
             (volatile void *)a1,
             a2,
             (-(__int64)((a2[12] & 0x80000) != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 144);
  *(_BYTE *)(a1 + 68) = v3;
  *(_QWORD *)(a1 + 16) = -2LL;
  *(_DWORD *)(a1 + 64) = 0;
  return result;
}
