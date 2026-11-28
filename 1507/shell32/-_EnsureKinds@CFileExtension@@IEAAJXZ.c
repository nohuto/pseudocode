/*
 * XREFs of ?_EnsureKinds@CFileExtension@@IEAAJXZ @ 0x18043CFF8
 * Callers:
 *     ?_GetKind@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180400A20 (-_GetKind@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     AssocCoerceKinds @ 0x1800BD0D4 (AssocCoerceKinds.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFileExtension::_EnsureKinds(CFileExtension *this)
{
  unsigned int v1; // edi
  char **v2; // rsi
  __int64 v3; // rdx
  LPVOID v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-28h]
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  v2 = (char **)((char *)this + 16);
  if ( !*((_QWORD *)this + 2) )
  {
    if ( (*(int (__fastcall **)(CFileExtension *, LPVOID *))(*(_QWORD *)this + 56LL))(this, &pv) >= 0
      && (v4 = pv) != 0LL )
    {
      v1 = AssocCoerceKinds((const WCHAR *)pv, v2);
      CoTaskMemFree(pv);
    }
    else
    {
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((__int64)v4, v3, &pvParam, 0LL, v6, v2);
    }
  }
  return v1;
}
