/*
 * XREFs of IsSearchConnector @ 0x1804F5714
 * Callers:
 *     ?_StartMenuOrSearchConnectorSQMMatchFromItem@@YAIPEAUIShellItem@@PEAUIUnknown@@@Z @ 0x1804FE144 (-_StartMenuOrSearchConnectorSQMMatchFromItem@@YAIPEAUIShellItem@@PEAUIUnknown@@@Z.c)
 *     CreateScopeFromLibraryDescription @ 0x180504BF0 (CreateScopeFromLibraryDescription.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall IsSearchConnector(__int64 a1)
{
  unsigned int v2; // esi
  BOOL v4[2]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v5[16]; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, BOOL *))(*(_QWORD *)a1 + 48LL))(a1, 541065216LL, v4) >= 0
    && (v4[0] & 0x20400000) == 0x20400000
    && (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &BHID_AssociationArray,
         &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
         v4) >= 0 )
  {
    LOBYTE(v2) = (*(int (__fastcall **)(_QWORD, __int64, const wchar_t *, _BYTE *))(**(_QWORD **)v4 + 40LL))(
                   *(_QWORD *)v4,
                   2168913922LL,
                   L"LibraryDescriptionHandler",
                   v5) >= 0;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v4 + 16LL))(*(_QWORD *)v4);
  }
  return v2;
}
