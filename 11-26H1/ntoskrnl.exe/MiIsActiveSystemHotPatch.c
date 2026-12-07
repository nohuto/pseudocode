/*
 * XREFs of MiIsActiveSystemHotPatch
 * Callers:
 *     MiLogHotPatchRundown
 *     MiQueryProcessActivePatches
 * Callees:
 *     MiGetBaseLoaderPortion
 */

_BOOL8 __fastcall MiIsActiveSystemHotPatch(__int64 a1)
{
  __int64 BaseLoaderPortion; // rax
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // r8

  BaseLoaderPortion = MiGetBaseLoaderPortion(a1);
  if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x80u) == 0 )
  {
    return 0LL;
  }
  v2 = *(_QWORD *)(BaseLoaderPortion + 248);
  if ( !v2 )
  {
    return 0LL;
  }
  v3 = MiGetBaseLoaderPortion(v2);
  return *(_QWORD *)(v3 + 248) == v4;
}
