/*
 * XREFs of EngFreeUserMem
 * Callers:
 *     <none>
 * Callees:
 *     ?EngTryFreeUserMem@@YA_NPEAX@Z
 */

void __stdcall EngFreeUserMem(PVOID pv)
{
  EngTryFreeUserMem(pv);
}
