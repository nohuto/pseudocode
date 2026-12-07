/*
 * XREFs of IopLiveDumpMarkLoadedModuleList
 * Callers:
 *     IopLiveDumpMarkRequiredDumpData
 * Callees:
 *     IopLiveDumpTraceEventGeneric
 *     MiAddRangeToCrashDump
 *     MmGetLoadedModuleImageAdditionalTablesAddress
 */

__int64 __fastcall IopLiveDumpMarkLoadedModuleList(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // edi
  PVOID *i; // rbx
  unsigned __int64 LoadedModuleImageAdditionalTablesAddress; // rax
  int v6; // eax
  _QWORD v7[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v8[7]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+78h] [rbp+10h] BYREF

  v9 = 0;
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
      LoadedModuleImageAdditionalTablesAddress = MmGetLoadedModuleImageAdditionalTablesAddress((__int64)i, (int *)&v9);
      if ( LoadedModuleImageAdditionalTablesAddress )
      {
        v6 = MiAddRangeToCrashDump(a1, LoadedModuleImageAdditionalTablesAddress, v9, 0);
        v3 = v6;
        if ( v6 < 0 )
        {
          v7[0] = 3158LL;
          v8[0] = L"LineNum";
          v7[1] = v6;
          v8[1] = L"NTStatus";
          IopLiveDumpTraceEventGeneric(L"MmAddRangeToCrashDump", 2u, (__int64)v8, (__int64)v7);
          v3 = 0;
        }
      }
    }
    return v3;
  }
  return result;
}
