/*
 * XREFs of ?_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x18043529C
 * Callers:
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x1802A4150 (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1803102AC (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180310454 (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z @ 0x1802071EC (-CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::_CreateAttributeProgressDlg(CFilePropSheetPage *this)
{
  __int64 result; // rax
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  result = (__int64)CProgressDialog_Create(0x711Eu);
  *((_QWORD *)this + 71) = result;
  if ( result )
  {
    LoadStringW(g_hinst, 0x7120u, Buffer, 260);
    (*(void (__fastcall **)(_QWORD, __int64, WCHAR *))(**((_QWORD **)this + 71) + 80LL))(
      *((_QWORD *)this + 71),
      1LL,
      Buffer);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _QWORD))(**((_QWORD **)this + 71) + 24LL))(
      *((_QWORD *)this + 71),
      *((_QWORD *)this + 236),
      0LL,
      2LL,
      0LL);
    return 1LL;
  }
  return result;
}
