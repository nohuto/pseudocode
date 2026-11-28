/*
 * XREFs of SHLimitInputEdit @ 0x180362DB0
 * Callers:
 *     SHBeginLabelEdit @ 0x1801BCAB4 (SHBeginLabelEdit.c)
 *     ?FindTheEditBox@@YAHPEAUHWND__@@_J@Z @ 0x180362850 (-FindTheEditBox@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     SHLimitInputEditChars @ 0x1801B3F10 (SHLimitInputEditChars.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __stdcall SHLimitInputEdit(HWND hwndEdit, IShellFolder *psf)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  HRESULT v4; // ebx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  LPVOID v7; // [rsp+28h] [rbp-18h] BYREF
  __int64 v8; // [rsp+30h] [rbp-10h] BYREF

  lpVtbl = psf->lpVtbl;
  v8 = 0LL;
  v4 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         psf,
         &GUID_1df0d7f1_b267_4d28_8b10_12e23202a5c4,
         &v8);
  if ( v4 >= 0 )
  {
    pv = 0LL;
    v7 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, LPVOID *, LPVOID *))(*(_QWORD *)v8 + 24LL))(v8, &pv, &v7);
    if ( v4 >= 0 )
    {
      v4 = SHLimitInputEditChars(hwndEdit, (LPCWSTR)pv, (const WCHAR *)v7);
      CoTaskMemFree(pv);
      CoTaskMemFree(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v4;
}
