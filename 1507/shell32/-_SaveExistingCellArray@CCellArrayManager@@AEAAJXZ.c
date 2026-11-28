/*
 * XREFs of ?_SaveExistingCellArray@CCellArrayManager@@AEAAJXZ @ 0x1805D2264
 * Callers:
 *     ?_EnsureWorkingWithTemporaryChanges@CCellArrayManager@@AEAAJXZ @ 0x1805D1E7C (-_EnsureWorkingWithTemporaryChanges@CCellArrayManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_f66089b8bf41bd7645b7e1b3ad85cd62_@@@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_f66089b8bf41bd7645b7e1b3ad85cd62_@@AEBU_GUID@@AEAUCRect@Geometry@@@Z @ 0x1805D07B8 (--$s_EnumAdaptor@V_lambda_f66089b8bf41bd7645b7e1b3ad85cd62_@@@-$CSimpleHashTable@U_GUID@@UCRect@.c)
 */

__int64 __fastcall CCellArrayManager::_SaveExistingCellArray(CCellArrayManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  bool v5; // zf
  int v6; // edx
  __int64 v7; // rbx
  __int64 v8; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CCellArrayManager *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 6) + 24LL))(
         *((_QWORD *)this + 6),
         (char *)this + 88);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = *((_QWORD *)this + 10) == 0LL;
    v6 = 1;
    v10 = this;
    if ( !v5 )
    {
      v7 = 0LL;
      do
      {
        if ( (unsigned int)v7 >= *((_DWORD *)this + 17) )
          break;
        v8 = *((_QWORD *)this + 10);
        if ( *(_DWORD *)(v8 + 36 * v7) == 1 )
          v6 = CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_f66089b8bf41bd7645b7e1b3ad85cd62_>(
                 &v10,
                 (_OWORD *)(v8 + 4 + 36 * v7),
                 (__int128 *)(v8 + 20 + 36 * v7));
        v7 = (unsigned int)(v7 + 1);
      }
      while ( v6 );
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x254,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\cellarraymanager.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
