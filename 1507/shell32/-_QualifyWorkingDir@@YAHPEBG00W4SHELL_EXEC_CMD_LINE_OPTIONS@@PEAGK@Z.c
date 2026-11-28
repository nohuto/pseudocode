/*
 * XREFs of ?_QualifyWorkingDir@@YAHPEBG00W4SHELL_EXEC_CMD_LINE_OPTIONS@@PEAGK@Z @ 0x1801294AC
 * Callers:
 *     ShellExecCmdLineWithSite @ 0x180129310 (ShellExecCmdLineWithSite.c)
 *     ShellExecPidl @ 0x180243330 (ShellExecPidl.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathQualifyDef @ 0x180121FF8 (PathQualifyDef.c)
 */

__int64 __fastcall _QualifyWorkingDir(const WCHAR *a1, WCHAR *a2, __int64 a3, char a4, char *pszPath)
{
  __int64 v10; // rdx

  if ( (a4 & 1) == 0 && a3
    || UrlIsW(a2, URLIS_URL)
    || (a4 & 0x20) != 0 && a3 && a1 && !StrChrW(a1, 0x5Cu) && !StrChrW(a1, 0x3Au) )
  {
    return 0LL;
  }
  StringCchCopyW(pszPath, 260LL, (char *)a2);
  PathQualifyDef(pszPath, v10, 0LL, 1);
  PathRemoveFileSpecW((LPWSTR)pszPath);
  return 1LL;
}
