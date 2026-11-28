/*
 * XREFs of ?GetSize@CDropListControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1804350A0
 * Callers:
 *     ?GetSize@CDropListControlBase@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1804352A0 (-GetSize@CDropListControlBase@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x1800BACD0 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDropListControlBase::GetSize(__int64 a1, __int64 a2, HDC a3, __int64 a4, int *a5)
{
  unsigned int v7; // r13d
  HDC DC; // rbx
  CPropertyControlBase *v9; // r14
  HFONT v10; // rdx
  HGDIOBJ v11; // r12
  HFONT Font; // rax
  unsigned int i; // r15d
  __int64 v14; // rax
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  WCHAR *v18; // rcx
  int v19; // ebx
  int v20; // ebx
  int v21; // ebx
  LPCWSTR lpchText; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v24; // [rsp+38h] [rbp-28h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-20h] BYREF

  v7 = 1;
  *(_QWORD *)a5 = 0LL;
  if ( a3 )
  {
    DC = a3;
  }
  else
  {
    DC = GetDC(0LL);
    if ( !DC )
      return v7;
  }
  v9 = (CPropertyControlBase *)(a1 - 64);
  v24 = 0;
  if ( (*(int (__fastcall **)(CPropertyControlBase *, unsigned int *))(*(_QWORD *)v9 + 256LL))(v9, &v24) >= 0 )
  {
    v11 = 0LL;
    if ( DC != a3 )
    {
      Font = CPropertyControlBase::GetFont(v9, v10);
      v11 = SelectObject(DC, Font);
    }
    for ( i = 0; i < v24; ++i )
    {
      v14 = *(_QWORD *)v9;
      lpchText = 0LL;
      if ( (*(int (__fastcall **)(CPropertyControlBase *, _QWORD, LPCWSTR *))(v14 + 248))(v9, i, &lpchText) < 0 )
        break;
      rc = 0LL;
      DrawTextW(DC, lpchText, -1, &rc, 0xE20u);
      v15 = *a5;
      if ( *a5 <= rc.right - rc.left )
        v15 = rc.right - rc.left;
      v16 = rc.bottom - rc.top;
      *a5 = v15;
      v17 = a5[1];
      if ( v17 <= v16 )
        v17 = v16;
      v18 = (WCHAR *)lpchText;
      a5[1] = v17;
      CoTaskMemFree(v18);
    }
    if ( DC != a3 )
      SelectObject(DC, v11);
  }
  v19 = 2 * GetSystemMetrics(7);
  v20 = GetSystemMetrics(45) + v19;
  *a5 += v20 + GetSystemMetrics(2);
  v21 = 2 * GetSystemMetrics(8);
  a5[1] += v21 + GetSystemMetrics(46);
  return 0;
}
