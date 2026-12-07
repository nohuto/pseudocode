/*
 * XREFs of Amd64PauseProfiling
 * Callers:
 *     <none>
 * Callees:
 *     Amd64PauseProfilingInternal
 */

__int64 __fastcall Amd64PauseProfiling(__int64 a1)
{
  return Amd64PauseProfilingInternal(a1, KeGetPcr()->Prcb.Number);
}
