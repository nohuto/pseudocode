/*
 * XREFs of ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1800A8820
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800A7D00 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x1800A89DC (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 *     ?_TryDetailsPanePreFilterMessage@CDUIViewFrame@@AEAA_NPEAUtagMSG@@@Z @ 0x1800A8B68 (-_TryDetailsPanePreFilterMessage@CDUIViewFrame@@AEAA_NPEAUtagMSG@@@Z.c)
 *     ?TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1800A8BC0 (-TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ @ 0x1800FDE44 (-_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z @ 0x1803ACEFC (-Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDUIViewFrame::TranslateAcceleratorVF(CDUIViewFrame *this, struct tagMSG *a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  struct DirectUI::Element *v6; // rcx
  HWND hwnd; // rbx
  HWND v8; // rax
  BOOL v9; // ebx
  HWND Focus; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15[2]; // [rsp+20h] [rbp-38h] BYREF

  v4 = 1;
  if ( !*((_DWORD *)this + 74) )
  {
    v14 = *((_QWORD *)this + 15);
    if ( !v14 )
      return v4;
    return (unsigned int)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 40LL))(v14);
  }
  if ( a2->message - 256 > 9 )
    return v4;
  if ( !CDUIViewFrame::_TryDetailsPanePreFilterMessage((CDUIViewFrame *)((char *)this - 16), a2) )
  {
    v5 = IsVK_TABCycler(a2);
    v6 = (struct DirectUI::Element *)*((_QWORD *)this + 14);
    v15[0] = 1LL;
    v15[1] = (__int64)a2;
    if ( v5 )
    {
      DUI_WalkIUnknownElements(v6, (void (__fastcall *)(char *, __int64))DUI_TranslateAcceleratorIO, (__int64)v15);
      v4 = v15[0];
      if ( !LODWORD(v15[0]) )
        return v4;
      if ( (unsigned int)CHWNDView::Navigate(*((CHWNDView **)this + 14), a2) )
      {
        CDUIViewFrame::_FixupCrossDUIViewFocus((CDUIViewFrame *)((char *)this - 16));
        return 0;
      }
    }
    else
    {
      DUI_WalkIUnknownElements(v6, (void (__fastcall *)(char *, __int64))DUI_TranslateAcceleratorIO, (__int64)v15);
      v4 = v15[0];
    }
    if ( v4 != 1 )
      return v4;
    hwnd = a2->hwnd;
    v8 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 360LL))(*((_QWORD *)this + 14));
    v9 = IsChild(v8, hwnd) && !IsChild(*((HWND *)this + 16), a2->hwnd);
    if ( (unsigned int)IsVK_TABCycler(a2)
      || !v9
      || (Focus = GetFocus(), (unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 10), Focus)) )
    {
      v13 = *((_QWORD *)this + 15);
      if ( v13 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, struct tagMSG *))(*(_QWORD *)v13 + 40LL))(v13, a2);
        if ( v4 != 1 )
          return v4;
      }
    }
    return (unsigned int)CDUIViewFrame::TranslateAcceleratorGlobalVF(this, a2);
  }
  return 0LL;
}
