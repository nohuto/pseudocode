/*
 * XREFs of VerQueryValueA @ 0x180055FD0
 * Callers:
 *     <none>
 * Callees:
 *     VerpQueryValue @ 0x18005600C (VerpQueryValue.c)
 */

BOOL __stdcall VerQueryValueA(LPCVOID pBlock, LPCSTR lpSubBlock, LPVOID *lplpBuffer, PUINT puLen)
{
  return VerpQueryValue(pBlock, lpSubBlock, lplpBuffer, puLen, 0);
}
