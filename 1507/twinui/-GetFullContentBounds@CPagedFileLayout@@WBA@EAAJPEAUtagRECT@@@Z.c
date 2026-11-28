/*
 * XREFs of ?GetFullContentBounds@CPagedFileLayout@@WBA@EAAJPEAUtagRECT@@@Z @ 0x180161E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPagedFileLayout::GetFullContentBounds(__int64 a1, struct tagRECT *a2)
{
  return CPagedFileLayout::GetContentBounds((CPagedFileLayout *)(a1 - 16), a2);
}
