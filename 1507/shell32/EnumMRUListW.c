/*
 * XREFs of EnumMRUListW @ 0x180104EFC
 * Callers:
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x180104050 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 *     ?Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z @ 0x180104190 (-Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x180105224 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x1802569CC (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 *     ?_AddItem@@YAJPEAXPEBG@Z @ 0x1802583CC (-_AddItem@@YAJPEAXPEBG@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall EnumMRUListW(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  LPWSTR v4; // rbx

  v4 = qword_180713488;
  if ( qword_180713488 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((__int64 *)&qword_180713488, (const CHAR *)0x193);
    v4 = qword_180713488;
  }
  if ( v4 )
    return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))v4)(a1, a2, a3, a4);
  else
    return 0xFFFFFFFFLL;
}
