/*
 * XREFs of MapUserPhysicalPages @ 0x1800BBB00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __stdcall MapUserPhysicalPages(PVOID VirtualAddress, ULONG_PTR NumberOfPages, PULONG_PTR PageArray)
{
  int v3; // eax

  v3 = NtMapUserPhysicalPages(VirtualAddress, NumberOfPages, PageArray);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
