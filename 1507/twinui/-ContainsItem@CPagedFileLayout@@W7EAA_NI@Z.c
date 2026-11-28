/*
 * XREFs of ?ContainsItem@CPagedFileLayout@@W7EAA_NI@Z @ 0x180161C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CPagedFileLayout::ContainsItem(__int64 a1, unsigned int a2)
{
  return CPagedFileLayout::ContainsItem((CPagedFileLayout *)(a1 - 8), a2);
}
