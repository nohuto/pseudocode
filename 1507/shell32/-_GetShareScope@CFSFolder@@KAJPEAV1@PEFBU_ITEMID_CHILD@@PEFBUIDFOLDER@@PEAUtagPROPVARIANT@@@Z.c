/*
 * XREFs of ?_GetShareScope@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180402BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x180061210 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800B78A0 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::_GetShareScope(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int Path; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-248h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-240h] BYREF
  unsigned __int16 v9[264]; // [rsp+40h] [rbp-238h] BYREF

  *(_QWORD *)&a4->vt = 0LL;
  *(_OWORD *)&a4->decVal.Lo32 = 0uLL;
  Path = CFSFolder::_GetPath(a1, v9);
  if ( Path >= 0 )
  {
    Path = CoCreateInstance(
             &CLSID_ShareManager,
             0LL,
             1u,
             &GUID_688c934d_0c26_40f6_8d29_d56d72c76b48,
             (LPVOID *)SecuritySet);
    if ( Path >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, LPVOID *))(**(_QWORD **)SecuritySet + 72LL))(
             *(_QWORD *)SecuritySet,
             v9,
             0LL,
             &pv) >= 0 )
      {
        Path = InitPropVariantFromString((const unsigned __int16 *)pv, a4);
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
  }
  return (unsigned int)Path;
}
