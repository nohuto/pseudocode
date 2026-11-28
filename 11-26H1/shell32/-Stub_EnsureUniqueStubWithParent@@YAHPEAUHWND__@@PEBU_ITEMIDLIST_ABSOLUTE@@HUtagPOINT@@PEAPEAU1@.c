/*
 * XREFs of ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x1802D2298
 * Callers:
 *     Printers_RegisterWindowW @ 0x1802D2B50 (Printers_RegisterWindowW.c)
 *     SHOpenPropSheetW @ 0x180364D70 (SHOpenPropSheetW.c)
 *     _FormatThreadProc @ 0x1803650C0 (_FormatThreadProc.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x18040DBEC (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z @ 0x1802D20F0 (-Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z.c)
 *     ?_FindStubForPidlClass@@YAPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D2474 (-_FindStubForPidlClass@@YAPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_SetStubWindowInformation@@YAPEAXPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D2620 (-_SetStubWindowInformation@@YAPEAXPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall Stub_EnsureUniqueStubWithParent(
        HWND a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        struct tagPOINT a4,
        HWND *a5)
{
  HWND StubForPidlClass; // rax
  HWND v9; // rdx
  HWND LastActivePopup; // rax
  unsigned int v11; // ebx
  HWND StubWindow; // rax
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2E8h] BYREF

  *a5 = 0LL;
  StubForPidlClass = _FindStubForPidlClass(a3, a2);
  if ( StubForPidlClass )
  {
    LastActivePopup = GetLastActivePopup(StubForPidlClass);
    SwitchToThisWindow(LastActivePopup, 1);
    return 0;
  }
  else
  {
    StubWindow = Stub_CreateStubWindow(a4, v9);
    *a5 = StubWindow;
    v11 = 1;
    if ( StubWindow )
    {
      if ( a2 )
      {
        _SetStubWindowInformation(StubWindow, a3, a2);
        memset_0(&psfi, 0, sizeof(psfi));
        if ( SHGetFileInfoW((LPCWSTR)a2, 0, &psfi, 0x2B8u, 0x108u) )
          SendMessageW(*a5, 0x80u, 1uLL, (LPARAM)psfi.hIcon);
      }
    }
  }
  return v11;
}
