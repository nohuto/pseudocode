/*
 * XREFs of FreeMRUList @ 0x180061134
 * Callers:
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x180002D50 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@@Z @ 0x1800310F0 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@@Z.c)
 *     ??_GCACLMRU@@AEAAPEAXI@Z @ 0x18010428C (--_GCACLMRU@@AEAAPEAXI@Z.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x180105224 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x180105460 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x1802570F0 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall FreeMRUList(__int64 a1)
{
  LPWSTR v1; // rbx
  __int64 result; // rax

  v1 = qword_1807127C8;
  if ( qword_1807127C8 == (LPWSTR)-1LL )
  {
    result = GetProcFromComCtl32(&qword_1807127C8, 152LL);
    v1 = qword_1807127C8;
  }
  if ( v1 )
    return ((__int64 (__fastcall *)(__int64))v1)(a1);
  return result;
}
