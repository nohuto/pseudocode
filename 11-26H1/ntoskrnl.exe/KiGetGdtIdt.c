/*
 * XREFs of KiGetGdtIdt
 * Callers:
 *     FsRtlMdlReadCompleteDevEx
 *     sub_1405699C0
 *     sub_140C95040
 * Callees:
 *     <none>
 */

void __fastcall KiGetGdtIdt(void *a1, void *a2)
{
  __sgdt(a1);
  __sidt(a2);
}
