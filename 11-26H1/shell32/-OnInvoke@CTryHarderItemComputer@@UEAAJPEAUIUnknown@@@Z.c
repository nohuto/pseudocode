/*
 * XREFs of ?OnInvoke@CTryHarderItemComputer@@UEAAJPEAUIUnknown@@@Z @ 0x1802F03A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802F26FC (-_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z @ 0x180539E54 (-GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTryHarderItemComputer::OnInvoke(IUnknown **this, struct IUnknown *a2)
{
  HRESULT TryHarderKnownFolderIDList; // ebx
  IUnknown *v5; // rcx
  __int64 (__fastcall *v6)(void *, LPITEMIDLIST, _QWORD); // rbx
  unsigned int BrowserFlags; // eax
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST pidl; // [rsp+28h] [rbp-20h] BYREF

  pidl = 0LL;
  TryHarderKnownFolderIDList = CTryHarderItemComputer::_GetTryHarderKnownFolderIDList(
                                 (CTryHarderItemComputer *)this,
                                 (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
  if ( TryHarderKnownFolderIDList >= 0 )
  {
    v5 = this[2];
    ppvOut = 0LL;
    TryHarderKnownFolderIDList = IUnknown_QueryService(
                                   v5,
                                   (const GUID *const)&SID_STopLevelBrowser,
                                   &GUID_000214e2_0000_0000_c000_000000000046,
                                   &ppvOut);
    if ( TryHarderKnownFolderIDList >= 0 )
    {
      v6 = *(__int64 (__fastcall **)(void *, LPITEMIDLIST, _QWORD))(*(_QWORD *)ppvOut + 88LL);
      BrowserFlags = CTryHarderItem::GetBrowserFlags(*(CTryHarderItem **)ppvOut, a2);
      TryHarderKnownFolderIDList = v6(ppvOut, pidl, BrowserFlags);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    ILFree(pidl);
  }
  return (unsigned int)TryHarderKnownFolderIDList;
}
