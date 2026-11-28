/*
 * XREFs of ?_InitializeZoneIdentifierInterfaces@CFSTransfer@@AEAAXXZ @ 0x1804187F0
 * Callers:
 *     ??0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z @ 0x1804111C8 (--0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CFSTransfer::_InitializeZoneIdentifierInterfaces(LPVOID *this)
{
  _QWORD *v1; // rsi

  v1 = this + 19;
  if ( CoCreateInstance(&CLSID_PersistentZoneIdentifier, 0LL, 1u, &GUID_cd45f185_1b21_48e2_967b_ead743a8914e, this + 19) >= 0 )
    (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v1)(
      *v1,
      &GUID_0000010b_0000_0000_c000_000000000046,
      (char *)this + 144);
}
