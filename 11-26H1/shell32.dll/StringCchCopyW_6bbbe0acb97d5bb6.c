/*
 * XREFs of StringCchCopyW
 * Callers:
 *     AddToDirList
 *     AppendNTPathWithAutoexecPath
 *     BuildEnvironmentPath
 *     GetDefaultIconImageName
 *     InitPickIconDlg
 *     PickIconDlgProc
 *     ProcessCommand
 *     PutIconsInList
 *     SetUserEnvironmentVariable
 *     SheChangeDirExW
 *     SheChangeDirW
 *     SheGetDirW
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCopyW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  __int64 v3; // rax
  STRSAFE_LPWSTR v4; // rax
  HRESULT result; // eax

  if ( !cchDest )
  {
    return -2147024809;
  }
  if ( cchDest > 0x7FFFFFFF )
  {
    result = -2147024809;
    *pszDest = 0;
  }
  else
  {
    v3 = 2147483646LL;
    do
    {
      if ( !v3 )
      {
        break;
      }
      if ( !*pszSrc )
      {
        break;
      }
      *pszDest++ = *pszSrc++;
      --v3;
      --cchDest;
    }
    while ( cchDest );
    v4 = pszDest - 1;
    if ( cchDest )
    {
      v4 = pszDest;
    }
    *v4 = 0;
    result = -2147024774;
    if ( cchDest )
    {
      return 0;
    }
  }
  return result;
}
