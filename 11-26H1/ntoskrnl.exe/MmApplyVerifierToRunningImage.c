/*
 * XREFs of MmApplyVerifierToRunningImage
 * Callers:
 *     VfThunkApplyDriverAddedThunks
 *     ViThunkApplyPristineCurrentSession
 *     ViThunkApplyWdmThunksCurrentSession
 * Callees:
 *     MiIsImportOptimizationEnabled
 *     MiReapplyImportOptimizationForDriverVerifier
 *     MiReplaceImportEntriesForVerifier
 *     MmHasImageBeenImportOptimized
 *     MmIsVerifierApplicableToImage
 */

__int64 __fastcall MmApplyVerifierToRunningImage(ULONG_PTR BugCheckParameter2, struct _MDL *a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  __int64 result; // rax
  __int64 v8; // rcx

  v4 = a3;
  result = MmIsVerifierApplicableToImage(BugCheckParameter2, (__int64)a2, a3, a4);
  if ( (int)result >= 0 )
  {
    if ( MiIsImportOptimizationEnabled() && MmHasImageBeenImportOptimized(BugCheckParameter2) )
    {
      return MiReapplyImportOptimizationForDriverVerifier(v8, a2, v4);
    }
    else
    {
      return MiReplaceImportEntriesForVerifier(BugCheckParameter2, (__int64)a2, v4);
    }
  }
  return result;
}
