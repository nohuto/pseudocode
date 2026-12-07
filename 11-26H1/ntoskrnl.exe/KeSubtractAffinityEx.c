/*
 * XREFs of KeSubtractAffinityEx
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlpSubtractAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     ?RtlpSubtractAffinityExNoResult@@YAKPEAU_KAFFINITY_EX@@0@Z
 */

__int64 __fastcall KeSubtractAffinityEx(struct _KAFFINITY_EX *a1, struct _KAFFINITY_EX *a2, struct _KAFFINITY_EX *a3)
{
  if ( a3 )
  {
    return RtlpSubtractAffinityEx(a1, a2, a3, 0x14u);
  }
  else
  {
    return RtlpSubtractAffinityExNoResult(a1, a2);
  }
}
