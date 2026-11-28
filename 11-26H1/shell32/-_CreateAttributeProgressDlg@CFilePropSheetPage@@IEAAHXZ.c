/*
 * XREFs of ?_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x1804A8244
 * Callers:
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1803CD044 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1803CD1EC (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x180412E0C (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z @ 0x1802E6DA0 (-CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilePropSheetPage::_CreateAttributeProgressDlg(CFilePropSheetPage *this)
{
  __int64 result; // rax
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  result = (__int64)CProgressDialog_Create(0x711Eu);
  *((_QWORD *)this + 6) = result;
  if ( result )
  {
    LoadStringW(g_hinst, 0x7120u, Buffer, 260);
    (*(void (__fastcall **)(_QWORD, __int64, WCHAR *))(**((_QWORD **)this + 6) + 80LL))(
      *((_QWORD *)this + 6),
      1LL,
      Buffer);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _QWORD))(**((_QWORD **)this + 6) + 24LL))(
      *((_QWORD *)this + 6),
      *((_QWORD *)this + 171),
      0LL,
      2LL,
      0LL);
    return 1LL;
  }
  return result;
}
