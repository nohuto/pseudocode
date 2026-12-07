/*
 * XREFs of RegisterKernelPerfStates
 * Callers:
 *     <none>
 * Callees:
 *     InitPerfStatesInternal
 */

__int64 __fastcall RegisterKernelPerfStates(__int64 a1)
{
  return InitPerfStatesInternal(a1, (int (__fastcall *)(_QWORD *))RegisterKernelPerfStatesCallback);
}
