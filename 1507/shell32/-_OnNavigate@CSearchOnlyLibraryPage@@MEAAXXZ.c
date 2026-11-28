/*
 * XREFs of ?_OnNavigate@CSearchOnlyLibraryPage@@MEAAXXZ @ 0x1803EC180
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CSearchOnlyLibraryPage::_OnNavigate(IUnknown **this)
{
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  if ( IUnknown_QueryService(
         this[26],
         (const GUID *const)&SID_SExplorerFrame,
         &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
         &ppvOut) >= 0
    || IUnknown_QueryService(this[26], &IID_ICommDlgBrowser, &GUID_b722bccb_4e68_101b_a2bc_00aa00404770, &ppvOut) >= 0 )
  {
    IUnknown_Exec(ppvOut, &CGID_NavBand, 12LL, 0LL, 0LL, 0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
}
