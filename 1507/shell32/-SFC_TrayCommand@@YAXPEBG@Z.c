/*
 * XREFs of ?SFC_TrayCommand@@YAXPEBG@Z @ 0x180309180
 * Callers:
 *     ShellExecCommandFile @ 0x180309414 (ShellExecCommandFile.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801F4094 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     IsWindowInProcess @ 0x18020CCA8 (IsWindowInProcess.c)
 *     SHGetPrivateProfileString @ 0x1804E4A80 (SHGetPrivateProfileString.c)
 */

void __fastcall SFC_TrayCommand(const unsigned __int16 *a1)
{
  HWND Window; // rax
  HWND v3; // rdi
  PSTR v4; // rax
  PSTR v5; // rbx
  unsigned __int64 v6; // [rsp+28h] [rbp-B0h]
  CHAR pszDst[48]; // [rsp+40h] [rbp-98h] BYREF
  WCHAR pwszSrc[40]; // [rsp+70h] [rbp-68h] BYREF

  SHTraceSQMCount(&ShellTraceId_Shell32_SCFFile_Usage, 6615);
  Window = FindWindowExW(0LL, 0LL, L"Shell_TrayWnd", 0LL);
  v3 = Window;
  if ( Window )
  {
    if ( IsWindowInProcess(Window) )
    {
      LODWORD(v6) = 40;
      if ( (int)SHGetPrivateProfileString(
                  (int)L"Taskbar",
                  (int)L"Command",
                  (int)&pvParam,
                  (BOOL)pwszSrc,
                  v6,
                  (__int64)a1) >= 0 )
      {
        SHUnicodeToAnsi(pwszSrc, pszDst, 40);
        v4 = StrDupA(pszDst);
        v5 = v4;
        if ( v4 )
        {
          if ( !PostMessageW(v3, 0x575u, 0LL, (LPARAM)v4) )
            LocalFree(v5);
        }
      }
    }
  }
}
