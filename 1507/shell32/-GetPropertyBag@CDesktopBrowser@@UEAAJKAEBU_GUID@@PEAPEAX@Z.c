/*
 * XREFs of ?GetPropertyBag@CDesktopBrowser@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180133190
 * Callers:
 *     ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x180135DF8 (-_SaveState@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::GetPropertyBag(CDesktopBrowser *this, int a2, const struct _GUID *a3, void **a4)
{
  HRESULT v7; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  ppidl = 0LL;
  v7 = SHGetKnownFolderIDList(&FOLDERID_Desktop, 0x4000u, 0LL, &ppidl);
  if ( v7 >= 0 )
  {
    v7 = SHGetViewStatePropertyBag(ppidl, (PCWSTR)L"Desktop", a2 | 0x20, a3, a4);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v7;
}
