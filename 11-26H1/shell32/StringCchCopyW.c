/*
 * XREFs of StringCchCopyW @ 0x180097230
 * Callers:
 *     SetUserEnvironmentVariable @ 0x180097020 (SetUserEnvironmentVariable.c)
 *     AppendNTPathWithAutoexecPath @ 0x180097620 (AppendNTPathWithAutoexecPath.c)
 *     PickIconDlgProc @ 0x180174560 (PickIconDlgProc.c)
 *     GetDefaultIconImageName @ 0x1802BA5A0 (GetDefaultIconImageName.c)
 *     InitPickIconDlg @ 0x1802BA73C (InitPickIconDlg.c)
 *     PutIconsInList @ 0x1802BAAA0 (PutIconsInList.c)
 *     SheChangeDirExW @ 0x1802BAFB0 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x1802BB2A8 (SheChangeDirW.c)
 *     SheGetDirW @ 0x1802BB5D0 (SheGetDirW.c)
 *     BuildEnvironmentPath @ 0x1802BB864 (BuildEnvironmentPath.c)
 *     ProcessCommand @ 0x1802BBC94 (ProcessCommand.c)
 *     AddToDirList @ 0x1802BC028 (AddToDirList.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCopyW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  __int64 v3; // rax
  STRSAFE_LPWSTR v4; // rax
  HRESULT result; // eax

  if ( !cchDest )
    return -2147024809;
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
        break;
      if ( !*pszSrc )
        break;
      *pszDest++ = *pszSrc++;
      --v3;
      --cchDest;
    }
    while ( cchDest );
    v4 = pszDest - 1;
    if ( cchDest )
      v4 = pszDest;
    *v4 = 0;
    result = -2147024774;
    if ( cchDest )
      return 0;
  }
  return result;
}
