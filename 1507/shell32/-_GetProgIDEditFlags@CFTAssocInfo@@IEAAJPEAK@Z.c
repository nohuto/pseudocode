/*
 * XREFs of ?_GetProgIDEditFlags@CFTAssocInfo@@IEAAJPEAK@Z @ 0x18047E930
 * Callers:
 *     ?GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z @ 0x18047C910 (-GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z.c)
 *     ?_IsEditFlagSet@CFTAssocInfo@@IEAAJKPEAH@Z @ 0x18047EA6C (-_IsEditFlagSet@CFTAssocInfo@@IEAAJKPEAH@Z.c)
 *     ?_SetEditFlagSet@CFTAssocInfo@@IEAAJKH@Z @ 0x18047ECF4 (-_SetEditFlagSet@CFTAssocInfo@@IEAAJKH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFTAssocInfo::_GetProgIDEditFlags(CFTAssocInfo *this, unsigned int *a2)
{
  int v3; // [rsp+30h] [rbp-18h] BYREF

  v3 = 4;
  return (*(unsigned int (__fastcall **)(char *, _QWORD, const wchar_t *, unsigned int *, int *))(*((_QWORD *)this + 1)
                                                                                                + 88LL))(
           (char *)this + 8,
           0LL,
           L"EditFlags",
           a2,
           &v3) == 0
       ? 0x80004005
       : 0;
}
