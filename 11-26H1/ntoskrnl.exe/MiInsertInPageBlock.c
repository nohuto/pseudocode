/*
 * XREFs of MiInsertInPageBlock
 * Callers:
 *     MiFreeInPageSupportBlock
 *     MiInitializePageFaultResources
 * Callees:
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall MiInsertInPageBlock(PSLIST_ENTRY ListEntry)
{
  _BOOL8 v1; // rax
  char *v2; // rax

  v1 = (*((_DWORD *)&ListEntry[11].Next + 3) & 0x100) == 0;
  if ( (unsigned __int64)ListEntry >= *((_QWORD *)&MiState + v1 + 4933)
    && (unsigned __int64)ListEntry < *((_QWORD *)&MiState + v1 + 4935) )
  {
    v2 = (char *)&unk_140E36340;
    goto LABEL_5;
  }
  if ( (unsigned int)*((_WORD *)&MiState + 8 * ((*((_DWORD *)&ListEntry[11].Next + 3) & 0x100) == 0) + 19696) < *((unsigned __int8 *)&MiState + v1 + 39456) )
  {
    v2 = (char *)&unk_140E36320;
LABEL_5:
    RtlpInterlockedPushEntrySList(
      (PSLIST_HEADER)&v2[(*((_DWORD *)&ListEntry[11].Next + 3) & 0x100) != 0 ? 0 : 0x10],
      ListEntry);
    return 1LL;
  }
  return 0LL;
}
