/*
 * XREFs of CreateMutexW @ 0x1800243F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall CreateMutexW(LPSECURITY_ATTRIBUTES lpMutexAttributes, BOOL bInitialOwner, LPCWSTR lpName)
{
  return CreateMutexExW(lpMutexAttributes, lpName, bInitialOwner, 0x1F0001u);
}
