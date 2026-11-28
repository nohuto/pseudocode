/*
 * XREFs of ?_DPADestroyCallback@CAutoComplete@@KAHPEAX0@Z @ 0x1804682F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CACString@@QEAAKXZ @ 0x1801C1B2C (-Release@CACString@@QEAAKXZ.c)
 */

__int64 __fastcall CAutoComplete::_DPADestroyCallback(CACString *a1, void *a2)
{
  CACString::Release(a1);
  return 1LL;
}
