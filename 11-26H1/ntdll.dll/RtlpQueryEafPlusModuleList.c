/*
 * XREFs of RtlpQueryEafPlusModuleList
 * Callers:
 *     RtlQueryImageMitigationPolicy
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlQueryImageFileKeyOption
 */

__int64 __fastcall RtlpQueryEafPlusModuleList(HANDLE KeyHandle, void *a2)
{
  NTSTATUS ImageFileKeyOption; // ecx
  __int64 result; // rax

  memset_thunk_772440563353939046(a2, 0, 0x400uLL);
  ImageFileKeyOption = RtlQueryImageFileKeyOption(KeyHandle, (wchar_t *)L"EAFModules", 1, (ULONG *)a2, 0x400u, 0LL);
  if ( ImageFileKeyOption >= 0 )
  {
    return 0LL;
  }
  result = 0LL;
  if ( ImageFileKeyOption != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    return (unsigned int)ImageFileKeyOption;
  }
  return result;
}
