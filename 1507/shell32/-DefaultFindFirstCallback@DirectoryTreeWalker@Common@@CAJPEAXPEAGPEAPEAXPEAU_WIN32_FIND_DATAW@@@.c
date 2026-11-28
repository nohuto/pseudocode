/*
 * XREFs of ?DefaultFindFirstCallback@DirectoryTreeWalker@Common@@CAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x1805536D0
 * Callers:
 *     <none>
 * Callees:
 *     FindFirstFileW_0 @ 0x180157BF2 (FindFirstFileW_0.c)
 */

DWORD __fastcall Common::DirectoryTreeWalker::DefaultFindFirstCallback(
        void *a1,
        unsigned __int16 *a2,
        void **a3,
        struct _WIN32_FIND_DATAW *a4)
{
  HANDLE FirstFileW_0; // rax

  FirstFileW_0 = FindFirstFileW_0(a2, a4);
  if ( FirstFileW_0 == (HANDLE)-1LL )
    return GetLastError_0();
  *a3 = FirstFileW_0;
  return 0;
}
