/*
 * XREFs of ?_SetWindowCaption@@YAJPEAUHWND__@@I@Z
 * Callers:
 *     ?_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     SHFormatResMessageArgAlloc
 */

__int64 __fastcall _SetWindowCaption(HWND hWnd, unsigned int a2)
{
  int v3; // ebx
  LPCWSTR lpString; // [rsp+20h] [rbp-18h] BYREF

  lpString = 0LL;
  v3 = SHFormatResMessageArgAlloc(g_hinst, a2, (WCHAR *)&lpString);
  if ( v3 >= 0 )
  {
    SetWindowTextW(hWnd, lpString);
    LocalFree((HLOCAL)lpString);
  }
  return (unsigned int)v3;
}
