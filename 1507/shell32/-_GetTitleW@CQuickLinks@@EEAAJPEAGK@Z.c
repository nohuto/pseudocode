/*
 * XREFs of ?_GetTitleW@CQuickLinks@@EEAAJPEAGK@Z @ 0x1805362D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLocalizedLinksFolder@CQuickLinks@@AEAAXPEAGK@Z @ 0x18053623C (-_GetLocalizedLinksFolder@CQuickLinks@@AEAAXPEAGK@Z.c)
 */

__int64 __fastcall CQuickLinks::_GetTitleW(CQuickLinks *this, unsigned __int16 *a2, unsigned int a3)
{
  CQuickLinks::_GetLocalizedLinksFolder(this, a2, a3);
  return 0LL;
}
