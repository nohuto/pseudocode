/*
 * XREFs of ?v_WndProc@CMenuDeskBar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180535060
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_DoNCPaint@CMenuDeskBar@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x180534390 (-_DoNCPaint@CMenuDeskBar@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?_DoPaint@CMenuDeskBar@@IEAA_JPEAUHWND__@@PEAUHDC__@@K@Z @ 0x180534444 (-_DoPaint@CMenuDeskBar@@IEAA_JPEAUHWND__@@PEAUHDC__@@K@Z.c)
 *     ?_IsMyParent@CMenuDeskBar@@IEAAHPEAUHWND__@@@Z @ 0x180534A00 (-_IsMyParent@CMenuDeskBar@@IEAAHPEAUHWND__@@@Z.c)
 *     ?v_WndProc@CBaseBar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180542860 (-v_WndProc@CBaseBar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

LONG_PTR __fastcall CMenuDeskBar::v_WndProc(HWND *this, HWND a2, unsigned int a3, HDC a4, LPARAM lParam)
{
  unsigned int v6; // r8d
  HDC v7; // r15
  HWND v8; // r14
  HWND *v9; // rsi
  LONG_PTR v10; // rsi
  HWND v12; // rdi
  HDC WindowDC; // rax
  HDC v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rbp
  LPUNKNOWN punk[2]; // [rsp+30h] [rbp-B8h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+40h] [rbp-A8h] BYREF

  v6 = 131;
  v7 = a4;
  v8 = a2;
  v9 = this;
  if ( a3 <= 0x83 )
  {
    switch ( a3 )
    {
      case 0x83u:
        if ( !*((_DWORD *)this + 54) )
          return CBaseBar::v_WndProc((CBaseBar *)this, a2, v6, (unsigned __int64)a4, lParam);
        return 0LL;
      case 6u:
        if ( (_WORD)a4 )
        {
          v12 = this[18];
          if ( v12 )
            (*(void (__fastcall **)(HWND, __int64))(*(_QWORD *)v12 + 72LL))(this[18], 2LL);
        }
        else if ( ((_BYTE)this[24] & 1) != 0
               && !this[18]
               && !CMenuDeskBar::_IsMyParent((CMenuDeskBar *)(this - 5), (HWND)lParam) )
        {
          (*((void (__fastcall **)(HWND *, __int64))v9[12] + 9))(v9 + 12, 1LL);
        }
        break;
      case 0xFu:
        if ( !*((_DWORD *)this + 44) )
        {
          BeginPaint(a2, &Paint);
          CMenuDeskBar::_DoPaint((CMenuDeskBar *)(v9 - 5), v8, Paint.hdc);
          EndPaint(v8, &Paint);
          return 0LL;
        }
        break;
      default:
        switch ( a3 )
        {
          case 0x16u:
            if ( a4 )
              (*((void (__fastcall **)(char *, _QWORD))*(this - 3) + 5))((char *)this - 24, 0LL);
            break;
          case 0x3Du:
            if ( (_DWORD)lParam == -3
              && (*((int (__fastcall **)(char *, SID *, GUID *, LPUNKNOWN *))*(this - 4) + 3))(
                   (char *)this - 32,
                   &SID_SMenuBandChild,
                   &GUID_618736e0_3c3d_11cf_810c_00aa00389b71,
                   punk) >= 0 )
            {
              v10 = LresultFromObject(&IID_IAccessible, (WPARAM)v7, punk[0]);
              ((void (__fastcall *)(LPUNKNOWN))punk[0]->lpVtbl->Release)(punk[0]);
              return v10;
            }
            break;
          case 0x81u:
            *((_DWORD *)this + 40) = ~(unsigned __int8)((unsigned int)GetWindowLongW(this[1], -20) >> 21) & 2;
            break;
        }
        goto LABEL_39;
    }
    goto LABEL_39;
  }
  if ( a3 == 132 )
  {
    v15 = CBaseBar::v_WndProc((CBaseBar *)this, a2, 0x84u, (unsigned __int64)a4, lParam);
    v16 = v15;
    if ( (unsigned __int64)(v15 + 1) <= 0x12 )
    {
      if ( (_DWORD)v15 == -1 )
      {
        return 1LL;
      }
      else if ( (unsigned int)(v15 - 10) <= 7 )
      {
        return 18LL;
      }
    }
    return v16;
  }
  else
  {
    if ( a3 == 133 )
    {
      if ( *((_DWORD *)this + 54) )
        return 0LL;
      if ( (*((_BYTE *)this + 212) & 6) == 0 )
        goto LABEL_39;
      WindowDC = GetWindowDC(a2);
      v14 = WindowDC;
      if ( WindowDC )
      {
        CMenuDeskBar::_DoNCPaint((CMenuDeskBar *)(v9 - 5), v8, WindowDC);
        ReleaseDC(v8, v14);
      }
    }
    else
    {
      if ( a3 != 791 )
      {
        if ( a3 == 792 && !*((_DWORD *)this + 44) )
        {
          CMenuDeskBar::_DoPaint((CMenuDeskBar *)(this - 5), a2, a4);
          return 0LL;
        }
LABEL_39:
        a4 = v7;
        v6 = a3;
        a2 = v8;
        this = v9;
        return CBaseBar::v_WndProc((CBaseBar *)this, a2, v6, (unsigned __int64)a4, lParam);
      }
      if ( (*((_BYTE *)this + 212) & 6) == 0 || (lParam & 2) == 0 )
        goto LABEL_39;
      DefWindowProcW(a2, 0x317u, (WPARAM)a4, lParam);
      CMenuDeskBar::_DoNCPaint((CMenuDeskBar *)(v9 - 5), v8, v7);
    }
    return 1LL;
  }
}
