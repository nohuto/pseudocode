/*
 * XREFs of DestroyPropsheetPageArray @ 0x18055A22C
 * Callers:
 *     SHOpenPropSheetW @ 0x18029B860 (SHOpenPropSheetW.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall DestroyPropsheetPageArray(__int64 a1)
{
  LPWSTR v1; // rbx
  __int64 result; // rax

  v1 = qword_180714998;
  if ( qword_180714998 == (LPWSTR)-1LL )
  {
    result = GetProcFromComCtl32((__int64 *)&qword_180714998, (const CHAR *)0xA5);
    v1 = qword_180714998;
  }
  if ( v1 )
    return ((__int64 (__fastcall *)(__int64))v1)(a1);
  return result;
}
