/*
 * XREFs of LdrSetImplicitPathOptions
 * Callers:
 *     <none>
 * Callees:
 *     LdrpDereferenceModule
 *     LdrpFindLoadedDllByHandle
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS LdrSetImplicitPathOptions(ULONG ImplicitPathOptions)
{
  int v1; // edx
  int v2; // ebx
  NTSTATUS LoadedDllByHandle; // edi
  char *v4; // rcx
  int v6; // [rsp+38h] [rbp+10h] BYREF
  PVOID BaseAddress; // [rsp+40h] [rbp+18h] BYREF

  v2 = v1;
  BaseAddress = 0LL;
  if ( (~((LdrpPolicyBits & 4) != 0 ? 32512 : 31488) & v1) != 0 || !v1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  LoadedDllByHandle = LdrpFindLoadedDllByHandle(*(PVOID *)&ImplicitPathOptions, (__int64 *)&BaseAddress, &v6);
  if ( LoadedDllByHandle >= 0 )
  {
    v4 = (char *)BaseAddress;
    *((_DWORD *)BaseAddress + 68) = v2;
    LdrpDereferenceModule(v4);
  }
  return LoadedDllByHandle;
}
