/*
 * XREFs of ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ @ 0x180023B70
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCoverPage@CReadingPaneModuleInner@@IEAAPEAVElement@DirectUI@@PEBG@Z @ 0x180023C94 (-_EnsureCoverPage@CReadingPaneModuleInner@@IEAAPEAVElement@DirectUI@@PEBG@Z.c)
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x180023DC8 (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 *     ?Update@CReadingPaneModuleHost@@QEAAXH@Z @ 0x18002C368 (-Update@CReadingPaneModuleHost@@QEAAXH@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CReadingPaneModuleInner::LayoutInitialized(CReadingPaneModuleInner *this, __int64 a2)
{
  DirectUI::Element *v3; // rsi
  unsigned __int16 v4; // bx
  DirectUI::Element *Root; // rax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rax
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  if ( *((_QWORD *)this + 3) )
  {
    v3 = (CReadingPaneModuleInner *)((char *)this - 224);
    v4 = StrToID(L"ReadingPane", a2);
    Root = DirectUI::Element::GetRoot(v3);
    Descendent = DirectUI::Element::FindDescendent(Root, v4);
    *((_QWORD *)this + 5) = Descendent;
    if ( Descendent )
    {
      LoadStringW(g_hinst, 0x9554u, Buffer, 64);
      DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 5), Buffer);
      DirectUI::Element::SetAccessible(*((DirectUI::Element **)this + 5), 1);
      *((_QWORD *)this + 7) = CReadingPaneModuleInner::_EnsureCoverPage(v3, L"RPaneCoverSheet_Transition");
      v7 = CReadingPaneModuleInner::_EnsureCoverPage(v3, L"RPaneCoverSheet_NoSel");
      *((_QWORD *)this + 4) = v7;
      DirectUI::Element::SetAccessible(v7, 1);
      DirectUI::Element::SetAccRole(*((DirectUI::Element **)this + 4), 41);
    }
    CReadingPaneModuleInner::_Update(v3);
    CReadingPaneModuleHost::Update(*((CReadingPaneModuleHost **)this + 3), 1);
  }
  return 0LL;
}
