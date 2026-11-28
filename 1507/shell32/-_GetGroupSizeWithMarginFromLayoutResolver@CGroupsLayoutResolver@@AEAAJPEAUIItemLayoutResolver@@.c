/*
 * XREFs of ?_GetGroupSizeWithMarginFromLayoutResolver@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@PEAUCSize@Geometry@@@Z @ 0x1805C5408
 * Callers:
 *     ?AddNewContainer@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@PEAUIItemLayoutResolver@@@Z @ 0x1805C40B0 (-AddNewContainer@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@PEAUIItemLayoutResolver@@@Z.c)
 *     ?_EnsureConsistencyWithResolverBounds@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z @ 0x1805C50D0 (-_EnsureConsistencyWithResolverBounds@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z.c)
 *     ?_GetResolverBoundsWithMargins@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@PEAUCRect@Geometry@@@Z @ 0x1805C54BC (-_GetResolverBoundsWithMargins@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@PEAUCRect@Geometry@@@Z.c)
 *     ?_PositionGroupAtPoint@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@AEBUCPoint@Geometry@@PEAUCRect@4@@Z @ 0x1805C5600 (-_PositionGroupAtPoint@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@AEBUCPoint@Geometry@.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CGroupsLayoutResolver::_GetGroupSizeWithMarginFromLayoutResolver(
        CGroupsLayoutResolver *this,
        struct IItemLayoutResolver *a2,
        struct Geometry::CSize *a3)
{
  __int64 v3; // rax
  int v6; // eax
  unsigned int v7; // ebx
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = *(_QWORD *)a2;
  *(_OWORD *)SecuritySet = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct IItemLayoutResolver *, BOOL *))(v3 + 184))(a2, SecuritySet);
  v7 = v6;
  if ( v6 >= 0 )
  {
    *(_DWORD *)a3 = *((_DWORD *)this + 60);
    *((_DWORD *)a3 + 1) = SecuritySet[3] + *((_DWORD *)this + 67) + *((_DWORD *)this + 69) - SecuritySet[1];
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x189,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\groupslayoutresolver.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
