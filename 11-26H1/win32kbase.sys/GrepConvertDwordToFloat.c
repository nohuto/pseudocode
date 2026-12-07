/*
 * XREFs of ?GrepConvertDwordToFloat@@YA_NKPEAM@Z
 * Callers:
 *     ?GrepProbeAndReadXFROMLFromUntrustedVa@@YA_NPEAU_XFORML@@0@Z
 * Callees:
 *     <none>
 */

char __fastcall GrepConvertDwordToFloat(int a1, float *a2)
{
  *(_DWORD *)a2 = a1;
  return 1;
}
