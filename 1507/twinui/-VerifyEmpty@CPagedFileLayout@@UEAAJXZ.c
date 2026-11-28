/*
 * XREFs of ?VerifyEmpty@CPagedFileLayout@@UEAAJXZ @ 0x180599290
 * Callers:
 *     ?VerifyEmpty@CPagedFileLayout@@W7EAAJXZ @ 0x1801621E0 (-VerifyEmpty@CPagedFileLayout@@W7EAAJXZ.c)
 *     ?VerifyEmpty@CPagedFileLayout@@WBA@EAAJXZ @ 0x1801621F0 (-VerifyEmpty@CPagedFileLayout@@WBA@EAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPagedFileLayout::VerifyEmpty(CPagedFileLayout *this)
{
  return *((_DWORD *)this + 12) != 0 ? 0x80004005 : 0;
}
