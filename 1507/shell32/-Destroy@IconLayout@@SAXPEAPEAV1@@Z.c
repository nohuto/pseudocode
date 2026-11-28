/*
 * XREFs of ?Destroy@IconLayout@@SAXPEAPEAV1@@Z @ 0x180136FA4
 * Callers:
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x180070A58 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?ClearLayoutStore@IconLayoutStore@@QEAAJXZ @ 0x1800B6938 (-ClearLayoutStore@IconLayoutStore@@QEAAJXZ.c)
 *     ?_IsDisplayChange@CDesktopBrowser@@IEAAJXZ @ 0x180136074 (-_IsDisplayChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_AddCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x180136278 (-_AddCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     DSA_Destroy @ 0x180039180 (DSA_Destroy.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?RemoveAllIcons@IconLayout@@QEAAJXZ @ 0x180137234 (-RemoveAllIcons@IconLayout@@QEAAJXZ.c)
 */

void __fastcall IconLayout::Destroy(HDSA **a1)
{
  HDSA *v1; // rbx
  struct _DSA *v3; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    if ( *v1 )
    {
      DSA_Destroy(*v1);
      *v1 = 0LL;
    }
    IconLayout::RemoveAllIcons((IconLayout *)v1);
    v3 = v1[1];
    if ( v3 )
    {
      DSA_Destroy(v3);
      v1[1] = 0LL;
    }
    CZeroInitNew::operator delete(v1);
  }
  *a1 = 0LL;
}
