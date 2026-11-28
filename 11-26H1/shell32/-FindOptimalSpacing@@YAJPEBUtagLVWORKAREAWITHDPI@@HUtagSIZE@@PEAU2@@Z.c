/*
 * XREFs of ?FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z @ 0x1801EA608
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800BB4FC (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CalculateOptimalRowSpacing@@YAHHH@Z @ 0x1801D50FC (-CalculateOptimalRowSpacing@@YAHHH@Z.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x1801EA7D4 (--$make_unique_cotaskmem_nothrow@$$BY0A@H@wil@@YA-AV-$unique_ptr@$$BY0A@HU-$function_deleter@P6A.c)
 *     ?FindOptimalColumnSpacing@@YAJPEBHHHPEAJ@Z @ 0x18048ADF4 (-FindOptimalColumnSpacing@@YAJPEBHHHPEAJ@Z.c)
 *     ?GetSmallestSpacingMaxBound@@YAHPEBHHH@Z @ 0x18048BF88 (-GetSmallestSpacingMaxBound@@YAHPEBHHH@Z.c)
 */

__int64 __fastcall FindOptimalSpacing(
        const struct tagLVWORKAREAWITHDPI *a1,
        int a2,
        struct tagSIZE a3,
        struct tagSIZE *a4)
{
  __int64 v4; // rbp
  LONG cx; // ebx
  LONG cy; // r14d
  void *v9; // rdi
  _DWORD *v10; // rsi
  __int64 i; // r9
  int OptimalColumnSpacing; // eax
  unsigned int v13; // ebx
  LONG SmallestSpacingMaxBound; // ebx
  LONG v15; // r10d
  int j; // r11d
  LONG v17; // eax
  int v18; // r11d
  LPVOID pv[9]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = a2;
  cx = a3.cx;
  cy = a3.cy;
  *a4 = a3;
  wil::make_unique_cotaskmem_nothrow<int [0]>(pv, a2);
  v9 = pv[0];
  if ( !pv[0] )
  {
    v13 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17E,
      (int)"shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
      (const char *)0x8007000ELL);
    return v13;
  }
  wil::make_unique_cotaskmem_nothrow<int [0]>(pv, v4);
  v10 = pv[0];
  if ( !pv[0] )
  {
    v13 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x180,
      (int)"shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
      (const char *)0x8007000ELL);
LABEL_8:
    if ( v9 )
      CoTaskMemFree(v9);
    return v13;
  }
  for ( i = 0LL; (int)i < (int)v4; i = (unsigned int)(i + 1) )
  {
    *((_DWORD *)v9 + i) = 96 * (*((_DWORD *)a1 + 5 * i + 2) - *((_DWORD *)a1 + 5 * i)) / *((_DWORD *)a1 + 5 * i + 4);
    v10[i] = 96 * (*((_DWORD *)a1 + 5 * i + 3) - *((_DWORD *)a1 + 5 * i + 1)) / *((_DWORD *)a1 + 5 * i + 4);
  }
  OptimalColumnSpacing = FindOptimalColumnSpacing((const int *)v9, v4, cx, (int *)a4);
  v13 = OptimalColumnSpacing;
  if ( OptimalColumnSpacing < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x188,
      (int)"shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
      (const char *)(unsigned int)OptimalColumnSpacing);
    if ( v10 )
      CoTaskMemFree(v10);
    goto LABEL_8;
  }
  SmallestSpacingMaxBound = GetSmallestSpacingMaxBound(v10, v4, cy);
  v15 = cy;
  for ( j = 0; j < (int)v4; j = v18 + 1 )
  {
    v17 = CalculateOptimalRowSpacing(v10[j], cy);
    if ( v17 > SmallestSpacingMaxBound )
    {
      v15 = SmallestSpacingMaxBound;
      break;
    }
    if ( v17 > v15 )
      v15 = v17;
  }
  a4->cy = v15;
  if ( v10 )
    CoTaskMemFree(v10);
  if ( v9 )
    CoTaskMemFree(v9);
  return 0LL;
}
