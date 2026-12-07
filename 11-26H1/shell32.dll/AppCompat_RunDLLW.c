/*
 * XREFs of AppCompat_RunDLLW
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     SHFusionDialogBoxParam
 */

int __fastcall AppCompat_RunDLLW(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  int result; // eax
  LPWSTR ArgsW; // rbx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  result = StringCchCopyW(pszPath, 0x104uLL, a3);
  if ( result >= 0 )
  {
    ArgsW = PathGetArgsW(pszPath);
    PathRemoveArgsW(pszPath);
    result = StrCmpICW(pszPath, L"SCANDSKW");
    if ( !result )
    {
      return SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x380B, 0LL, (DLGPROC)ScanDskW_DlgProc, (LPARAM)ArgsW);
    }
  }
  return result;
}
