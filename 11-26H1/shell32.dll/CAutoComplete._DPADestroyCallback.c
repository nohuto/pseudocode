/*
 * XREFs of ?_DPADestroyCallback@CAutoComplete@@KAHPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CACString@@QEAAKXZ
 */

__int64 __fastcall CAutoComplete::_DPADestroyCallback(CACString *a1, void *a2)
{
  CACString::Release(a1);
  return 1LL;
}
