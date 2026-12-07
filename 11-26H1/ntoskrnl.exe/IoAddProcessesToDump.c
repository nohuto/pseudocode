/*
 * XREFs of IoAddProcessesToDump
 * Callers:
 *     IopAddLiveDumpPagesToPartialKernelDump
 *     IopLiveDumpAddProcesses
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MiAddRangeToCrashDump
 */

__int64 __fastcall IoAddProcessesToDump(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v7; // edi
  int v8; // eax

  v3 = PsActiveProcessHead;
  v7 = 0;
  while ( (__int64 *)v3 != &PsActiveProcessHead )
  {
    v8 = MiAddRangeToCrashDump(a1, v3 - 472, 2112LL, 0);
    if ( v8 < 0
      || (v8 = MiAddRangeToCrashDump(a1, *(_QWORD *)(v3 + 264), 2008LL, 0), v8 < 0)
      || a2 && (v8 = guard_dispatch_icall_no_overrides(a1, v3 - 472, a3), v8 < 0) )
    {
      if ( v8 == -1073741789 )
      {
        return 0LL;
      }
      v7 = v8;
    }
    v3 = *(_QWORD *)v3;
  }
  return v7;
}
