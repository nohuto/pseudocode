/*
 * XREFs of ?_GetParsingPath@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180402280
 * Callers:
 *     <none>
 * Callees:
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1800B091C (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::_GetParsingPath(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  __int64 result; // rax
  unsigned __int16 Source[264]; // [rsp+20h] [rbp-238h] BYREF

  result = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, unsigned __int16 *, __int64))(*((_QWORD *)a1 + 39) + 72LL))(
             (char *)a1 + 312,
             a2,
             Source,
             260LL);
  if ( (int)result >= 0 )
    return InitPropVariantFromStringEx(Source, 8LL, a4);
  return result;
}
