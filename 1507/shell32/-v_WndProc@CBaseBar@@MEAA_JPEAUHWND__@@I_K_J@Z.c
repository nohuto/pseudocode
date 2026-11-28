/*
 * XREFs of ?v_WndProc@CBaseBar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180542860
 * Callers:
 *     ?v_WndProc@CMenuDeskBar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180535060 (-v_WndProc@CMenuDeskBar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CheckForwardWinEvent@CBaseBar@@IEAAHI_K_JPEA_J@Z @ 0x1805424A4 (-_CheckForwardWinEvent@CBaseBar@@IEAAHI_K_JPEA_J@Z.c)
 */

__int64 __fastcall CBaseBar::v_WndProc(CBaseBar *this, HWND a2, UINT a3, HDC a4, _QWORD *lParam)
{
  UINT v9; // r8d
  UINT v10; // r8d
  UINT v11; // r8d
  UINT v12; // r8d
  UINT v13; // r8d
  __int64 v14; // rax
  void *v15; // rcx
  __int64 v16; // [rsp+30h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-30h] BYREF

  v16 = 0LL;
  if ( a3 <= 0x7B )
  {
    if ( a3 != 123 )
    {
      if ( a3 == 1 )
      {
        (*(void (__fastcall **)(char *))(*((_QWORD *)this - 5) + 96LL))((char *)this - 40);
        return v16;
      }
      if ( a3 != 5 )
      {
        if ( a3 == 20 )
        {
          if ( !*((_QWORD *)this + 11) )
            *((_QWORD *)this + 11) = OpenThemeData(*((HWND *)this + 1), L"Toolbar");
          if ( *((_QWORD *)this + 11) )
          {
            GetClientRect(*((HWND *)this + 1), &Rect);
            DrawThemeBackground(*((HTHEME *)this + 11), a4, 0, 0, &Rect, 0LL);
            return 1LL;
          }
          return v16;
        }
        if ( a3 == 21 || a3 == 26 )
          goto LABEL_30;
        if ( a3 > 0x2A )
        {
          if ( a3 > 0x2C )
          {
            if ( a3 == 78 )
              return (*(__int64 (__fastcall **)(char *, __int64, HDC, _QWORD *))(*((_QWORD *)this - 5) + 80LL))(
                       (char *)this - 40,
                       78LL,
                       a4,
                       lParam);
            return DefWindowProcW(a2, a3, (WPARAM)a4, (LPARAM)lParam);
          }
          goto LABEL_30;
        }
        return DefWindowProcW(a2, a3, (WPARAM)a4, (LPARAM)lParam);
      }
      (*(void (__fastcall **)(char *))(*((_QWORD *)this - 5) + 88LL))((char *)this - 40);
      return v16;
    }
    goto LABEL_30;
  }
  v9 = a3 - 273;
  if ( v9 )
  {
    v10 = v9 - 6;
    if ( v10 )
    {
      v11 = v10 - 9;
      if ( v11 )
      {
        v12 = v11 - 497;
        if ( v12 )
        {
          v13 = v12 - 9;
          if ( !v13 )
          {
            v15 = (void *)*((_QWORD *)this + 11);
            if ( v15 )
              CloseThemeData(v15);
            *((_QWORD *)this + 11) = OpenThemeData(*((HWND *)this + 1), L"Toolbar");
            return v16;
          }
          if ( v13 != 230 )
            return DefWindowProcW(a2, a3, (WPARAM)a4, (LPARAM)lParam);
          v14 = *((_QWORD *)this - 5);
          *((_DWORD *)this + 17) = 0;
          (*(void (__fastcall **)(char *))(v14 + 104))((char *)this - 40);
          return v16;
        }
      }
    }
LABEL_30:
    CBaseBar::_CheckForwardWinEvent((CBaseBar *)((char *)this - 40), a3, (__int64)a4, lParam, &v16);
    return v16;
  }
  return (*(__int64 (__fastcall **)(char *, __int64, HDC, _QWORD *))(*((_QWORD *)this - 5) + 72LL))(
           (char *)this - 40,
           273LL,
           a4,
           lParam);
}
