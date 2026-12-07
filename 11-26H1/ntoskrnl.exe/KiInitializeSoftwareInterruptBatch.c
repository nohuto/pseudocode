/*
 * XREFs of KiInitializeSoftwareInterruptBatch
 * Callers:
 *     KiInitPrcb
 * Callees:
 *     memset_0
 */

void *__fastcall KiInitializeSoftwareInterruptBatch(_DWORD *a1)
{
  void *result; // rax

  result = memset_0(a1, 0, 0x210uLL);
  *(_BYTE *)a1 = 2;
  a1[1] = -1;
  a1[2] = 2097153;
  return result;
}
