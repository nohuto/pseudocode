/*
 * XREFs of ?OnSearchTextNotify@CDefView@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x180081370
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x180088950 (-OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::OnSearchTextNotify(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF

  if ( (a4 & 8) != 0
    && IUnknown_QueryService(
         *(IUnknown **)(a1 - 48),
         (const GUID *const)&SID_SNavBar,
         &GUID_9d68982b_dae5_44a1_8aa5_9a3b40356438,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 40LL))(ppvOut, a2, 0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  *(_DWORD *)(a1 + 256) = (unsigned __int8)(a4 & 0x40) >> 6;
  return CWordWheel::OnSearchTextNotify(a1, a2, a3, a4);
}
