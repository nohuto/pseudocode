/*
 * XREFs of ?_GetSFGAOFlags@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1804028D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::_GetSFGAOFlags(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  __int64 v4; // rax
  __int64 result; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-38h] BYREF
  LONG v8; // [rsp+28h] [rbp-30h] BYREF

  *(_QWORD *)SecuritySet = a2;
  v4 = *((_QWORD *)a1 + 6);
  v8 = 2130427903;
  result = (*(__int64 (__fastcall **)(char *, __int64, BOOL *, LONG *))(v4 + 72))(
             (char *)a1 + 48,
             1LL,
             SecuritySet,
             &v8);
  if ( (int)result >= 0 )
  {
    a4->vt = 19;
    a4->lVal = v8;
    return 0LL;
  }
  return result;
}
