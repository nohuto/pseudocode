/*
 * XREFs of MirrorIcon @ 0x18055A97C
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180497EF0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall MirrorIcon(__int64 a1, __int64 a2)
{
  LPWSTR v2; // rbx

  v2 = qword_1807149B0;
  if ( qword_1807149B0 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((__int64 *)&qword_1807149B0, (const CHAR *)0x19E);
    v2 = qword_1807149B0;
  }
  if ( v2 )
    return ((__int64 (__fastcall *)(__int64, __int64))v2)(a1, a2);
  else
    return 0LL;
}
