/*
 * XREFs of ?OnInvoke@CTryHarderItemComputer@@UEAAJPEAUIUnknown@@@Z @ 0x18022B4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18022CFE8 (-_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z @ 0x1804FDE08 (-GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CTryHarderItemComputer::OnInvoke(IUnknown **this, struct IUnknown *a2)
{
  HRESULT TryHarderKnownFolderIDList; // esi
  CTryHarderItem *v5; // rcx
  __int64 v6; // rbx
  unsigned int BrowserFlags; // eax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  TryHarderKnownFolderIDList = CTryHarderItemComputer::_GetTryHarderKnownFolderIDList(
                                 (CTryHarderItemComputer *)this,
                                 (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  if ( TryHarderKnownFolderIDList >= 0 )
  {
    TryHarderKnownFolderIDList = IUnknown_QueryService(
                                   this[2],
                                   (const GUID *const)&SID_STopLevelBrowser,
                                   &GUID_000214e2_0000_0000_c000_000000000046,
                                   &ppvOut);
    if ( TryHarderKnownFolderIDList >= 0 )
    {
      v6 = *(_QWORD *)ppvOut;
      BrowserFlags = CTryHarderItem::GetBrowserFlags(v5, a2);
      TryHarderKnownFolderIDList = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(v6 + 88))(
                                     ppvOut,
                                     pv,
                                     BrowserFlags);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)TryHarderKnownFolderIDList;
}
