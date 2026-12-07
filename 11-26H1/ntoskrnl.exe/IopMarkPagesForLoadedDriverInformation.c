/*
 * XREFs of IopMarkPagesForLoadedDriverInformation
 * Callers:
 *     IopAddMiniDumpPagesToPartialKernelDump
 * Callees:
 *     MiAddRangeToCrashDump
 *     MmGetLoadedModuleImageAdditionalTablesAddress
 */

__int64 __fastcall IopMarkPagesForLoadedDriverInformation(__int64 a1)
{
  __int64 result; // rax
  int v3; // edi
  PVOID *i; // rbx
  unsigned __int64 LoadedModuleImageAdditionalTablesAddress; // rax
  unsigned int v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0;
  result = MiAddRangeToCrashDump(a1, (unsigned __int64)&PsLoadedModuleList, 16LL, 0);
  v3 = result;
  if ( (int)result >= 0 )
  {
    for ( i = (PVOID *)PsLoadedModuleList; i != &PsLoadedModuleList; i = (PVOID *)*i )
    {
      result = MiAddRangeToCrashDump(a1, (unsigned __int64)i, 160LL, 0);
      if ( (int)result < 0 )
      {
        return result;
      }
      result = MiAddRangeToCrashDump(a1, (unsigned __int64)i[12], *((unsigned __int16 *)i + 44), 0);
      if ( (int)result < 0 )
      {
        return result;
      }
      result = MiAddRangeToCrashDump(a1, (unsigned __int64)i[10], *((unsigned __int16 *)i + 36), 0);
      if ( (int)result < 0 )
      {
        return result;
      }
      result = MiAddRangeToCrashDump(a1, (unsigned __int64)i[6], *((unsigned int *)i + 16), 0);
      v3 = result;
      if ( (int)result < 0 )
      {
        return result;
      }
      LoadedModuleImageAdditionalTablesAddress = MmGetLoadedModuleImageAdditionalTablesAddress((__int64)i, (int *)&v6);
      if ( LoadedModuleImageAdditionalTablesAddress )
      {
        v3 = MiAddRangeToCrashDump(a1, LoadedModuleImageAdditionalTablesAddress, v6, 0);
        if ( v3 < 0 )
        {
          v3 = 0;
        }
      }
    }
    return (unsigned int)v3;
  }
  return result;
}
