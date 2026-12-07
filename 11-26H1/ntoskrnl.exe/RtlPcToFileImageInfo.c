/*
 * XREFs of RtlPcToFileImageInfo
 * Callers:
 *     KiLogFlushQueuedDpcsCalledAtDispatchLevel
 * Callees:
 *     MmFindDataTableEntryByAddress
 *     MmLockLoadedModuleListShared
 *     MmUnlockLoadedModuleListShared
 *     RtlCopyUnicodeString
 */

__int64 __fastcall RtlPcToFileImageInfo(unsigned __int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  unsigned __int8 v6; // si
  __int64 *DataTableEntryByAddress; // rax
  __int64 *v8; // rdi
  UNICODE_STRING *v9; // rcx
  __int64 v10; // rdx
  UNICODE_STRING *v11; // rcx
  unsigned int v12; // ebx

  if ( !a2 || *(_DWORD *)a2 != 40 )
  {
    return 3221225485LL;
  }
  v4 = *(_QWORD *)(a2 + 24);
  if ( v4 && !*(_QWORD *)(v4 + 8) )
  {
    return 3221225507LL;
  }
  v5 = *(_QWORD *)(a2 + 32);
  if ( v5 )
  {
    if ( !*(_QWORD *)(v5 + 8) )
    {
      return 3221225507LL;
    }
  }
  v6 = MmLockLoadedModuleListShared();
  DataTableEntryByAddress = MmFindDataTableEntryByAddress(a1);
  v8 = DataTableEntryByAddress;
  if ( DataTableEntryByAddress )
  {
    v9 = *(UNICODE_STRING **)(a2 + 24);
    *(_QWORD *)(a2 + 8) = DataTableEntryByAddress[6];
    *(_DWORD *)(a2 + 16) = *((_DWORD *)DataTableEntryByAddress + 16);
    if ( v9 && v9->MaximumLength < *((_WORD *)DataTableEntryByAddress + 44)
      || (v10 = *(_QWORD *)(a2 + 32)) != 0 && *(_WORD *)(v10 + 2) < *((_WORD *)DataTableEntryByAddress + 36) )
    {
      v12 = -1073741789;
    }
    else
    {
      if ( v9 )
      {
        RtlCopyUnicodeString(v9, (PCUNICODE_STRING)(DataTableEntryByAddress + 11));
      }
      v11 = *(UNICODE_STRING **)(a2 + 32);
      if ( v11 )
      {
        RtlCopyUnicodeString(v11, (PCUNICODE_STRING)(v8 + 9));
      }
      v12 = 0;
    }
  }
  else
  {
    v12 = -1073741275;
  }
  MmUnlockLoadedModuleListShared(v6);
  return v12;
}
