/*
 * XREFs of ?_GetSystemFont@@YAPEAUHFONT__@@XZ
 * Callers:
 *     ?GetFontLineHeight@@YAJPEAUHWND__@@PEAUHFONT__@@PEAUHDC__@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

HFONT _GetSystemFont(void)
{
  __int64 v0; // rbx
  LOGFONTW pvParam; // [rsp+20h] [rbp-78h] BYREF

  v0 = 0LL;
  memset_0(&pvParam, 0, sizeof(pvParam));
  if ( SystemParametersInfoW(0x1Fu, 0x5Cu, &pvParam, 0) )
  {
    return CreateFontIndirectW(&pvParam);
  }
  return (HFONT)v0;
}
