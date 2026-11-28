/*
 * XREFs of ?GetCurrentPositionerTypeForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAW4SHELL_POSITIONER_TYPE@@@Z @ 0x180034BEC
 * Callers:
 *     ?GetPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1800344F0 (-GetPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ @ 0x1800341B0 (-GetCurrentPositioner@PositionerPriority@@UEAA-AW4SHELL_POSITIONER_TYPE@@XZ.c)
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x180034CA0 (-GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPo.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellPositionerManager::GetCurrentPositionerTypeForView(
        ShellPositionerManager *this,
        struct IApplicationView *a2,
        enum SHELL_POSITIONER_TYPE *a3)
{
  int PositionerPriorityForView; // eax
  unsigned int v5; // esi
  struct IShellPositionerPriority *v6; // rdi
  __int64 (__fastcall *v7)(__int64); // rbx
  int CurrentPositioner; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IShellPositionerPriority *v11; // [rsp+50h] [rbp+18h] BYREF

  *(_DWORD *)a3 = 4;
  v11 = 0LL;
  PositionerPriorityForView = ShellPositionerManager::GetPositionerPriorityForView(this, a2, &v11);
  v5 = PositionerPriorityForView;
  v6 = v11;
  if ( PositionerPriorityForView < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x302,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)PositionerPriorityForView,
      -2);
  }
  else
  {
    v7 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL);
    if ( v7 == PositionerPriority::GetCurrentPositioner )
      CurrentPositioner = PositionerPriority::GetCurrentPositioner((__int64)v11);
    else
      CurrentPositioner = v7((__int64)v11);
    *(_DWORD *)a3 = CurrentPositioner;
    v5 = 0;
  }
  if ( v6 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v5;
}
