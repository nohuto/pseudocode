/*
 * XREFs of ?GetDetailsOf@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18035A570
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetDetailsOfInfo @ 0x18012A330 (SHGetDetailsOfInfo.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetDetailsFolder@CResultsFolder@@AEAAJXZ @ 0x18035C724 (-_GetDetailsFolder@CResultsFolder@@AEAAJXZ.c)
 *     ?_MapColIndex@CResultsFolder@@AEAAHPEAI@Z @ 0x18035CA34 (-_MapColIndex@CResultsFolder@@AEAAHPEAI@Z.c)
 *     DetailsOfFromDetailsEx @ 0x1804F0DCC (DetailsOfFromDetailsEx.c)
 */

__int64 __fastcall CResultsFolder::GetDetailsOf(
        CResultsFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int64 a3,
        struct _SHELLDETAILS *a4)
{
  __int64 result; // rax
  __int64 v7; // r9
  unsigned int v8; // [rsp+30h] [rbp-28h] BYREF

  v8 = a3;
  if ( a2 )
    return DetailsOfFromDetailsEx((unsigned __int64)this & -(__int64)(this != (CResultsFolder *)32), a2, a3, a4);
  if ( (unsigned int)CResultsFolder::_MapColIndex(this, &v8) )
    return SHGetDetailsOfInfo((__int64)g_hinst, (__int64)&off_180698180, 3u, v8, v7);
  result = CResultsFolder::_GetDetailsFolder((CResultsFolder *)((char *)this - 32));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _SHELLDETAILS *))(**((_QWORD **)this + 16) + 144LL))(
             *((_QWORD *)this + 16),
             0LL,
             v8,
             a4);
  return result;
}
