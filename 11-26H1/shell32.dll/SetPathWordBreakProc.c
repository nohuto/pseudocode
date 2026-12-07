/*
 * XREFs of SetPathWordBreakProc
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 (__fastcall *__fastcall SetPathWordBreakProc(__int64 a1))(__int64, __int64)
{
  __int64 (__fastcall *result)(__int64, __int64); // rax

  result = (__int64 (__fastcall *)(__int64, __int64))qword_1807242C8;
  if ( qword_1807242C8 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1807242C8, (const CHAR *)0x180);
    result = (__int64 (__fastcall *)(__int64, __int64))qword_1807242C8;
  }
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64, __int64))result(a1, 1LL);
  }
  return result;
}
