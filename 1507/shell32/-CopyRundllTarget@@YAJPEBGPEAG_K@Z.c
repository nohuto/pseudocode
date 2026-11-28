/*
 * XREFs of ?CopyRundllTarget@@YAJPEBGPEAG_K@Z @ 0x180217264
 * Callers:
 *     ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x18001D3F4 (-_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z.c)
 * Callees:
 *     ?_PathFindInSystem@@YAJPEBGPEAG_K@Z @ 0x1800141EC (-_PathFindInSystem@@YAJPEBGPEAG_K@Z.c)
 *     PathIsAbsolute @ 0x180030328 (PathIsAbsolute.c)
 *     ?_CopyExe@@YAJPEAG_KPEBG1@Z @ 0x1800B5CF0 (-_CopyExe@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CopyRundllTarget(WCHAR *a1, char *a2)
{
  PWSTR v4; // rax
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // r8
  unsigned __int64 v8; // r9
  LPWSTR ppwsz; // [rsp+20h] [rbp-18h] BYREF

  v4 = StrChrW(a1, 0x2Cu);
  if ( !v4 )
    return (unsigned int)-2147024894;
  v6 = _CopyExe(a2, v5, (char *)a1, v4 - a1);
  if ( v6 >= 0 )
  {
    PathUnquoteSpacesW((LPWSTR)a2);
    if ( !*PathFindExtensionW((LPCWSTR)a2) )
      StringCchCatW((unsigned __int16 *)a2, 260LL, (char *)L".dll");
    if ( (unsigned int)PathIsAbsolute((LPCWSTR)a2) )
    {
      if ( (unsigned int)PathFileExistsAndAttributesW(a2, &ppwsz) && ((unsigned __int8)ppwsz & 0x10) == 0 )
        return 0;
      return (unsigned int)-2147024894;
    }
    if ( !PathIsFileSpecW((LPCWSTR)a2) )
      return (unsigned int)-2147024894;
    v6 = SHStrDupW((LPCWSTR)a2, &ppwsz);
    if ( v6 >= 0 )
    {
      v6 = _PathFindInSystem(ppwsz, (unsigned __int16 *)a2, v7, v8);
      CoTaskMemFree(ppwsz);
    }
  }
  return (unsigned int)v6;
}
