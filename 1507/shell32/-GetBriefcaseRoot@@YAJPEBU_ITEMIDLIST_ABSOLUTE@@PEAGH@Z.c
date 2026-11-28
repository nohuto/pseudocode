/*
 * XREFs of ?GetBriefcaseRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGH@Z @ 0x1802C85A4
 * Callers:
 *     ?CBriefcaseData_GetBriefObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z @ 0x1802C82B0 (-CBriefcaseData_GetBriefObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CreateBrfStgFromIDList @ 0x1802CA32C (CreateBrfStgFromIDList.c)
 */

__int64 __fastcall GetBriefcaseRoot(const struct _ITEMIDLIST_ABSOLUTE *a1, unsigned __int16 *a2)
{
  int v3; // esi
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF

  v3 = CreateBrfStgFromIDList(a1, 0LL, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, unsigned __int16 *))(*(_QWORD *)v5 + 64LL))(
           v5,
           0LL,
           1LL,
           260LL,
           a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
