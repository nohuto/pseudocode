/*
 * XREFs of ?Initialize@IconLayout@@QEAAJXZ @ 0x1801371E0
 * Callers:
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x180070A58 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_IsDisplayChange@CDesktopBrowser@@IEAAJXZ @ 0x180136074 (-_IsDisplayChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_AddCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x180136278 (-_AddCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 */

__int64 __fastcall IconLayout::Initialize(IconLayout *this)
{
  HDSA v2; // rax
  HDSA v3; // rax

  v2 = g_pfn_DSA_Create(16, 16);
  *((_QWORD *)this + 1) = v2;
  if ( !v2 )
    return 2147942414LL;
  v3 = g_pfn_DSA_Create(16, 1);
  *(_QWORD *)this = v3;
  return v3 != 0LL ? 0 : 0x8007000E;
}
