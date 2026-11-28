/*
 * XREFs of ?_SuppressOverBounce@CLauncherPager@@AEAAJXZ @ 0x18029F238
 * Callers:
 *     ?Resize@CLauncherPager@@UEAAJPEBUtagRECT@@@Z @ 0x18029E750 (-Resize@CLauncherPager@@UEAAJPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180135E98 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ApplyOverBounceCurves@CLauncherPager@@AEAAJXZ @ 0x18029E7FC (-_ApplyOverBounceCurves@CLauncherPager@@AEAAJXZ.c)
 *     ?_CreateParametricMotionBehavior@CLauncherPager@@AEAAJXZ @ 0x18029EA6C (-_CreateParametricMotionBehavior@CLauncherPager@@AEAAJXZ.c)
 */

__int64 __fastcall CLauncherPager::_SuppressOverBounce(DirectUI::TouchScrollViewer **this)
{
  int ElementRootHWND; // r14d
  struct DirectUI::Element *Root; // rax
  DirectUI::TouchScrollViewer *v4; // rcx
  struct IDirectManipulationViewport *ManipulationViewport; // rsi
  HWND v7; // [rsp+40h] [rbp+8h] BYREF

  if ( this[15]
    || (ElementRootHWND = CLauncherPager::_CreateParametricMotionBehavior((CLauncherPager *)this), ElementRootHWND >= 0) )
  {
    ElementRootHWND = CLauncherPager::_ApplyOverBounceCurves((CLauncherPager *)this);
    if ( ElementRootHWND >= 0 )
    {
      Root = DirectUI::Element::GetRoot(this[10]);
      ElementRootHWND = DUI_GetElementRootHWND(Root, &v7);
      if ( ElementRootHWND >= 0 )
      {
        v4 = this[8];
        if ( v4 )
        {
          if ( DirectUI::TouchScrollViewer::GetManipulationViewport(v4, 0) )
          {
            ManipulationViewport = DirectUI::TouchScrollViewer::GetManipulationViewport(this[8], 0);
            (*(void (__fastcall **)(struct IDirectManipulationViewport *, HWND, char *, char *))(*(_QWORD *)ManipulationViewport
                                                                                               + 200LL))(
              ManipulationViewport,
              v7,
              (char *)this + 16,
              (char *)this + 128);
          }
        }
      }
    }
  }
  return (unsigned int)ElementRootHWND;
}
