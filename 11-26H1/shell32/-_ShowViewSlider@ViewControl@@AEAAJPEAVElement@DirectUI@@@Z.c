/*
 * XREFs of ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803AAF10
 * Callers:
 *     ?OnInput@ViewControl@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803A9830 (-OnInput@ViewControl@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?_DoAction@ViewControl@@AEAAXH@Z @ 0x1803AA71C (-_DoAction@ViewControl@@AEAAXH@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800C7790 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z @ 0x1803A9C20 (-Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180536784 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ViewControl::_ShowViewSlider(ViewControl *this, struct DirectUI::Element *a2)
{
  HRESULT Service; // ebx
  HWND v5; // rax
  HWND v6; // r9
  HWND v8[2]; // [rsp+20h] [rbp-38h] BYREF
  struct IFolderView2 *v9; // [rsp+30h] [rbp-28h] BYREF
  tagPOINT Points[2]; // [rsp+38h] [rbp-20h] BYREF

  v9 = 0LL;
  Service = IUnknown_QueryService(
              *((IUnknown **)this + 27),
              &IID_IFolderView,
              &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
              (void **)&v9);
  if ( Service >= 0 )
  {
    *(_OWORD *)&Points[0].x = 0LL;
    Service = DUI_GetElementScreenBounds(a2, Points);
    if ( Service >= 0 )
    {
      v8[0] = 0LL;
      Service = DUI_GetElementRootHWND(a2, v8);
      if ( Service >= 0 )
      {
        Service = -2147024882;
        v5 = (HWND)operator new(0x118uLL);
        v8[1] = v5;
        if ( v5 )
        {
          *((_DWORD *)v5 + 2) = 1;
          *(_QWORD *)v5 = &CViewSlider::`vftable';
          *((_DWORD *)v5 + 51) = 0;
          *((_QWORD *)v5 + 31) = 0LL;
          *((_QWORD *)v5 + 2) = 0LL;
          *((_QWORD *)v5 + 34) = 0LL;
        }
        *((_QWORD *)this + 35) = v5;
        if ( v5 )
        {
          v6 = v8[0];
          *((_QWORD *)v5 + 33) = this;
          CViewSlider::Show(*((CViewSlider **)this + 35), v9, (const struct tagRECT *)Points, v6);
        }
      }
    }
    ((void (__fastcall *)(struct IFolderView2 *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)Service;
}
