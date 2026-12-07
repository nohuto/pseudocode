/*
 * XREFs of ?SFC_TrayCommand@@YAXPEBG@Z
 * Callers:
 *     ShellExecCommandFile
 * Callees:
 *     ?SHGetPrivateProfileString@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGI0@Z
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z
 *     __security_check_cookie
 */

void __fastcall SFC_TrayCommand(const unsigned __int16 *a1)
{
  HWND Window; // rax
  HWND v3; // rdi
  __int64 v4; // r8
  __int64 v5; // r9
  PSTR v6; // rax
  PSTR v7; // rbx
  CHAR pszDst[48]; // [rsp+40h] [rbp-98h] BYREF
  WCHAR pwszSrc[40]; // [rsp+70h] [rbp-68h] BYREF

  SHTraceSQMCount(&ShellTraceId_Shell32_SCFFile_Usage, 6615);
  Window = FindWindowExW(0LL, 0LL, L"Shell_TrayWnd", 0LL);
  v3 = Window;
  if ( Window )
  {
    if ( (unsigned int)IsWindowInProcess((__int64)Window) )
    {
      if ( (int)SHGetPrivateProfileString((__int64)L"Taskbar", (__int64)L"Command", v4, v5, pwszSrc, 0x28u, (__int64)a1) >= 0 )
      {
        SHUnicodeToAnsi(pwszSrc, pszDst, 40);
        v6 = StrDupA(pszDst);
        v7 = v6;
        if ( v6 )
        {
          if ( !PostMessageW(v3, 0x575u, 0LL, (LPARAM)v6) )
          {
            LocalFree(v7);
          }
        }
      }
    }
  }
}
