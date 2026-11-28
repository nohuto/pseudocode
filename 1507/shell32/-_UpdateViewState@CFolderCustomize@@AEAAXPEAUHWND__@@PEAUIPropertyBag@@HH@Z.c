/*
 * XREFs of ?_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z @ 0x180250EFC
 * Callers:
 *     ?_ApplyChangesToBag@CFolderCustomize@@AEAAJPEAUHWND__@@PEAUIPropertyBag@@H@Z @ 0x18024FC60 (-_ApplyChangesToBag@CFolderCustomize@@AEAAJPEAUHWND__@@PEAUIPropertyBag@@H@Z.c)
 * Callees:
 *     SHGetFolderTypeDescription @ 0x180064EE0 (SHGetFolderTypeDescription.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     EnumShellBrowsers @ 0x1801557CC (EnumShellBrowsers.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_NotifyAboutWebView@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x1802508A4 (-_NotifyAboutWebView@CFolderCustomize@@AEAAHPEAUHWND__@@@Z.c)
 */

void __fastcall CFolderCustomize::_UpdateViewState(
        CFolderCustomize *this,
        HWND a2,
        struct IPropertyBag *a3,
        int a4,
        int a5)
{
  __int64 v6; // rbx
  int v7; // esi
  CFolderCustomize *v10; // rcx
  HWND DlgItem; // rax
  int v12; // eax
  _QWORD v13[2]; // [rsp+20h] [rbp-51h] BYREF
  LPCWSTR lpString1; // [rsp+30h] [rbp-41h] BYREF
  void *v15; // [rsp+38h] [rbp-39h] BYREF
  __int64 v16; // [rsp+40h] [rbp-31h] BYREF
  int v17; // [rsp+48h] [rbp-29h]
  WCHAR value[28]; // [rsp+50h] [rbp-21h] BYREF

  v6 = a4;
  v7 = 0;
  value[0] = 0;
  PSPropertyBag_ReadStr(a3, L"FolderType", value, 25);
  PSPropertyBag_Delete(a3, L"Mode");
  PSPropertyBag_Delete(a3, L"Vid");
  if ( (int)SHGetFolderTypeDescription(*(&off_18068B478 + 3 * v6), &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v15) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, LPCWSTR *))(*(_QWORD *)v15 + 48LL))(v15, &lpString1) >= 0 )
    {
      PSPropertyBag_WriteStr(a3, L"FolderType", lpString1);
      if ( a5 && (*((_DWORD *)this + 11) || lstrcmpiW(lpString1, value)) )
      {
        CFolderCustomize::_NotifyAboutWebView(v10, a2);
        DlgItem = GetDlgItem(a2, 14177);
        v12 = SendMessageW(DlgItem, 0xF0u, 0LL, 0LL);
        v16 = *((_QWORD *)this + 3);
        LOBYTE(v7) = v12 == 1;
        v17 = v7;
        v13[0] = _RefreshView;
        v13[1] = &v16;
        EnumShellBrowsers((__int64 (__fastcall *)(LONGLONG, __int64))RunWindowCallback, (__int64)v13);
      }
      CoTaskMemFree((LPVOID)lpString1);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
  }
}
