/*
 * XREFs of ?GetItem@CAppLayout@@W7EAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180160E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppLayout::GetItem(__int64 a1, unsigned int a2, const struct _GUID *a3, void **a4)
{
  return CAppLayout::GetItem((CAppLayout *)(a1 - 8), a2, a3, a4);
}
