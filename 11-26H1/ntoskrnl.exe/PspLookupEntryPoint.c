/*
 * XREFs of PspLookupEntryPoint
 * Callers:
 *     ?PspCopyNtdllExport@@YAJPEBU_PS_SYSTEM_DLL_INFO@@KPEBDPEAX_K@Z
 *     PspInitializeSystemDlls
 * Callees:
 *     RtlFindExportedRoutineByName
 */

__int64 __fastcall PspLookupEntryPoint(__int64 a1, const CHAR *a2, char **a3)
{
  char *ExportedRoutineByName; // rax
  char *v6; // r9
  __int64 result; // rax

  ExportedRoutineByName = (char *)RtlFindExportedRoutineByName(*(PVOID *)(a1 + 32), a2);
  *a3 = ExportedRoutineByName;
  v6 = ExportedRoutineByName;
  if ( !ExportedRoutineByName )
  {
    return 3221225594LL;
  }
  result = 0LL;
  *a3 = &v6[*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 32)];
  return result;
}
