/*
 * XREFs of ?_ShowHelp@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x1803CC9D4
 * Callers:
 *     ?_DialogCallbackProc@CInsertDiscDialog@@AEAAJPEAUHWND__@@I_K_J@Z @ 0x1803CC40C (-_DialogCallbackProc@CInsertDiscDialog@@AEAAJPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1802C5640 (-SHFireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CInsertDiscDialog::_ShowHelp(CInsertDiscDialog *this, HWND a2)
{
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  ppv = 0LL;
  if ( CoCreateInstance(&CLSID_HxHelpPane, 0LL, 0x17u, &GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee, &ppv) >= 0 )
  {
    SHFireHelpEntryDataPoint(L"DISC_BURNING_HELP_BUTTON");
    (*(void (__fastcall **)(LPVOID, const wchar_t *))(*(_QWORD *)ppv + 24LL))(
      ppv,
      L"mshelp://windows/?id=2fa35b0d-b280-4589-9805-55e753888f5c");
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
}
