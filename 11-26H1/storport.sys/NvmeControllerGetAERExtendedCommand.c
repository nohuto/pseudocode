/*
 * XREFs of NvmeControllerGetAERExtendedCommand
 * Callers:
 *     NvmeControllerAsyncEventCommandCompletion
 *     NvmeControllerGetLogPageCompletionForAER
 *     NvmeControllerReConfigAsyncEventCompletion
 *     NvmeControllerStartAsyncEventCommands
 * Callees:
 *     <none>
 */

__int64 __fastcall NvmeControllerGetAERExtendedCommand(__int64 a1)
{
  _SLIST_HEADER *v1; // rcx
  PSLIST_ENTRY v2; // rax
  __int64 result; // rax
  int v4; // ecx

  v1 = *(_SLIST_HEADER **)(a1 + 1416);
  if ( !v1 )
  {
    return 0LL;
  }
  v2 = ExpInterlockedPopEntrySList(v1 + 1);
  result = (unsigned __int64)&v2[-1] & -(__int64)(v2 != 0LL);
  if ( !result )
  {
    return 0LL;
  }
  v4 = *(_DWORD *)(result + 48);
  *(_WORD *)(result + 52) = 0;
  if ( (v4 & 1) == 0 )
  {
    *(_DWORD *)(result + 48) = v4 | 1;
  }
  *(_QWORD *)(*(_QWORD *)result + 4240LL) = result;
  return result;
}
