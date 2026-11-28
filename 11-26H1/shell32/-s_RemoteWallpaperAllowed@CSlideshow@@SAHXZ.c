/*
 * XREFs of ?s_RemoteWallpaperAllowed@CSlideshow@@SAHXZ @ 0x1805891E0
 * Callers:
 *     ?SessionChanged@CSlideshow@@QEAAX_K@Z @ 0x18010503C (-SessionChanged@CSlideshow@@QEAAX_K@Z.c)
 *     ??0CSlideshow@@QEAA@PEAUHWND__@@_KI@Z @ 0x180587880 (--0CSlideshow@@QEAA@PEAUHWND__@@_KI@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 CSlideshow::s_RemoteWallpaperAllowed(void)
{
  unsigned int v0; // ebx
  DWORD CurrentProcessId; // eax
  DWORD pvData; // [rsp+20h] [rbp-E8h]
  DWORD pSessionId; // [rsp+30h] [rbp-D8h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-D4h] BYREF
  WCHAR String2[20]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR pwszKey[72]; // [rsp+60h] [rbp-A8h] BYREF

  v0 = 1;
  pSessionId = 0;
  CurrentProcessId = GetCurrentProcessId();
  if ( ProcessIdToSessionId(CurrentProcessId, &pSessionId) && (GetSystemMetrics(4096) || GetSystemMetrics(8193)) )
  {
    pvData = pSessionId;
    if ( (int)StringCchPrintfW(
                pwszKey,
                0x47uLL,
                L"%s\\%d",
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Remote",
                pvData) >= 0 )
    {
      pcbData = 26;
      if ( !SHRegGetValueFromHKCUHKLM(pwszKey, L"ActiveDesktop", 268435458, 0LL, String2, &pcbData) )
      {
        String2[12] = 0;
        if ( CompareStringOrdinal(L"Force Blank", -1, String2, -1, 1) == 2 )
          return 0;
      }
    }
  }
  return v0;
}
