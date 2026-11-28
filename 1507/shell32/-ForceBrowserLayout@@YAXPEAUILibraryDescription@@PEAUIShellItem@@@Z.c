/*
 * XREFs of ?ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z @ 0x1804D4160
 * Callers:
 *     CommitLibraryChanges @ 0x1804D4BA0 (CommitLibraryChanges.c)
 * Callees:
 *     EnumShellBrowsers @ 0x1801557CC (EnumShellBrowsers.c)
 *     RefreshBrowserLayout @ 0x180155AA0 (RefreshBrowserLayout.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetSearchOnlyPropFromLibrary @ 0x1804D51F0 (GetSearchOnlyPropFromLibrary.c)
 *     GetAccessibleLibraryLocationCount @ 0x1804F4758 (GetAccessibleLibraryLocationCount.c)
 */

void __fastcall ForceBrowserLayout(struct ILibraryDescription *a1, IUnknown *a2)
{
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned int)GetSearchOnlyPropFromLibrary() == 3
    || (int)GetAccessibleLibraryLocationCount(a1, &v4) < 0
    || v4 > 1 )
  {
    RefreshBrowserLayout(a2);
  }
  else
  {
    EnumShellBrowsers((__int64 (__fastcall *)(LONGLONG, __int64))_NavigateBrowserLayoutCallback, (__int64)a2);
  }
}
