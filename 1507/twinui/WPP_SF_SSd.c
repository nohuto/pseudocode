/*
 * XREFs of WPP_SF_SSd @ 0x180552EFC
 * Callers:
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x1805508B4 (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x1805515A8 (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEA.c)
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180553504 (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_SSd(TRACEHANDLE LoggerHandle, USHORT a2, const GUID *a3, const wchar_t *a4, const wchar_t *a5, ...)
{
  __int64 v5; // r10
  __int64 v9; // r11
  __int64 v10; // r8
  __int64 v11; // rcx
  const wchar_t *v12; // rcx
  const wchar_t *v13; // rdx
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v5 = -1LL;
  v9 = 14LL;
  if ( a5 )
  {
    if ( *a5 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( a5[v11] );
      v10 = 2 * v11 + 2;
    }
    else
    {
      v10 = 14LL;
    }
  }
  else
  {
    v10 = 10LL;
  }
  v12 = L"<NULL>";
  if ( a5 )
  {
    v13 = L"<NULL>";
    if ( *a5 )
      v13 = a5;
  }
  else
  {
    v13 = L"NULL";
  }
  if ( a4 )
  {
    if ( *a4 )
    {
      do
        ++v5;
      while ( a4[v5] );
      v9 = 2 * v5 + 2;
    }
  }
  else
  {
    v9 = 10LL;
  }
  if ( a4 )
  {
    if ( *a4 )
      v12 = a4;
  }
  else
  {
    v12 = L"NULL";
  }
  return TraceMessage(LoggerHandle, 0x2Bu, a3, a2, v12, v9, v13, v10, va, 4LL, 0LL);
}
