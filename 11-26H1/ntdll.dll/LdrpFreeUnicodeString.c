/*
 * XREFs of LdrpFreeUnicodeString
 * Callers:
 *     LdrpAppCompatRedirect
 *     LdrpDereferenceModule
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpInitializeNtdllDataTableEntry
 *     LdrpLoadDllInternal
 *     LdrpLoadPatchImage
 *     LdrpMapDllSearchPath
 * Callees:
 *     RtlpSysVolFree
 */

__int64 __fastcall LdrpFreeUnicodeString(__int64 a1)
{
  void *v2; // rcx
  __int64 result; // rax

  v2 = *(void **)(a1 + 8);
  if ( v2 )
  {
    RtlpSysVolFree(v2);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  result = 0LL;
  *(_DWORD *)a1 = 0;
  return result;
}
