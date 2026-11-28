/*
 * XREFs of ?RemoveIgnoredCommittedItem@CCellArrayManager@@UEAAJAEBU_GUID@@@Z @ 0x1805D1930
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCellArrayManager::RemoveIgnoredCommittedItem(CCellArrayManager *this, const struct _GUID *a2)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 10);
  if ( !v2 )
    v2 = *((_QWORD *)this + 5);
  v3 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *))(*(_QWORD *)v2 + 96LL))(v2, a2);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x1B6,
    (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\cellarraymanager.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
