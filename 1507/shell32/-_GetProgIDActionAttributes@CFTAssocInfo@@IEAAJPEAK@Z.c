/*
 * XREFs of ?_GetProgIDActionAttributes@CFTAssocInfo@@IEAAJPEAK@Z @ 0x18047E3FC
 * Callers:
 *     ?GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z @ 0x18047C910 (-GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFTAssocInfo::_GetProgIDActionAttributes(CFTAssocInfo *this, unsigned int *a2)
{
  int v3; // eax
  unsigned int v4; // ecx
  int v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 4;
  v3 = (*(__int64 (__fastcall **)(char *, _QWORD, const wchar_t *, unsigned int *, int *))(*((_QWORD *)this + 1) + 88LL))(
         (char *)this + 8,
         0LL,
         L"EditFlags",
         a2,
         &v6);
  v4 = 0;
  if ( !v3 )
  {
    *a2 = 0;
    return 1;
  }
  return v4;
}
