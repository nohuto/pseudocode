/*
 * XREFs of ?IsRemovableDevicePath@@YAHPEBG@Z @ 0x180207D9C
 * Callers:
 *     ?_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FD1A0 (-_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ @ 0x180426F8C (-_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ.c)
 *     ?_IsSlowTarget@CFSDropTarget@@AEAAHXZ @ 0x1804270A4 (-_IsSlowTarget@CFSDropTarget@@AEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall IsRemovableDevicePath(WCHAR *a1)
{
  unsigned int v2; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  if ( PathIsUNCW(a1) )
    return 0LL;
  StringCchCopyW((char *)pszPath, 260LL, (char *)a1);
  if ( PathCchStripToRoot(pszPath, 0x104uLL) < 0 )
    return 0LL;
  LOBYTE(v2) = GetDriveTypeW(pszPath) == 2;
  return v2;
}
