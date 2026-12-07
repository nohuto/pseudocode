/*
 * XREFs of MmAddPrivateDataToCrashDump
 * Callers:
 *     IopAddLiveDumpPagesToPartialKernelDump
 *     IopLiveDumpAddPfnDatabase
 *     IopLiveDumpMarkRequiredDumpData
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MiAddPartitionDataToCrashDump
 *     MiAddRangeToCrashDump
 */

__int64 __fastcall MmAddPrivateDataToCrashDump(__int64 a1, char a2)
{
  unsigned int v2; // ebx
  int v5; // eax
  unsigned int v6; // ebp
  __int64 i; // r14
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax

  v2 = 0;
  if ( (a2 & 1) != 0 )
  {
    v5 = MiAddRangeToCrashDump(a1, MmPfnDatabase, 48 * qword_140E2DB60 + 48, 0);
    if ( v5 < 0 )
    {
      v2 = v5;
    }
  }
  if ( (a2 & 2) != 0 )
  {
    v6 = KeNumberProcessors_0;
    for ( i = 0LL; (unsigned int)i < v6; i = (unsigned int)(i + 1) )
    {
      v8 = guard_dispatch_icall_no_overrides(
             a1,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(KiProcessorBlock[i] + 8) + 184LL) + 40LL) >> 12,
             1LL);
      if ( v8 < 0 )
      {
        v2 = v8;
      }
    }
  }
  if ( (a2 & 4) != 0 )
  {
    v9 = MiAddRangeToCrashDump(a1, (unsigned __int64)PsNtosImageBase, PsNtosImageEnd - (_QWORD)PsNtosImageBase, 0);
    if ( v9 < 0 )
    {
      v2 = v9;
    }
  }
  if ( (a2 & 8) != 0 )
  {
    v10 = MiAddRangeToCrashDump(a1, (unsigned __int64)PsHalImageBase, PsHalImageEnd - (_QWORD)PsHalImageBase, 0);
    if ( v10 < 0 )
    {
      v2 = v10;
    }
  }
  if ( (a2 & 0x10) != 0 )
  {
    v11 = MiAddPartitionDataToCrashDump(a1);
    if ( v11 < 0 )
    {
      return (unsigned int)v11;
    }
  }
  return v2;
}
