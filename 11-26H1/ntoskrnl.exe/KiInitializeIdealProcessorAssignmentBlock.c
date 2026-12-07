/*
 * XREFs of KiInitializeIdealProcessorAssignmentBlock
 * Callers:
 *     KeInitializeProcess
 * Callees:
 *     memset_0
 */

void *__fastcall KiInitializeIdealProcessorAssignmentBlock(_DWORD *a1)
{
  void *result; // rax

  result = memset_0(a1, 0, 0x1D8uLL);
  a1[52] = 2097184;
  a1[1] = 0;
  a1[2] = 537133055;
  return result;
}
