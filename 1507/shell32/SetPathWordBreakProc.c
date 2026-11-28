/*
 * XREFs of SetPathWordBreakProc @ 0x18055AB34
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180448790 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SetPathWordBreakProc(__int64 a1)
{
  LPWSTR v1; // rbx
  __int64 result; // rax

  v1 = qword_1807149A8;
  if ( qword_1807149A8 == (LPWSTR)-1LL )
  {
    result = GetProcFromComCtl32((__int64 *)&qword_1807149A8, (const CHAR *)0x180);
    v1 = qword_1807149A8;
  }
  if ( v1 )
    return ((__int64 (__fastcall *)(__int64, __int64))v1)(a1, 1LL);
  return result;
}
