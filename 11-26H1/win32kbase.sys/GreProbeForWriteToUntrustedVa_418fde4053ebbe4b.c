/*
 * XREFs of ?GreProbeForWriteToUntrustedVa@@YAXPEAX_K1@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GreProbeForWriteToUntrustedVa(void *a1, SIZE_T a2, ULONG a3)
{
  ProbeForWrite(a1, a2, a3);
}
