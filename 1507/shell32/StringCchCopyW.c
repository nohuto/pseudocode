/*
 * XREFs of StringCchCopyW @ 0x1800AAA78
 * Callers:
 *     HasExtension @ 0x180019E98 (HasExtension.c)
 *     ResourceCStrToStrW @ 0x18001FF28 (ResourceCStrToStrW.c)
 *     RegenerateUserEnvironment @ 0x1800A9A80 (RegenerateUserEnvironment.c)
 *     SetUserEnvironmentVariable @ 0x1800AA4F0 (SetUserEnvironmentVariable.c)
 *     AppendNTPathWithAutoexecPath @ 0x1800AA820 (AppendNTPathWithAutoexecPath.c)
 *     DoEnvironmentSubstW @ 0x1800AA9E0 (DoEnvironmentSubstW.c)
 *     DragQueryFileAorW @ 0x1800B29C0 (DragQueryFileAorW.c)
 *     BuildEnvironmentPath @ 0x180150854 (BuildEnvironmentPath.c)
 *     ExtractAssociatedIconExW @ 0x1801E91F0 (ExtractAssociatedIconExW.c)
 *     GetDefaultIconImageName @ 0x1801EBBD8 (GetDefaultIconImageName.c)
 *     InitPickIconDlg @ 0x1801EBD70 (InitPickIconDlg.c)
 *     PickIconDlgProc @ 0x1801EBF90 (PickIconDlgProc.c)
 *     PutIconsInList @ 0x1801EC33C (PutIconsInList.c)
 *     SheChangeDirExW @ 0x1801EC730 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x1801ECA14 (SheChangeDirW.c)
 *     SheGetDirW @ 0x1801ECD1C (SheGetDirW.c)
 *     ProcessCommand @ 0x1801ED1B8 (ProcessCommand.c)
 *     AddToDirList @ 0x1801ED60C (AddToDirList.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCopyW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  HRESULT v3; // r9d
  size_t v4; // r10
  signed __int64 v5; // r8
  wchar_t v6; // ax

  v3 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( !cchDest )
      return v3;
  }
  else
  {
    v3 = 0;
    if ( !cchDest )
      goto LABEL_12;
    v4 = 2147483646 - cchDest;
    v5 = (char *)pszSrc - (char *)pszDest;
    do
    {
      if ( !(v4 + cchDest) )
        break;
      v6 = *(STRSAFE_LPWSTR)((char *)pszDest + v5);
      if ( !v6 )
        break;
      *pszDest++ = v6;
      --cchDest;
    }
    while ( cchDest );
    if ( !cchDest )
    {
LABEL_12:
      --pszDest;
      v3 = -2147024774;
    }
  }
  *pszDest = 0;
  return v3;
}
