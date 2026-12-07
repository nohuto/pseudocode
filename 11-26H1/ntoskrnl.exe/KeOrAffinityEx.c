/*
 * XREFs of KeOrAffinityEx
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlpOrAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     ?RtlpOrAffinityExNoResult@@YAKPEAU_KAFFINITY_EX@@0@Z
 */

__int64 __fastcall KeOrAffinityEx(struct _KAFFINITY_EX *a1, struct _KAFFINITY_EX *a2, struct _KAFFINITY_EX *a3)
{
  if ( a3 )
  {
    return RtlpOrAffinityEx(a1, a2, a3, 0x14u);
  }
  else
  {
    return RtlpOrAffinityExNoResult(a1, a2);
  }
}
