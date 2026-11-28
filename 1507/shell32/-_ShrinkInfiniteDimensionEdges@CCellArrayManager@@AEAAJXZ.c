/*
 * XREFs of ?_ShrinkInfiniteDimensionEdges@CCellArrayManager@@AEAAJXZ @ 0x1805D2320
 * Callers:
 *     ?CommitChanges@CCellArrayManager@@UEAAJXZ @ 0x1805D0EB0 (-CommitChanges@CCellArrayManager@@UEAAJXZ.c)
 *     ?RemoveItemUncommitted@CCellArrayManager@@UEAAJAEBU_GUID@@@Z @ 0x1805D1A00 (-RemoveItemUncommitted@CCellArrayManager@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_NotifyCellArrayBoundsChange@CCellArrayManager@@AEAAXUCRect@Geometry@@@Z @ 0x1805D2008 (-_NotifyCellArrayBoundsChange@CCellArrayManager@@AEAAXUCRect@Geometry@@@Z.c)
 *     ?_ShrinkInfiniteDimensionEdges@CCellArrayManager@@AEBAJPEAUICellArray@@PEA_N@Z @ 0x1805D23A4 (-_ShrinkInfiniteDimensionEdges@CCellArrayManager@@AEBAJPEAUICellArray@@PEA_N@Z.c)
 */

__int64 __fastcall CCellArrayManager::_ShrinkInfiniteDimensionEdges(struct ICellArray **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = CCellArrayManager::_ShrinkInfiniteDimensionEdges((CCellArrayManager *)this, this[6], &v7);
  v3 = v2;
  if ( v2 >= 0 )
  {
    if ( v7 )
    {
      v5 = *(_OWORD *)(*((__int64 (__fastcall **)(struct ICellArray **))*this + 5))(this);
      CCellArrayManager::_NotifyCellArrayBoundsChange((__int64)this, (__int64)&v5);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1F8,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\cellarraymanager.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
