/*
 * XREFs of ?VerifyEmpty@CTileLayout@@UEAAJXZ @ 0x180596FE0
 * Callers:
 *     ?VerifyEmpty@CTileLayout@@W7EAAJXZ @ 0x180161C10 (-VerifyEmpty@CTileLayout@@W7EAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileLayout::VerifyEmpty(CTileLayout *this)
{
  return *((_DWORD *)this + 10) != 0 ? 0x80004005 : 0;
}
