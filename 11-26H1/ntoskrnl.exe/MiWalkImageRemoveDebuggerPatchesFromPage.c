/*
 * XREFs of MiWalkImageRemoveDebuggerPatchesFromPage
 * Callers:
 *     <none>
 * Callees:
 *     MiApplyDebuggerPatches
 */

__int64 __fastcall MiWalkImageRemoveDebuggerPatchesFromPage(__int64 a1)
{
  MiApplyDebuggerPatches(**(_QWORD **)a1, 0LL, *(_DWORD *)(a1 + 16), *(_QWORD *)(a1 + 24), 1);
  return 0LL;
}
