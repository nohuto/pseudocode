/*
 * XREFs of ?_InitWaitOnFolderChanges@CPublishedItemsService@@AEAAJXZ @ 0x1804749D0
 * Callers:
 *     ?Start@CPublishedItemsService@@UEAAJIPEAPEAXPEAI@Z @ 0x180474930 (-Start@CPublishedItemsService@@UEAAJIPEAPEAXPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CPublishedItemsService::_InitWaitOnFolderChanges(CPublishedItemsService *this)
{
  HRESULT v2; // ebx
  HWND v3; // rax
  ULONG v4; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF
  SHChangeNotifyEntry pshcne; // [rsp+38h] [rbp-20h] BYREF

  ppidl = 0LL;
  v2 = SHGetKnownFolderIDList(&FOLDERID_UsersLibraries, 0x4000u, 0LL, &ppidl);
  if ( v2 >= 0 )
  {
    v3 = (HWND)SHCreateWorkerWindowW(CImpWndProc::s_WndProc, -3LL, 0LL);
    *((_QWORD *)this + 1) = v3;
    if ( v3 )
    {
      pshcne.pidl = ppidl;
      pshcne.fRecursive = 0;
      v4 = SHChangeNotifyRegister(v3, 32771, 67254303, 0x4A0u, 1, &pshcne);
      *((_DWORD *)this + 9) = v4;
      v2 = v4 == 0 ? 0x80004005 : 0;
    }
    else
    {
      v2 = -2147467259;
    }
    ILFree(ppidl);
  }
  return (unsigned int)v2;
}
