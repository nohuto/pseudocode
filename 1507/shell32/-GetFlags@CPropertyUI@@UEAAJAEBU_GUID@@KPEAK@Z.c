/*
 * XREFs of ?GetFlags@CPropertyUI@@UEAAJAEBU_GUID@@KPEAK@Z @ 0x18038F5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPropertyUI::GetFlags(CPropertyUI *this, const struct _GUID *a2, DWORD a3, unsigned int *a4)
{
  HRESULT v5; // esi
  void *v7; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v8[8]; // [rsp+28h] [rbp-40h] BYREF
  PROPERTYKEY v9; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0;
  v9.fmtid = *a2;
  v9.pid = a3;
  v5 = PSGetPropertyDescription(&v9, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, _BYTE *))(*(_QWORD *)v7 + 72LL))(v7, v8);
    if ( v5 >= 0 && (v8[0] & 2) != 0 )
      *a4 |= 1u;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
