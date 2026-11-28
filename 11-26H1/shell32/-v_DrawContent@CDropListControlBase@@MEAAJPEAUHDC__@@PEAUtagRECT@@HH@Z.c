/*
 * XREFs of ?v_DrawContent@CDropListControlBase@@MEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180437DB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetCompositeMismatch@CDropListControlBase@@KAJPEAPEAG@Z @ 0x180436490 (-_GetCompositeMismatch@CDropListControlBase@@KAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDropListControlBase::v_DrawContent(
        CDropListControlBase *this,
        HDC a2,
        struct tagRECT *a3,
        char a4,
        int a5)
{
  int v9; // r13d
  DWORD Layout; // eax
  int v11; // ebx
  int v12; // ebx
  HRESULT ThemePartSize; // esi
  bool v14; // zf
  __int64 v15; // rcx
  HRESULT CompositeMismatch; // eax
  int SystemMetrics; // eax
  LONG right; // ecx
  UINT v19; // ebx
  COLORREF TextColor; // eax
  SIZE psz; // [rsp+48h] [rbp-38h] BYREF
  tagRECT rc; // [rsp+50h] [rbp-30h] BYREF
  DTBGOPTS pOptions; // [rsp+60h] [rbp-20h] BYREF

  memset(&pOptions, 0, sizeof(pOptions));
  pOptions.dwSize = 24;
  v9 = 0;
  Layout = GetLayout(a2);
  if ( (*((_DWORD *)this + 36) & 0x200) != 0 && (Layout == -1 || (Layout & 1) == 0) )
  {
    v9 = 1;
    pOptions.dwFlags = 32;
  }
  v11 = 0;
  if ( !a5 && (a4 & 0x10) == 0 )
  {
    psz = 0LL;
    v12 = ((a4 & 2) != 0) + 1;
    DrawThemeBackgroundEx(*((HTHEME *)this + 43), a2, 1, v12, a3, &pOptions);
    ThemePartSize = GetThemePartSize(*((HTHEME *)this + 43), a2, 1, v12, 0LL, TS_TRUE, &psz);
    if ( ThemePartSize < 0 )
      return (unsigned int)ThemePartSize;
    v11 = psz.cx + 6;
  }
  v14 = *((_DWORD *)this + 89) == 0;
  ThemePartSize = -2147467259;
  psz = 0LL;
  if ( !v14 )
  {
    ThemePartSize = (*(__int64 (__fastcall **)(CDropListControlBase *, _QWORD, SIZE *))(*(_QWORD *)this + 248LL))(
                      this,
                      *((unsigned int *)this + 88),
                      &psz);
    if ( ThemePartSize >= 0 )
      goto LABEL_18;
  }
  v15 = *((_QWORD *)this + 11);
  if ( v15 )
  {
    if ( (*((_BYTE *)this + 144) & 8) != 0 )
    {
      if ( *((_DWORD *)this + 90) )
        CompositeMismatch = CDropListControlBase::_GetCompositeMismatch((unsigned __int16 **)&psz);
      else
        CompositeMismatch = (*(__int64 (__fastcall **)(__int64, SIZE *))(*(_QWORD *)v15 + 56LL))(v15, &psz);
      ThemePartSize = CompositeMismatch;
    }
    if ( ThemePartSize >= 0 )
    {
LABEL_18:
      rc = *a3;
      if ( (a4 & 6) != 0 )
      {
        SystemMetrics = GetSystemMetrics(7);
        if ( v9 )
        {
          right = rc.right - SystemMetrics;
LABEL_24:
          rc.right = right - v11;
          v19 = (a4 & 0x10) != 0 ? 133650 : 165926;
          if ( !v9 )
            v19 = (a4 & 0x10) != 0 ? 2576 : 34852;
          if ( a5 )
            v19 = v19 & 0xFFFB7BFF | 0x400;
          if ( (*((_DWORD *)this + 36) & 0x100) != 0 )
          {
            TextColor = GetTextColor(a2);
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))DUIDrawShadowText)(
              a2,
              psz,
              0xFFFFFFFFLL,
              &rc,
              v19,
              TextColor);
          }
          else
          {
            DrawTextW(a2, *(LPCWSTR *)&psz, -1, &rc, v19);
          }
          if ( a5 )
            *a3 = rc;
          CoTaskMemFree(*(LPVOID *)&psz);
          return (unsigned int)ThemePartSize;
        }
        rc.left += SystemMetrics;
      }
      else
      {
        rc.top += 3;
      }
      right = rc.right;
      goto LABEL_24;
    }
  }
  return (unsigned int)ThemePartSize;
}
