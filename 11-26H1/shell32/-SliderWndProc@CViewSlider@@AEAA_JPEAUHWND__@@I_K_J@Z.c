/*
 * XREFs of ?SliderWndProc@CViewSlider@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A9EF0
 * Callers:
 *     ?s_SliderWndProc@CViewSlider@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1803AB1B0 (-s_SliderWndProc@CViewSlider@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     DefSubclassProc @ 0x180048850 (DefSubclassProc.c)
 *     ?MakeAccessible@CViewSlider@@QEAA_JXZ @ 0x1803A9618 (-MakeAccessible@CViewSlider@@QEAA_JXZ.c)
 *     ?_OnArrowKeyOrMouseWheel@CViewSlider@@AEAAHH@Z @ 0x1803AAA5C (-_OnArrowKeyOrMouseWheel@CViewSlider@@AEAAHH@Z.c)
 *     ?_OnPageKey@CViewSlider@@AEAA_JH@Z @ 0x1803AAD5C (-_OnPageKey@CViewSlider@@AEAA_JH@Z.c)
 *     ?_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z @ 0x1803AB064 (-_UpdatePosition@CViewSlider@@AEAA_JHHPEAH@Z.c)
 */

__int64 __fastcall CViewSlider::SliderWndProc(HWND *this, HWND hWnd, UINT a3, WPARAM a4, LPARAM lParam)
{
  LPARAM v8; // r9
  UINT v9; // edx
  LRESULT v10; // rdi
  unsigned __int64 v11; // rdi
  int v12; // edx
  WPARAM v13; // r8
  int v14; // ebx
  CViewSlider *v15; // rcx
  HWND v17; // rcx
  bool v18; // sf

  switch ( a3 )
  {
    case 0x3Du:
      CViewSlider::MakeAccessible((CViewSlider *)this);
      v9 = 61;
      goto LABEL_43;
    case 0x100u:
      v14 = 0;
      v10 = 0LL;
      if ( !*((_DWORD *)this + 64) )
      {
        SendMessageW(this[6], 0x127u, 0x30002uLL, 0LL);
        *((_DWORD *)this + 64) = 1;
      }
      if ( a4 > 0x24 )
      {
        if ( a4 != 37 && a4 != 38 && a4 - 39 > 1 )
          return v10;
        v18 = GetKeyState(16) < 0;
        v15 = (CViewSlider *)this;
        if ( v18 )
        {
          if ( (unsigned int)CViewSlider::_OnArrowKeyOrMouseWheel((CViewSlider *)this, a4 - 38 <= 1) )
            return v10;
          v9 = 256;
          goto LABEL_43;
        }
        LOBYTE(v14) = a4 - 38 <= 1;
      }
      else
      {
        if ( a4 == 36 )
          goto LABEL_31;
        if ( a4 == 13 || a4 == 27 )
        {
          v17 = this[6];
          *((_DWORD *)this + 50) = 1;
          DestroyWindow(v17);
          return v10;
        }
        if ( a4 != 33 && a4 != 34 )
        {
          if ( a4 != 35 )
            return v10;
LABEL_31:
          SendMessageW(this[7], 0x405u, 1uLL, -(__int64)(a4 != 36) & 0xA0);
          CViewSlider::_UpdatePosition((CViewSlider *)this, a4 != 36 ? 0xA0 : 0, 0, 0LL);
          return v10;
        }
        v15 = (CViewSlider *)this;
        LOBYTE(v14) = a4 == 33;
      }
      return CViewSlider::_OnPageKey(v15, v14);
    case 0x200u:
      if ( this[31] == (HWND)lParam )
        v10 = 0LL;
      else
        v10 = DefSubclassProc(hWnd, 0x200u, a4, lParam);
      this[31] = (HWND)lParam;
      return v10;
    case 0x202u:
      if ( *((_DWORD *)this + 51) )
      {
        *((_DWORD *)this + 50) = 1;
        DestroyWindow(this[6]);
        return 0LL;
      }
      v9 = 514;
LABEL_43:
      v8 = lParam;
      goto LABEL_44;
    case 0x20Au:
      v11 = a4 & 0xFFFFFFFFFFFFFFF7uLL;
      v12 = 0;
      if ( (a4 & 8) == 0 )
        v11 = a4;
      LOBYTE(v12) = SWORD1(v11) > 0;
      if ( !(unsigned int)CViewSlider::_OnArrowKeyOrMouseWheel((CViewSlider *)this, v12) )
      {
        v8 = lParam;
        v13 = v11;
        v9 = 522;
        return DefSubclassProc(hWnd, v9, v13, v8);
      }
      return 0LL;
  }
  v8 = lParam;
  if ( a3 != 533 )
  {
    v9 = a3;
LABEL_44:
    v13 = a4;
    return DefSubclassProc(hWnd, v9, v13, v8);
  }
  v10 = 0LL;
  if ( lParam )
  {
    v9 = 533;
    goto LABEL_44;
  }
  return v10;
}
