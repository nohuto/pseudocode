/*
 * XREFs of ?_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z @ 0x180322358
 * Callers:
 *     ?_ApplyChangesToBag@CFolderCustomize@@AEAAJPEAUHWND__@@PEAUIPropertyBag@@H@Z @ 0x180320E70 (-_ApplyChangesToBag@CFolderCustomize@@AEAAJPEAUHWND__@@PEAUIPropertyBag@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_NotifyAboutWebView@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x180321CA4 (-_NotifyAboutWebView@CFolderCustomize@@AEAAHPEAUHWND__@@@Z.c)
 *     EnumShellBrowsers @ 0x180539A70 (EnumShellBrowsers.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CFolderCustomize::_UpdateViewState(
        CFolderCustomize *this,
        HWND a2,
        struct IPropertyBag *a3,
        int a4,
        int a5)
{
  __int64 v5; // rbx
  CFolderCustomize *v9; // rcx
  HWND DlgItem; // rax
  int v11; // eax
  _QWORD v12[2]; // [rsp+20h] [rbp-41h] BYREF
  LPCWSTR lpString1; // [rsp+30h] [rbp-31h] BYREF
  __int64 v14; // [rsp+38h] [rbp-29h] BYREF
  __int64 v15; // [rsp+40h] [rbp-21h] BYREF
  BOOL v16; // [rsp+48h] [rbp-19h]
  int v17; // [rsp+4Ch] [rbp-15h]
  WCHAR value[28]; // [rsp+50h] [rbp-11h] BYREF

  v5 = a4;
  value[0] = 0;
  PSPropertyBag_ReadStr(a3, L"FolderType", value, 25);
  PSPropertyBag_Delete(a3, L"Mode");
  PSPropertyBag_Delete(a3, L"Vid");
  v14 = 0LL;
  if ( (int)SHGetFolderTypeDescription(*(&off_180620308 + 3 * v5), &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v14) >= 0 )
  {
    lpString1 = 0LL;
    if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v14 + 48LL))(v14, &lpString1) >= 0 )
    {
      PSPropertyBag_WriteStr(a3, L"FolderType", lpString1);
      if ( a5 && (*((_DWORD *)this + 11) || lstrcmpiW(lpString1, value)) )
      {
        CFolderCustomize::_NotifyAboutWebView(v9, a2);
        DlgItem = GetDlgItem(a2, 14177);
        v11 = SendMessageW(DlgItem, 0xF0u, 0LL, 0LL);
        v15 = *((_QWORD *)this + 3);
        v17 = 0;
        v12[0] = _RefreshView;
        v16 = v11 == 1;
        v12[1] = &v15;
        EnumShellBrowsers(RunWindowCallback, v12);
      }
      CoTaskMemFree((LPVOID)lpString1);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
}
