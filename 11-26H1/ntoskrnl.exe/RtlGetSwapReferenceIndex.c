/*
 * XREFs of RtlGetSwapReferenceIndex
 * Callers:
 *     CmFcManagerStartRuntimePhase
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlGetSwapReferenceIndex(_QWORD *a1)
{
  return *a1 & 1LL;
}
