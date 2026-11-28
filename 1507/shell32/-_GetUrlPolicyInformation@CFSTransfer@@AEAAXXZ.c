/*
 * XREFs of ?_GetUrlPolicyInformation@CFSTransfer@@AEAAXXZ @ 0x18041797C
 * Callers:
 *     ??0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z @ 0x1804111C8 (--0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CFSTransfer::_GetUrlPolicyInformation(CFSTransfer *this)
{
  int v2; // [rsp+30h] [rbp-28h] BYREF
  LPVOID v3; // [rsp+38h] [rbp-20h] BYREF

  v3 = 0LL;
  if ( CoCreateInstance(&CLSID_InternetZoneManager, 0LL, 1u, &GUID_79eac9ef_baf9_11ce_8c82_00aa004ba90b, &v3) >= 0 )
  {
    v2 = 3;
    if ( (*(int (__fastcall **)(LPVOID, __int64, __int64, int *, int, _DWORD))(*(_QWORD *)v3 + 56LL))(
           v3,
           3LL,
           6150LL,
           &v2,
           4,
           0) >= 0 )
      *((_DWORD *)this + 33) = v2;
    v2 = 3;
    if ( (*(int (__fastcall **)(LPVOID, __int64, __int64, int *, int, _DWORD))(*(_QWORD *)v3 + 56LL))(
           v3,
           4LL,
           6150LL,
           &v2,
           4,
           0) >= 0 )
      *((_DWORD *)this + 34) = v2;
  }
  if ( v3 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
}
