/*
 * XREFs of ?_GetOpenWithInfo@CFTAssocInfo@@IEAAJPEAGK@Z @ 0x18047E2FC
 * Callers:
 *     ?GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z @ 0x18047CFB0 (-GetString@CFTAssocInfo@@UEAAJKPEAGPEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFTAssocInfo::_GetOpenWithInfo(CFTAssocInfo *this, unsigned __int16 *a2, int a3)
{
  HRESULT v5; // esi
  CLSID v7; // [rsp+30h] [rbp-58h] BYREF
  void *v8; // [rsp+40h] [rbp-48h] BYREF
  int v9; // [rsp+48h] [rbp-40h] BYREF

  v9 = a3;
  v8 = 0LL;
  v7 = CLSID_QueryAssociations;
  v5 = AssocCreate(&v7, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &v8);
  if ( v5 < 0 )
    goto LABEL_5;
  v5 = (*(__int64 (__fastcall **)(void *, _QWORD, char *, _QWORD, _QWORD))(*(_QWORD *)v8 + 24LL))(
         v8,
         0LL,
         (char *)this + 576,
         0LL,
         0LL);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(void *, __int64, __int64, _QWORD, unsigned __int16 *, int *))(*(_QWORD *)v8 + 32LL))(
           v8,
           64LL,
           4LL,
           0LL,
           a2,
           &v9);
  (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v5 < 0 )
LABEL_5:
    *a2 = 0;
  return (unsigned int)v5;
}
