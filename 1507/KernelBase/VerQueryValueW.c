/*
 * XREFs of VerQueryValueW @ 0x180055FF0
 * Callers:
 *     <none>
 * Callees:
 *     VerpQueryValue @ 0x18005600C (VerpQueryValue.c)
 */

BOOL __stdcall VerQueryValueW(LPCVOID pBlock, LPCWSTR lpSubBlock, LPVOID *lplpBuffer, PUINT puLen)
{
  return VerpQueryValue(pBlock, lpSubBlock, lplpBuffer, puLen, 1);
}
