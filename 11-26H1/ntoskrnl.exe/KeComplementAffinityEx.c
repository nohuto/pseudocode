/*
 * XREFs of KeComplementAffinityEx
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlpComplementAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 */

void __fastcall KeComplementAffinityEx(struct _KAFFINITY_EX *a1, struct _KAFFINITY_EX *a2)
{
  RtlpComplementAffinityEx(a1, 0x14u, a2);
}
