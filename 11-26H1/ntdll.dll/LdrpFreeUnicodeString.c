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

__int64 __fastcall LdrpFreeUnicodeString(UNICODE_STRING *a1)
{
  wchar_t *Buffer; // rcx
  __int64 result; // rax

  Buffer = a1->Buffer;
  if ( Buffer )
  {
    RtlpSysVolFree(Buffer);
    a1->Buffer = 0LL;
  }
  result = 0LL;
  *(_DWORD *)&a1->Length = 0;
  return result;
}
