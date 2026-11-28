/*
 * XREFs of UnmapViewOfFile @ 0x180055730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall UnmapViewOfFile(LPCVOID lpBaseAddress)
{
  return UnmapViewOfFileEx((PVOID)lpBaseAddress, 0);
}
