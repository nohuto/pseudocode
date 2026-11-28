/*
 * XREFs of ?GetSize@CDropListControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1802FC460
 * Callers:
 *     ?GetSize@CDropListControlBase@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x18016AB10 (-GetSize@CDropListControlBase@@W7EAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x1804444DC (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 */

__int64 __fastcall CDropListControlBase::GetSize(__int64 a1, __int64 a2, HDC a3, __int64 a4, int *a5)
{
  unsigned int v7; // r13d
  HDC DC; // rdi
  CPropertyControlBase *v9; // r12
  HFONT v10; // rdx
  HFONT Font; // rax
  unsigned int v12; // esi
  __int64 v13; // rax
  int v14; // ebx
  int v15; // eax
  WCHAR *v16; // rcx
  int v17; // eax
  int v18; // ebx
  int v19; // ebx
  int v20; // ebx
  HGDIOBJ h; // [rsp+30h] [rbp-30h]
  LPCWSTR lpchText; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v24; // [rsp+40h] [rbp-20h] BYREF
  tagRECT rc; // [rsp+48h] [rbp-18h] BYREF

  v7 = 1;
  *a5 = 0;
  a5[1] = 0;
  if ( a3 )
    DC = a3;
  else
    DC = GetDC(0LL);
  if ( DC )
  {
    v24 = 0;
    v9 = (CPropertyControlBase *)(a1 - 64);
    if ( (*(int (__fastcall **)(CPropertyControlBase *, unsigned int *))(*(_QWORD *)v9 + 256LL))(v9, &v24) >= 0 )
    {
      h = 0LL;
      if ( DC != a3 )
      {
        Font = CPropertyControlBase::GetFont(v9, v10);
        h = SelectObject(DC, Font);
      }
      v12 = 0;
      do
      {
        if ( v12 >= v24 )
          break;
        v13 = *(_QWORD *)v9;
        lpchText = 0LL;
        v14 = (*(__int64 (__fastcall **)(CPropertyControlBase *, _QWORD, LPCWSTR *))(v13 + 248))(v9, v12, &lpchText);
        if ( v14 >= 0 )
        {
          rc = 0LL;
          DrawTextW(DC, lpchText, -1, &rc, 0xE20u);
          v15 = rc.right - rc.left;
          v16 = (WCHAR *)lpchText;
          if ( *a5 > rc.right - rc.left )
            v15 = *a5;
          *a5 = v15;
          v17 = rc.bottom - rc.top;
          if ( a5[1] > rc.bottom - rc.top )
            v17 = a5[1];
          a5[1] = v17;
          CoTaskMemFree(v16);
        }
        ++v12;
      }
      while ( v14 >= 0 );
      if ( DC != a3 )
        SelectObject(DC, h);
    }
    v18 = 2 * GetSystemMetrics(7);
    v19 = GetSystemMetrics(45) + v18;
    *a5 += v19 + GetSystemMetrics(2);
    v20 = 2 * GetSystemMetrics(8);
    a5[1] += v20 + GetSystemMetrics(46);
    return 0;
  }
  return v7;
}
