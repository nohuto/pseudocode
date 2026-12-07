/*
 * XREFs of LdrIsModuleSxsRedirected
 * Callers:
 *     <none>
 * Callees:
 *     LdrpDereferenceModule
 *     LdrpFindLoadedDllByHandle
 */

BOOLEAN LdrIsModuleSxsRedirected(PVOID DllHandle)
{
  BOOLEAN v1; // bl
  PVOID BaseAddress; // [rsp+38h] [rbp+10h] BYREF

  BaseAddress = 0LL;
  v1 = 0;
  if ( (int)LdrpFindLoadedDllByHandle(DllHandle, (__int64 *)&BaseAddress, 0LL) >= 0 )
  {
    v1 = (*((_DWORD *)BaseAddress + 26) & 0x10000000) != 0;
    LdrpDereferenceModule((char *)BaseAddress);
  }
  return v1;
}
