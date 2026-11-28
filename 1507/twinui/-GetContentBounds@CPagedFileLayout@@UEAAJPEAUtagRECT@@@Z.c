/*
 * XREFs of ?GetContentBounds@CPagedFileLayout@@UEAAJPEAUtagRECT@@@Z @ 0x180161E30
 * Callers:
 *     ?GetContentBounds@CPagedFileLayout@@W7EAAJPEAUtagRECT@@@Z @ 0x180161DC0 (-GetContentBounds@CPagedFileLayout@@W7EAAJPEAUtagRECT@@@Z.c)
 *     ?GetFullContentBounds@CPagedFileLayout@@WBA@EAAJPEAUtagRECT@@@Z @ 0x180161E50 (-GetFullContentBounds@CPagedFileLayout@@WBA@EAAJPEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPagedFileLayout::GetContentBounds(CPagedFileLayout *this, struct tagRECT *a2)
{
  a2->left = 0;
  a2->top = 0;
  a2->right = *((_DWORD *)this + 30);
  a2->bottom = *((_DWORD *)this + 25);
  return 0LL;
}
