/*
 * XREFs of ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z @ 0x1800F38B0
 * Callers:
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x1800F36DC (-_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z.c)
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1800F3B40 (-_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ @ 0x1800F4904 (-_NavigateNotifySuccess@CExplorerBrowser@@AEAAXXZ.c)
 * Callees:
 *     ?QueryInterface@CTravelLog@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B3AA0 (-QueryInterface@CTravelLog@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CExplorerBrowser::GetTravelLog(LPVOID *this, struct ITravelLog **a2)
{
  CTravelLog **v2; // rbx
  HRESULT result; // eax
  CTravelLog *v5; // rbx
  HRESULT (__fastcall *v6)(CTravelLog *, const struct _GUID *, void **); // rdi

  *a2 = 0LL;
  v2 = (CTravelLog **)(this + 40);
  result = -2147467263;
  if ( !this[40] )
    result = CoCreateInstance(&CLSID_ShellTravelLog, 0LL, 3u, &GUID_66a9cb08_4802_11d2_a561_00a0c92dbfe8, this + 40);
  v5 = *v2;
  if ( v5 )
  {
    v6 = **(HRESULT (__fastcall ***)(CTravelLog *, const struct _GUID *, void **))v5;
    if ( v6 == CTravelLog::QueryInterface )
      return CTravelLog::QueryInterface(v5, &GUID_66a9cb08_4802_11d2_a561_00a0c92dbfe8, (void **)a2);
    else
      return v6(v5, &GUID_66a9cb08_4802_11d2_a561_00a0c92dbfe8, (void **)a2);
  }
  return result;
}
