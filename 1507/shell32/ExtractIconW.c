/*
 * XREFs of ExtractIconW @ 0x1801E95D0
 * Callers:
 *     ExtractAssociatedIconW @ 0x1801E9410 (ExtractAssociatedIconW.c)
 *     ExtractIconA @ 0x1801E94D0 (ExtractIconA.c)
 *     ?_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z @ 0x180250970 (-_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z.c)
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x180250B6C (-_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x180448058 (-_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ @ 0x1804D0074 (-_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804D0404 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHPrivateExtractIcons @ 0x1800A9680 (SHPrivateExtractIcons.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HICON __stdcall ExtractIconW(HINSTANCE hInst, LPCWSTR pszExeFileName, UINT nIconIndex)
{
  int SystemMetrics; // ebx
  int v7; // eax
  __int64 v8; // [rsp+50h] [rbp-18h] BYREF

  v8 = 0LL;
  if ( nIconIndex == -1 )
    return (HICON)(int)SHPrivateExtractIcons(pszExeFileName, 0, 0, 0, 0LL, 0LL, 0, 0, 0);
  SystemMetrics = GetSystemMetrics(12);
  v7 = GetSystemMetrics(11);
  SHPrivateExtractIcons(pszExeFileName, nIconIndex, v7, SystemMetrics, (HICON *)&v8, 0LL, 1u, 0, 0);
  return (HICON)v8;
}
