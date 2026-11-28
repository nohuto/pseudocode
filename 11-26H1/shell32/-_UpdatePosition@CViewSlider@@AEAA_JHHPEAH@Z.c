/*
 * XREFs of ?_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z @ 0x1803AB064
 * Callers:
 *     ?_OnNotify@CViewSlider@@AEAA_JPEAUtagNMHDR@@@Z @ 0x1801E821C (-_OnNotify@CViewSlider@@AEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A9EF0 (-SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnArrowKeyOrMouseWheel@CViewSlider@@AEAAHH@Z @ 0x1803AAA5C (-_OnArrowKeyOrMouseWheel@CViewSlider@@AEAAHH@Z.c)
 *     ?_OnPageKey@CViewSlider@@AEAA_JH@Z @ 0x1803AAD5C (-_OnPageKey@CViewSlider@@AEAA_JH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?EquivViewModes@@YAHII@Z @ 0x1803A947C (-EquivViewModes@@YAHII@Z.c)
 *     ?ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z @ 0x1803AA3EC (-ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z.c)
 *     ?IUnknown_SetViewSQMInfo@@YAXPEAUIUnknown@@K@Z @ 0x1804A1EE4 (-IUnknown_SetViewSQMInfo@@YAXPEAUIUnknown@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CViewSlider::_UpdatePosition(CViewSlider *this, int a2, int a3, int *a4)
{
  _DWORD *v4; // r15
  int *v6; // r12
  __int64 v9; // r14
  int v10; // ebp
  __int64 v11; // rcx
  int v12; // edx
  unsigned int v14; // [rsp+20h] [rbp-58h] BYREF
  int v15; // [rsp+24h] [rbp-54h] BYREF

  v4 = (_DWORD *)((char *)this + 208);
  v6 = (int *)((char *)this + 244);
  v9 = 0LL;
  v10 = 160 - ViewModeFromSliderPos(160 - a2, (enum FOLDERVIEWMODE *)this + 61, (int *)this + 52, a3);
  if ( v10 != a2 )
  {
    v9 = 1LL;
    SendMessageW(*((HWND *)this + 7), 0x405u, 1uLL, v10);
  }
  v11 = *((_QWORD *)this + 2);
  v15 = -1;
  v14 = 1;
  (*(void (__fastcall **)(__int64, unsigned int *, int *))(*(_QWORD *)v11 + 288LL))(v11, &v14, &v15);
  IUnknown_SetViewSQMInfo(*((struct IUnknown **)this + 2), 6u);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 2) + 280LL))(
    *((_QWORD *)this + 2),
    (unsigned int)*v6,
    (unsigned int)*v4);
  if ( !EquivViewModes(v14, *v6) || (v12 = 0, v15 != *v4) )
  {
    *((_DWORD *)this + 51) = 1;
    v12 = 1;
  }
  if ( a4 )
    *a4 = v12;
  return v9;
}
