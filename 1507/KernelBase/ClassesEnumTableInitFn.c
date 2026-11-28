/*
 * XREFs of ClassesEnumTableInitFn @ 0x180063580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ClassesEnumTableInitFn(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  qword_1801B87A0 = 0LL;
  qword_1801B87A8 = 0LL;
  unk_1801B87B0 = 0LL;
  gClassesEnumTable = 0;
  gClassesEnumTable = RtlInitializeCriticalSection(&stru_1801B8778) >= 0;
  return (unsigned __int8)gClassesEnumTable;
}
