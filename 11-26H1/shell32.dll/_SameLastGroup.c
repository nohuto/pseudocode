/*
 * XREFs of ?_SameLastGroup@@YAHPEBG@Z
 * Callers:
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z
 *     ?DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall _SameLastGroup(LPCWSTR pszPath)
{
  BOOL v1; // ebx
  const WCHAR *FileNameW; // rbx
  const WCHAR *v4; // rax

  v1 = 0;
  if ( pszPath && g_pszLastGroupName && GetTickCount() - dword_18072A234 < 0x7530 )
  {
    FileNameW = PathFindFileNameW(pszPath);
    AcquireSRWLockShared(&g_srwLastGroup);
    v4 = PathFindFileNameW((LPCWSTR)g_pszLastGroupName);
    v1 = lstrcmpiW(FileNameW, v4) == 0;
    ReleaseSRWLockShared(&g_srwLastGroup);
  }
  dword_18072A234 = GetTickCount();
  return v1;
}
