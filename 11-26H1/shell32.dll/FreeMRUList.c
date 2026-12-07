/*
 * XREFs of FreeMRUList
 * Callers:
 *     ??1CACLMRU@@AEAA@XZ
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z
 *     ?OKPushed@CRunDlg@@AEAAHXZ
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 (__fastcall *__fastcall FreeMRUList(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_180724298;
  if ( qword_180724298 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180724298, (const CHAR *)0x98);
    result = (__int64 (__fastcall *)(__int64))qword_180724298;
  }
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64))result(a1);
  }
  return result;
}
