/*
 * XREFs of ?_GetSystemFont@@YAPEAUHFONT__@@XZ @ 0x1804A66A4
 * Callers:
 *     ?GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z @ 0x1801C18BC (-GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

HFONT _GetSystemFont(void)
{
  __int64 v0; // rbx
  LOGFONTW pvParam; // [rsp+20h] [rbp-78h] BYREF

  v0 = 0LL;
  memset_0(&pvParam, 0, sizeof(pvParam));
  if ( SystemParametersInfoW(0x1Fu, 0x5Cu, &pvParam, 0) )
    return CreateFontIndirectW(&pvParam);
  return (HFONT)v0;
}
