/*
 * XREFs of LdrpUnmapModule
 * Callers:
 *     LdrpDereferenceModule
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpLoadEnclaveModule
 *     LdrpUnloadNode
 * Callees:
 *     NtUnmapViewOfSection
 *     RtlpInsertOrRemoveScpCfgFunctionTable
 *     RtlRemoveInvertedFunctionTable
 */

NTSTATUS __fastcall LdrpUnmapModule(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax

  if ( *(_QWORD *)(a1 + 48) )
  {
    if ( (*(_DWORD *)(a1 + 104) & 0x200) != 0 )
    {
      RtlRemoveInvertedFunctionTable(*(_QWORD *)(a1 + 48));
    }
    if ( (*(_DWORD *)(a1 + 104) & 0x200000) != 0 )
    {
      RtlpInsertOrRemoveScpCfgFunctionTable(*(char **)(a1 + 48), a2, 0);
    }
    result = NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, *(PVOID *)(a1 + 48));
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  return result;
}
