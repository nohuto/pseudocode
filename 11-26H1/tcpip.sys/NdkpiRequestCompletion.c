/*
 * XREFs of NdkpiRequestCompletion
 * Callers:
 *     <none>
 * Callees:
 *     ndkpiRequestCompletionCore
 */

void __fastcall NdkpiRequestCompletion(_QWORD *a1, unsigned int a2)
{
  ndkpiRequestCompletionCore(a1, a2, 0);
}
