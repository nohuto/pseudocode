/*
 * XREFs of ?GetDefaultColumnState@CResultsFolder@@UEAAJIPEAK@Z @ 0x18035A350
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetDetailsFolder@CResultsFolder@@AEAAJXZ @ 0x18035C724 (-_GetDetailsFolder@CResultsFolder@@AEAAJXZ.c)
 *     ?_MapColIndex@CResultsFolder@@AEAAHPEAI@Z @ 0x18035CA34 (-_MapColIndex@CResultsFolder@@AEAAHPEAI@Z.c)
 */

__int64 __fastcall CResultsFolder::GetDefaultColumnState(CResultsFolder *this, BOOL a2, unsigned int *a3)
{
  _DWORD *v5; // r8
  __int64 result; // rax
  BOOL SecuritySet; // [rsp+20h] [rbp-28h] BYREF

  SecuritySet = a2;
  if ( (unsigned int)CResultsFolder::_MapColIndex(this, (unsigned int *)&SecuritySet) )
  {
    *v5 = *((_DWORD *)&unk_180698194 + 8 * SecuritySet);
    return 0LL;
  }
  else
  {
    result = CResultsFolder::_GetDetailsFolder((CResultsFolder *)((char *)this - 32));
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, BOOL, unsigned int *))(**((_QWORD **)this + 16) + 128LL))(
               *((_QWORD *)this + 16),
               SecuritySet,
               a3);
  }
  return result;
}
