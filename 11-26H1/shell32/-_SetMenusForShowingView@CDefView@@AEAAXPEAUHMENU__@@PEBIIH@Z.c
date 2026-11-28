/*
 * XREFs of ?_SetMenusForShowingView@CDefView@@AEAAXPEAUHMENU__@@PEBIIH@Z @ 0x1801B5810
 * Callers:
 *     ?_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18034AE48 (-_SetEditMenus@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefView::_SetMenusForShowingView(
        CDefView *this,
        HMENU a2,
        const unsigned int *a3,
        unsigned int a4,
        int a5)
{
  __int64 v8; // rbx

  if ( a4 )
  {
    v8 = 0LL;
    do
    {
      EnableMenuItem(a2, a3[v8], a5 == 0);
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (unsigned int)v8 < a4 );
  }
}
