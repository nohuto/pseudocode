/*
 * XREFs of KeSubtractAffinityEx2
 * Callers:
 *     <none>
 * Callees:
 *     RtlSubtractAffinityEx
 */

__int64 __fastcall KeSubtractAffinityEx2(struct _KAFFINITY_EX *a1, struct _KAFFINITY_EX *a2, __int64 a3)
{
  return RtlSubtractAffinityEx(a1, a2, (struct _KAFFINITY_EX *)a3);
}
