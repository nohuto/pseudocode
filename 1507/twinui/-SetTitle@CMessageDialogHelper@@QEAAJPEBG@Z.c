/*
 * XREFs of ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1801EA7E8
 * Callers:
 *     ?CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z @ 0x1801EA36C (-CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z.c)
 *     ?_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ @ 0x18037B10C (-_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ.c)
 *     ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z @ 0x1804BB354 (-_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMessageDialogHelper::SetTitle(CMessageDialogHelper *this, const WCHAR *a2)
{
  __int64 v2; // rsi
  HSTRING_HEADER *v3; // rax
  const WCHAR *v5[2]; // [rsp+20h] [rbp-48h] BYREF
  HSTRING_HEADER v6; // [rsp+30h] [rbp-38h] BYREF

  v5[1] = (const WCHAR *)-2LL;
  v5[0] = a2;
  v2 = *((_QWORD *)this + 4);
  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v6, v5);
  return (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v2 + 56LL))(v2, v3[1].Reserved.Reserved1);
}
