/*
 * XREFs of DelMRUString @ 0x18055A164
 * Callers:
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x1802570F0 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 *     ?_AddItem@@YAJPEAXPEBG@Z @ 0x1802583CC (-_AddItem@@YAJPEAXPEBG@Z.c)
 *     ?ClearMRU@CACLMRU@@UEAAJXZ @ 0x1802BB580 (-ClearMRU@CACLMRU@@UEAAJXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall DelMRUString(__int64 a1, unsigned int a2)
{
  LPWSTR v2; // rbx

  v2 = qword_1807149D8;
  if ( qword_1807149D8 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((__int64 *)&qword_1807149D8, (const CHAR *)0x9C);
    v2 = qword_1807149D8;
  }
  if ( v2 )
    return ((__int64 (__fastcall *)(__int64, _QWORD))v2)(a1, a2);
  else
    return 0xFFFFFFFFLL;
}
