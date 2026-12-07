/*
 * XREFs of ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ
 *     ?_TryDetailsPanePreFilterMessage@CDUIViewFrame@@AEAA_NPEAUtagMSG@@@Z
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z
 *     ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z
 *     ?TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    {
      return v4;
    }
    return (unsigned int)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 40LL))(v14);
  }
  if ( a2->message - 256 > 9 )
  {
    return v4;
  }
  if ( !CDUIViewFrame::_TryDetailsPanePreFilterMessage((struct DirectUI::Element **)this - 2, a2) )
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
      {
        return v4;
      }
      if ( CHWNDView::Navigate(*((CHWNDView **)this + 14), a2) )
      {
        CDUIViewFrame::_FixupCrossDUIViewFocus((struct IUnknown **)this - 2);
        return 0;
      }
    }
    else
    {
      DUI_WalkIUnknownElements(v6, (void (__fastcall *)(char *, __int64))DUI_TranslateAcceleratorIO, (__int64)v15);
      v4 = v15[0];
    }
    if ( v4 != 1 )
    {
      return v4;
    }
    hwnd = a2->hwnd;
    v8 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 360LL))(*((_QWORD *)this + 14));
    v9 = IsChild(v8, hwnd) && !IsChild(*((HWND *)this + 16), a2->hwnd);
    if ( (unsigned int)IsVK_TABCycler(a2)
      || !v9
      || (Focus = GetFocus(), (unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 10), (__int64)Focus)) )
    {
      v13 = *((_QWORD *)this + 15);
      if ( v13 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, struct tagMSG *))(*(_QWORD *)v13 + 40LL))(v13, a2);
        if ( v4 != 1 )
        {
          return v4;
        }
      }
    }
    return (unsigned int)CDUIViewFrame::TranslateAcceleratorGlobalVF(this, a2);
  }
  return 0LL;
}
