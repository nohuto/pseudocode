/*
 * XREFs of ?_GetDateLineFormatsByRange@@YAJW4GROUPING_DATE_RANGE@@PEAGH1H@Z @ 0x180545654
 * Callers:
 *     ?GetGroupingDateRange@@YAJU_FILETIME@@0PEAPEAUGROUPING_DATE_ENTRY@@PEAHPEAW4GROUPING_DATE_RANGE@@@Z @ 0x180545380 (-GetGroupingDateRange@@YAJU_FILETIME@@0PEAPEAUGROUPING_DATE_ENTRY@@PEAHPEAW4GROUPING_DATE_RANGE@.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetDateLineFormatsByRange(int a1, __int64 a2, __int64 a3, WCHAR *a4)
{
  int v7; // ebx
  wchar_t *v8; // r15
  wchar_t *v9; // r12
  bool v10; // bp
  int v11; // edi
  char *v12; // rcx
  wchar_t *v13; // r8
  wchar_t *v14; // r8
  WCHAR LCData[40]; // [rsp+20h] [rbp-D8h] BYREF
  WCHAR v17[40]; // [rsp+70h] [rbp-88h] BYREF

  if ( !GetLocaleInfoEx(0LL, 0x1Fu, LCData, 40) )
    return (unsigned int)-2147467259;
  v7 = 0;
  v8 = wcschr((const wchar_t *)LCData, 0x79u);
  v9 = wcschr((const wchar_t *)LCData, 0x4Du);
  v10 = 0;
  if ( GetLocaleInfoEx(0LL, 0x20u, v17, 40) )
    v10 = wcsstr((const wchar_t *)v17, L"gg") != 0LL;
  if ( !a1 )
  {
    if ( v8 >= v9 )
    {
      if ( GetLocaleInfoEx(0LL, 0x78u, (LPWSTR)a2, 20) )
      {
        v14 = L"gg yyyy";
        if ( !v10 )
          v14 = (wchar_t *)L"yyyy";
        goto LABEL_13;
      }
    }
    else if ( GetLocaleInfoEx(0LL, 0x78u, a4, 20) )
    {
      v12 = (char *)a2;
      goto LABEL_19;
    }
    return (unsigned int)-2147467259;
  }
  v11 = a1 - 1;
  if ( !v11 )
  {
    if ( v8 < v9 )
    {
      v13 = L"gg yyyy";
      if ( !v10 )
        v13 = (wchar_t *)L"yyyy";
      v7 = StringCchCopyW((char *)a2, 20LL, (char *)v13);
      if ( v7 < 0 )
        return (unsigned int)v7;
      v14 = (wchar_t *)L"MMMM";
LABEL_13:
      v12 = (char *)a4;
      return (unsigned int)StringCchCopyW(v12, 20LL, (char *)v14);
    }
    v7 = StringCchCopyW((char *)a2, 20LL, (char *)L"MMMM");
    if ( v7 < 0 )
      return (unsigned int)v7;
    v12 = (char *)a4;
LABEL_19:
    v14 = L"gg yyyy";
    if ( !v10 )
      v14 = (wchar_t *)L"yyyy";
    return (unsigned int)StringCchCopyW(v12, 20LL, (char *)v14);
  }
  if ( v11 == 1 )
  {
    *(_QWORD *)a2 = 0LL;
    v12 = (char *)a4;
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_DWORD *)(a2 + 16) = 0;
    goto LABEL_19;
  }
  return (unsigned int)v7;
}
