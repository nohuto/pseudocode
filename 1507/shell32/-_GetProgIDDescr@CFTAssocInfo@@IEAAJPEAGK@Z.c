/*
 * XREFs of ?_GetProgIDDescr@CFTAssocInfo@@IEAAJPEAGK@Z @ 0x18047E4FC
 * Callers:
 *     ?GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z @ 0x18047CFB0 (-GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFTAssocInfo::_GetProgIDDescr(CFTAssocInfo *this, unsigned __int16 *a2, int a3)
{
  HRESULT v4; // esi
  CLSID v6; // [rsp+30h] [rbp-48h] BYREF
  void *v7; // [rsp+40h] [rbp-38h] BYREF
  int v8; // [rsp+48h] [rbp-30h]

  v8 = a3;
  v7 = 0LL;
  v6 = CLSID_QueryAssociations;
  v4 = AssocCreate(&v6, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD, char *, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(
           v7,
           0LL,
           (char *)this + 576,
           0LL,
           0LL);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)v7 + 32LL))(v7, 0LL, 3LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
