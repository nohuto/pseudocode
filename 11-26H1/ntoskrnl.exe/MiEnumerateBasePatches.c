/*
 * XREFs of MiEnumerateBasePatches
 * Callers:
 *     MiApplyHotPatchToLoadedDriver
 *     MiMarkHotPatchesForHiberPhase
 *     MiReapplyImportOptimizationForDriverVerifier
 *     MiReplaceImportEntriesForVerifier
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MiGetBaseLoaderPortion
 */

__int64 __fastcall MiEnumerateBasePatches(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _QWORD *v5; // rdi
  _QWORD *i; // rbx
  __int64 BaseLoaderPortion; // rax

  result = MiGetBaseLoaderPortion(a1);
  v5 = (_QWORD *)(result + 256);
  for ( i = *(_QWORD **)(result + 256); i != v5; i = (_QWORD *)*i )
  {
    BaseLoaderPortion = MiGetBaseLoaderPortion((__int64)(i - 32));
    result = guard_dispatch_icall_no_overrides(BaseLoaderPortion, a3);
    if ( !(_DWORD)result )
    {
      break;
    }
  }
  return result;
}
