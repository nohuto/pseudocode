/*
 * XREFs of ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z
 * Callers:
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z
 *     _FormatThreadProc
 *     Printers_RegisterWindowW
 *     SHOpenPropSheetW
 * Callees:
 *     ?_FindStubForPidlClass@@YAPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_SetStubWindowInformation@@YAPEAXPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall Stub_EnsureUniqueStubWithParent(HWND a1, const ITEMIDLIST *a2, int a3, struct tagPOINT a4, HWND *a5)
{
  HWND StubForPidlClass; // rax
  HWND v9; // rdx
  HWND LastActivePopup; // rax
  unsigned int v11; // ebx
  HWND StubWindow; // rax
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2E8h] BYREF

  *a5 = 0LL;
  StubForPidlClass = (HWND)_FindStubForPidlClass(a3, a2);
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
        if ( SHGetFileInfoW(&a2->mkid.cb, 0, &psfi, 0x2B8u, 0x108u) )
        {
          SendMessageW(*a5, 0x80u, 1uLL, (LPARAM)psfi.hIcon);
        }
      }
    }
  }
  return v11;
}
