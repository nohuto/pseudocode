/*
 * XREFs of ?_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z
 * Callers:
 *     ?_OnArrowKeyOrMouseWheel@CViewSlider@@AEAAHH@Z
 *     ?_OnNotify@CViewSlider@@AEAA_JPEAUtagNMHDR@@@Z
 *     ?_OnPageKey@CViewSlider@@AEAA_JH@Z
 *     ?SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?EquivViewModes@@YAHII@Z
 *     ?IUnknown_SetViewSQMInfo@@YAXPEAUIUnknown@@K@Z
 *     ?ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    *a4 = v12;
  }
  return v9;
}
