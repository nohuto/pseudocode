/*
 * XREFs of ?AddPropSheetCLSID@@YAXAEBU_GUID@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x180497BF4
 * Callers:
 *     ?SetupAndRunPropertySheet@@YAII@Z @ 0x180498A0C (-SetupAndRunPropertySheet@@YAII@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall AddPropSheetCLSID(const struct _GUID *a1, struct _PROPSHEETHEADERW_V2 *a2)
{
  LPVOID v3; // [rsp+30h] [rbp-18h] BYREF

  if ( CoCreateInstance(a1, 0LL, 1u, &GUID_000214e9_0000_0000_c000_000000000046, &v3) >= 0 )
  {
    (*(void (__fastcall **)(LPVOID, __int64 (__fastcall *)(__int64, __int64), struct _PROPSHEETHEADERW_V2 *))(*(_QWORD *)v3 + 24LL))(
      v3,
      sub_180497B10,
      a2);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
