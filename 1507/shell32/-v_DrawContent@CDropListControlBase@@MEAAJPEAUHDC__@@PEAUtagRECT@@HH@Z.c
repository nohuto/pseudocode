/*
 * XREFs of ?v_DrawContent@CDropListControlBase@@MEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1802FF7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetCompositeMismatch@CDropListControlBase@@KAJPEAPEAG@Z @ 0x1802FDC44 (-_GetCompositeMismatch@CDropListControlBase@@KAJPEAPEAG@Z.c)
 */

__int64 __fastcall CDropListControlBase::v_DrawContent(
        CDropListControlBase *this,
        HDC a2,
        struct tagRECT *a3,
        char a4,
        int a5)
{
  DWORD Layout; // eax
  int v10; // ebx
  HRESULT ThemePartSize; // esi
  __int64 v12; // r15
  HRESULT CompositeMismatch; // eax
  int SystemMetrics; // eax
  LONG right; // ecx
  UINT v16; // ebx
  COLORREF TextColor; // eax
  int v19; // [rsp+40h] [rbp-31h]
  int v20; // [rsp+44h] [rbp-2Dh]
  SIZE psz; // [rsp+50h] [rbp-21h] BYREF
  tagRECT rc; // [rsp+58h] [rbp-19h] BYREF
  DTBGOPTS pOptions; // [rsp+68h] [rbp-9h] BYREF

  memset(&pOptions.dwFlags, 0, 20);
  v19 = 0;
  pOptions.dwSize = 24;
  Layout = GetLayout(a2);
  if ( (*((_DWORD *)this + 36) & 0x200) != 0 && (Layout == -1 || (Layout & 1) == 0) )
  {
    v19 = 1;
    pOptions.dwFlags = 32;
  }
  v20 = 0;
  if ( !a5 && (a4 & 0x10) == 0 )
  {
    psz = 0LL;
    v10 = 1;
    if ( (a4 & 2) != 0 )
      v10 = 2;
    DrawThemeBackgroundEx(*((HTHEME *)this + 43), a2, 1, v10, a3, &pOptions);
    ThemePartSize = GetThemePartSize(*((HTHEME *)this + 43), a2, 1, v10, 0LL, TS_TRUE, &psz);
    if ( ThemePartSize < 0 )
      return (unsigned int)ThemePartSize;
    v20 = psz.cx + 6;
  }
  ThemePartSize = -2147467259;
  psz = 0LL;
  if ( *((_DWORD *)this + 89) )
  {
    ThemePartSize = (*(__int64 (__fastcall **)(CDropListControlBase *, _QWORD, SIZE *))(*(_QWORD *)this + 248LL))(
                      this,
                      *((unsigned int *)this + 88),
                      &psz);
    if ( ThemePartSize >= 0 )
      goto LABEL_20;
  }
  v12 = *((_QWORD *)this + 11);
  if ( v12 && (*((_BYTE *)this + 144) & 8) != 0 )
  {
    if ( *((_DWORD *)this + 90) )
      CompositeMismatch = CDropListControlBase::_GetCompositeMismatch((char **)&psz);
    else
      CompositeMismatch = (*(__int64 (__fastcall **)(_QWORD, SIZE *))(*(_QWORD *)v12 + 56LL))(
                            *((_QWORD *)this + 11),
                            &psz);
    ThemePartSize = CompositeMismatch;
  }
  if ( ThemePartSize >= 0 )
  {
LABEL_20:
    rc = *a3;
    if ( (a4 & 6) != 0 )
    {
      SystemMetrics = GetSystemMetrics(7);
      if ( v19 )
      {
        right = rc.right - SystemMetrics;
LABEL_26:
        rc.right = right - v20;
        v16 = (a4 & 0x10) != 0 ? 2576 : 34852;
        if ( v19 )
          v16 |= 0x20002u;
        if ( a5 )
          v16 = v16 & 0xFFFB7BFF | 0x400;
        if ( (*((_DWORD *)this + 36) & 0x100) != 0 )
        {
          TextColor = GetTextColor(a2);
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))DUIDrawShadowText)(
            a2,
            psz,
            0xFFFFFFFFLL,
            &rc,
            v16,
            TextColor);
        }
        else
        {
          DrawTextW(a2, *(LPCWSTR *)&psz, -1, &rc, v16);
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
    goto LABEL_26;
  }
  return (unsigned int)ThemePartSize;
}
