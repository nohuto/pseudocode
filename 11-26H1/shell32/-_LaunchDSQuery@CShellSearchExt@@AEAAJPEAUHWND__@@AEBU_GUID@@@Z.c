/*
 * XREFs of ?_LaunchDSQuery@CShellSearchExt@@AEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180462730
 * Callers:
 *     ?InvokeCommand@CShellSearchExt@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180462500 (-InvokeCommand@CShellSearchExt@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromLastError @ 0x180230630 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CShellSearchExt::_LaunchDSQuery(CShellSearchExt *this, HWND a2, const struct _GUID *a3)
{
  int v5; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v8[80]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Buffer[264]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 v10[264]; // [rsp+2F0h] [rbp+1F0h] BYREF

  Buffer[0] = 0;
  v5 = -2147467259;
  if ( GetSystemDirectoryW(Buffer, 0x104u) )
  {
    if ( PathCchAppend(Buffer, 0x104uLL, L"rundll32.exe") >= 0 )
    {
      v5 = SHStringFromGUIDW(a3, v8, 39LL);
      if ( v5 >= 0 )
      {
        v5 = StringCchPrintfW(v10, 0x104uLL, L"dsquery.dll, OpenQueryWindow %s", v8);
        if ( v5 >= 0 )
        {
          memset_0(&pExecInfo, 0, sizeof(pExecInfo));
          pExecInfo.cbSize = 112;
          pExecInfo.lpFile = Buffer;
          pExecInfo.hwnd = a2;
          pExecInfo.lpParameters = v10;
          pExecInfo.lpDirectory = &pszStart;
          pExecInfo.nShow = 1;
          if ( !ShellExecuteExW(&pExecInfo) )
            return (unsigned int)ResultFromLastError();
        }
      }
    }
  }
  return (unsigned int)v5;
}
