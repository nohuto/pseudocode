/*
 * XREFs of ?GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1800BA980
 * Callers:
 *     ?GetSize@CHyperlinkPropertyControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1804352B0 (-GetSize@CHyperlinkPropertyControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?GetSize@CPropertyControlBase@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1804353A0 (-GetSize@CPropertyControlBase@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x1800BACD0 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyControlBase::GetSize(__int64 a1, unsigned int a2, HDC a3, int *a4, int *a5)
{
  int v7; // esi
  int v8; // r15d
  CPropertyControlBase *v9; // r13
  int v10; // eax
  COLORREF v11; // edx
  COLORREF v12; // eax
  HFONT Font; // rdx
  HGDIOBJ v14; // r14
  int v15; // ebx
  int v16; // eax
  int v17; // eax
  void *v19; // rcx
  COLORREF color; // [rsp+30h] [rbp-30h]
  int mode; // [rsp+34h] [rbp-2Ch]
  COLORREF pColor; // [rsp+38h] [rbp-28h] BYREF
  __int64 v23; // [rsp+40h] [rbp-20h] BYREF
  int v24; // [rsp+48h] [rbp-18h]
  int v25; // [rsp+4Ch] [rbp-14h]

  if ( a2 <= 1 && a3 )
  {
    if ( a4 )
    {
      v7 = a4[1];
      v8 = *a4;
    }
    else
    {
      v7 = 0x7FFFFFFF;
      v8 = 0x7FFFFFFF;
    }
    v9 = (CPropertyControlBase *)(a1 - 64);
    v23 = 0LL;
    v24 = v8;
    v25 = v7;
    v10 = SetBkMode(a3, 1);
    v11 = *(_DWORD *)(a1 + 128);
    mode = v10;
    pColor = v11;
    if ( v11 == -1879048193 )
    {
      v19 = *(void **)(a1 + 96);
      if ( v19 && GetThemeColor(v19, 1, (*(_DWORD *)(a1 + 80) & 2) != 0 ? 6 : 1, 3803, &pColor) >= 0 )
      {
        v11 = pColor;
      }
      else
      {
        v11 = 0;
        pColor = 0;
      }
    }
    v12 = SetTextColor(a3, v11);
    Font = *(HFONT *)(a1 + 160);
    color = v12;
    if ( !Font )
      Font = CPropertyControlBase::GetFont(v9, 0LL);
    v14 = SelectObject(a3, Font);
    v15 = (*(__int64 (__fastcall **)(CPropertyControlBase *, HDC, __int64 *, _QWORD, int))(*(_QWORD *)v9 + 80LL))(
            v9,
            a3,
            &v23,
            0LL,
            1);
    SelectObject(a3, v14);
    SetTextColor(a3, color);
    SetBkMode(a3, mode);
    if ( v15 >= 0 )
    {
      v16 = v24 - v23;
      if ( v24 - (int)v23 >= v8 )
        v16 = v8;
      *a5 = v16;
      v17 = v25 - HIDWORD(v23);
      if ( v25 - HIDWORD(v23) >= v7 )
        v17 = v7;
      v15 = 0;
      a5[1] = v17;
    }
  }
  else
  {
    *(_QWORD *)a5 = 0LL;
    return 1;
  }
  return (unsigned int)v15;
}
