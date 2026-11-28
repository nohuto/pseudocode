/*
 * XREFs of ?InsertItemUncommitted@CCellArrayManager@@UEAAJAEBU_GUID@@UCRect@Geometry@@@Z @ 0x1805D1540
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureWorkingWithTemporaryChanges@CCellArrayManager@@AEAAJXZ @ 0x1805D1E7C (-_EnsureWorkingWithTemporaryChanges@CCellArrayManager@@AEAAJXZ.c)
 */

__int64 __fastcall CCellArrayManager::InsertItemUncommitted(CCellArrayManager *a1, __int64 a2, _OWORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v9)(CCellArrayManager *, __int64, BOOL *, __int64); // rbx
  BOOL SecuritySet[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = CCellArrayManager::_EnsureWorkingWithTemporaryChanges(a1);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v9 = *(__int64 (__fastcall **)(CCellArrayManager *, __int64, BOOL *, __int64))(*(_QWORD *)a1 + 152LL);
    *(_OWORD *)SecuritySet = *a3;
    return v9(a1, a2, SecuritySet, 1LL);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x112,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\cellarraymanager.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
