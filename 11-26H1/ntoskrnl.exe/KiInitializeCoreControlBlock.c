/*
 * XREFs of KiInitializeCoreControlBlock
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     memset_0
 */

void *__fastcall KiInitializeCoreControlBlock(_KCORE_CONTROL_BLOCK *a1, _QWORD *a2)
{
  void *result; // rax

  *(_OWORD *)&a1->ProcessorCount = 0LL;
  *(_OWORD *)&a1->Prcbs[1] = 0LL;
  *(_OWORD *)&a1->Prcbs[3] = 0LL;
  a1->CoreControlBlockShadow = (_KCORE_CONTROL_BLOCK_SHADOW *)a2;
  result = memset_0(a2, 0, 0x40uLL);
  a2[2] = 1LL;
  return result;
}
