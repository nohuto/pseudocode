/*
 * XREFs of DisplayNameFromSelf @ 0x18020B318
 * Callers:
 *     ?_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z @ 0x1804018D8 (-_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HRESULT __fastcall DisplayNameFromSelf(__int64 a1, unsigned int a2, WCHAR *a3)
{
  HRESULT result; // eax
  STRRET pstr; // [rsp+20h] [rbp-148h] BYREF

  *a3 = 0;
  result = (*(__int64 (__fastcall **)(__int64, const ITEMIDLIST *, _QWORD, STRRET *))(*(_QWORD *)a1 + 88LL))(
             a1,
             &c_idlDesktop,
             a2,
             &pstr);
  if ( !result )
    return StrRetToBufW(&pstr, &c_idlDesktop, a3, 0x104u);
  if ( result == -2147467263 )
    return 1;
  return result;
}
