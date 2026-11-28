/*
 * XREFs of ?_GetString@CUICommandObject@@AEAAJPEBGKPEAPEAGKHW4SHSTOCKICONID@@@Z @ 0x180308740
 * Callers:
 *     ?get_Icon@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18030B4F0 (-get_Icon@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?get_Name@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18030B5C0 (-get_Name@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?get_Tooltip@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18030B720 (-get_Tooltip@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800A0828 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CUICommandObject::_GetString(
        CUICommandObject *this,
        const unsigned __int16 *a2,
        int a3,
        unsigned __int16 **a4,
        UINT a5,
        int a6,
        enum SHSTOCKICONID a7)
{
  int ShellIconLocationCommaIndex; // ebx
  __int64 v11; // rax
  UINT v12; // esi
  unsigned int v13; // eax
  WCHAR *v14; // rdi
  HRESULT v15; // eax
  PCWSTR pszSource; // [rsp+30h] [rbp-268h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-258h] BYREF

  *a4 = 0LL;
  if ( a7 && a6 )
  {
    ShellIconLocationCommaIndex = GetShellIconLocationCommaIndex(a7, psz, 0x104u);
    if ( ShellIconLocationCommaIndex >= 0 )
      return (unsigned int)SHStrDupW(psz, a4);
    return (unsigned int)ShellIconLocationCommaIndex;
  }
  v11 = -1LL;
  do
    ++v11;
  while ( a2[v11] );
  if ( a6 )
  {
    v12 = v11 + 9;
  }
  else
  {
    v12 = a5;
    v13 = v11 + 10;
    if ( v13 > a5 )
      v12 = v13;
  }
  pszSource = 0LL;
  ShellIconLocationCommaIndex = _AllocArray<unsigned short,CTCoAllocPolicy>(
                                  (unsigned int)a7,
                                  1,
                                  v12,
                                  (void **)&pszSource);
  if ( ShellIconLocationCommaIndex >= 0 )
  {
    v14 = (WCHAR *)pszSource;
    if ( a6 )
    {
      v15 = StringCchPrintfW((unsigned __int16 *)pszSource, v12, L"%s,-%u", a2, a3);
    }
    else
    {
      ShellIconLocationCommaIndex = StringCchPrintfW((unsigned __int16 *)pszSource, v12, L"@%s,-%u", a2, a3);
      if ( ShellIconLocationCommaIndex < 0 )
        goto LABEL_19;
      v15 = SHLoadIndirectString(v14, v14, v12, 0LL);
    }
    ShellIconLocationCommaIndex = v15;
    if ( v15 >= 0 )
    {
      if ( !a3 )
        ShellIconLocationCommaIndex = 1;
      goto LABEL_20;
    }
LABEL_19:
    CoTaskMemFree(v14);
    v14 = 0LL;
LABEL_20:
    *a4 = v14;
  }
  return (unsigned int)ShellIconLocationCommaIndex;
}
