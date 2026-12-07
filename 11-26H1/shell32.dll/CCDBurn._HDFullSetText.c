/*
 * XREFs of ?_HDFullSetText@CCDBurn@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?_HDFullDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_GetCurrentStashDrive@CCDBurn@@CAJPEAGIH@Z
 *     __security_check_cookie
 *     ShellConstructMessageStringW
 */

void __fastcall CCDBurn::_HDFullSetText(CCDBurn *this, HWND a2)
{
  const WCHAR *v4; // rax
  WCHAR *v5; // rbx
  __int64 v6; // rbx
  const WCHAR *v7; // rax
  WCHAR *v8; // rbx
  ULARGE_INTEGER pulFreeBytesAvailableToCaller; // [rsp+20h] [rbp-78h] BYREF
  __int64 pszDirectoryName; // [rsp+28h] [rbp-70h] BYREF
  WCHAR pszBuf[40]; // [rsp+30h] [rbp-68h] BYREF

  pszDirectoryName = 0LL;
  if ( (int)CCDBurn::_GetCurrentStashDrive((unsigned __int16 *)&pszDirectoryName, 4LL) >= 0 )
  {
    v4 = (const WCHAR *)ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x312C, &pszDirectoryName);
    v5 = (WCHAR *)v4;
    if ( v4 )
    {
      SetDlgItemTextW(a2, 14680, v4);
      LocalFree(v5);
    }
    v6 = *((_QWORD *)this + 92);
    pulFreeBytesAvailableToCaller.QuadPart = 0LL;
    if ( SHGetDiskFreeSpaceExW((LPCWSTR)&pszDirectoryName, &pulFreeBytesAvailableToCaller, 0LL, 0LL)
      && pulFreeBytesAvailableToCaller.QuadPart < v6 + 52428800 )
    {
      StrFormatByteSizeW(v6 + 52428800 - pulFreeBytesAvailableToCaller.QuadPart, pszBuf, 0x28u);
      v7 = (const WCHAR *)ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x312D, pszBuf);
      v8 = (WCHAR *)v7;
      if ( v7 )
      {
        SetDlgItemTextW(a2, 14686, v7);
        LocalFree(v8);
      }
    }
  }
}
