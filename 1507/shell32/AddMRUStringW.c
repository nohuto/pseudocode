/*
 * XREFs of AddMRUStringW @ 0x18012C13C
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x180105460 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?_AddItem@@YAJPEAXPEBG@Z @ 0x1802583CC (-_AddItem@@YAJPEAXPEBG@Z.c)
 *     ?AddMRUString@CACLMRU@@UEAAJPEBG@Z @ 0x1802BB540 (-AddMRUString@CACLMRU@@UEAAJPEBG@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall AddMRUStringW(__int64 a1, __int64 a2)
{
  LPWSTR v2; // rbx

  v2 = qword_180713490;
  if ( qword_180713490 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((__int64 *)&qword_180713490, (const CHAR *)0x191);
    v2 = qword_180713490;
  }
  if ( v2 )
    return ((__int64 (__fastcall *)(__int64, __int64))v2)(a1, a2);
  else
    return 0xFFFFFFFFLL;
}
