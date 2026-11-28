/*
 * XREFs of ?RemovePositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x180493890
 * Callers:
 *     <none>
 * Callees:
 *     ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z @ 0x180034AC4 (-PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x180034CA0 (-GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPo.c)
 *     ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@1@Z @ 0x18003513C (-PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellPositionerManager::RemovePositionerForView(
        __int64 a1,
        struct IApplicationView *a2,
        unsigned int a3)
{
  ShellPositionerManager *v6; // rbp
  int PositionerPriorityForView; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  struct IShellPositionerPriority *v10; // rbx
  int v11; // r14d
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IShellPositionerPriority *v14; // [rsp+50h] [rbp+8h] BYREF

  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  v6 = (ShellPositionerManager *)(a1 - 64);
  PositionerPriorityForView = ShellPositionerManager::GetPositionerPriorityForView(v6, a2, &v14);
  v8 = PositionerPriorityForView;
  if ( PositionerPriorityForView >= 0 )
  {
    v10 = v14;
    v11 = (*(__int64 (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v14 + 24LL))(v14);
    (*(void (__fastcall **)(struct IShellPositionerPriority *, _QWORD))(*(_QWORD *)v10 + 48LL))(v10, a3);
    ShellPositionerManager::PersistPositionerPriority(v6, a2);
    if ( (*(unsigned int (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v10 + 24LL))(v10) == v11
      || (PositionerPriorityForView = ShellPositionerManager::PerformPositionerHandoff((__int64)v6, (__int64)a2, v11),
          v8 = PositionerPriorityForView,
          PositionerPriorityForView >= 0) )
    {
      v8 = 0;
      goto LABEL_8;
    }
    v9 = 290LL;
  }
  else
  {
    v9 = 277LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
    (const char *)(unsigned int)PositionerPriorityForView);
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return v8;
}
