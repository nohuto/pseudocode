/*
 * XREFs of FindMRUStringW @ 0x18055A358
 * Callers:
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x1802570F0 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall FindMRUStringW(__int64 a1, __int64 a2, __int64 a3)
{
  LPWSTR v3; // rbx

  v3 = qword_1807149D0;
  if ( qword_1807149D0 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((__int64 *)&qword_1807149D0, (const CHAR *)0x192);
    v3 = qword_1807149D0;
  }
  if ( v3 )
    return ((__int64 (__fastcall *)(__int64, __int64, __int64))v3)(a1, a2, a3);
  else
    return 0xFFFFFFFFLL;
}
