/*
 * XREFs of ?_DPADestroyCallback@CAutoComplete@@KAHPEAX0@Z @ 0x18011E600
 * Callers:
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 * Callees:
 *     ?Release@CACString@@QEAAKXZ @ 0x18011E61C (-Release@CACString@@QEAAKXZ.c)
 */

__int64 __fastcall CAutoComplete::_DPADestroyCallback(CACString *p, void *pData)
{
  CACString::Release(p);
  return 1LL;
}
