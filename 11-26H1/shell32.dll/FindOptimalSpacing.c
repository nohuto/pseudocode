/*
 * XREFs of ?FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ
 * Callees:
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z
 *     ?CalculateOptimalRowSpacing@@YAHHH@Z
 *     ?FindOptimalColumnSpacing@@YAJPEBHHHPEAJ@Z
 *     ?GetSmallestSpacingMaxBound@@YAHPEBHHH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall FindOptimalSpacing(
        const struct tagLVWORKAREAWITHDPI *a1,
        int a2,
        struct tagSIZE a3,
        struct tagSIZE *a4)
{
  unsigned __int64 v4; // rbp
  LONG cx; // ebx
  LONG cy; // r14d
  __int64 v9; // r8
  const char *v10; // r9
  void *v11; // rdi
  _DWORD *v12; // rsi
  __int64 i; // r9
  int OptimalColumnSpacing; // eax
  unsigned int v15; // ebx
  LONG SmallestSpacingMaxBound; // ebx
  LONG v17; // r10d
  int j; // r11d
  LONG v19; // eax
  int v20; // r11d
  LPVOID pv[9]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = a2;
  cx = a3.cx;
  cy = a3.cy;
  *a4 = a3;
  wil::make_unique_cotaskmem_nothrow<int [0]>(pv, a2, *(_QWORD *)&a3, (const char *)a4);
  v11 = pv[0];
  if ( !pv[0] )
  {
    v15 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      382LL,
      (__int64)"shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
      (const char *)0x8007000ELL);
    return v15;
  }
  wil::make_unique_cotaskmem_nothrow<int [0]>(pv, v4, v9, v10);
  v12 = pv[0];
  if ( !pv[0] )
  {
    v15 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      384LL,
      (__int64)"shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
      (const char *)0x8007000ELL);
LABEL_8:
    if ( v11 )
    {
      CoTaskMemFree(v11);
    }
    return v15;
  }
  for ( i = 0LL; (int)i < (int)v4; i = (unsigned int)(i + 1) )
  {
    *((_DWORD *)v11 + i) = 96 * (*((_DWORD *)a1 + 5 * i + 2) - *((_DWORD *)a1 + 5 * i)) / *((_DWORD *)a1 + 5 * i + 4);
    v12[i] = 96 * (*((_DWORD *)a1 + 5 * i + 3) - *((_DWORD *)a1 + 5 * i + 1)) / *((_DWORD *)a1 + 5 * i + 4);
  }
  OptimalColumnSpacing = FindOptimalColumnSpacing((const int *)v11, v4, cx, (int *)a4);
  v15 = OptimalColumnSpacing;
  if ( OptimalColumnSpacing < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      392LL,
      (__int64)"shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
      (const char *)(unsigned int)OptimalColumnSpacing);
    if ( v12 )
    {
      CoTaskMemFree(v12);
    }
    goto LABEL_8;
  }
  SmallestSpacingMaxBound = GetSmallestSpacingMaxBound(v12, v4, cy);
  v17 = cy;
  for ( j = 0; j < (int)v4; j = v20 + 1 )
  {
    v19 = CalculateOptimalRowSpacing(v12[j], cy);
    if ( v19 > SmallestSpacingMaxBound )
    {
      v17 = SmallestSpacingMaxBound;
      break;
    }
    if ( v19 > v17 )
    {
      v17 = v19;
    }
  }
  a4->cy = v17;
  if ( v12 )
  {
    CoTaskMemFree(v12);
  }
  if ( v11 )
  {
    CoTaskMemFree(v11);
  }
  return 0LL;
}
