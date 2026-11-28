/*
 * XREFs of ?AddPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x1800358F0
 * Callers:
 *     ?EnterFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_MODE@@W4FULL_SCREEN_ENTER_REASON@@@Z @ 0x180046830 (-EnterFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_MODE@@W4FUL.c)
 * Callees:
 *     ?AddPositioner@PositionerPriority@@UEAAXW4SHELL_POSITIONER_TYPE@@@Z @ 0x180034160 (-AddPositioner@PositionerPriority@@UEAAXW4SHELL_POSITIONER_TYPE@@@Z.c)
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ @ 0x1800341B0 (-GetCurrentPositioner@PositionerPriority@@UEAA-AW4SHELL_POSITIONER_TYPE@@XZ.c)
 *     ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z @ 0x180034AC4 (-PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x180034CA0 (-GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPo.c)
 *     ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@1@Z @ 0x18003513C (-PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellPositionerManager::AddPositionerForView(
        __int64 a1,
        struct IApplicationView *a2,
        unsigned int a3)
{
  ShellPositionerManager *v6; // r15
  int PositionerPriorityForView; // eax
  unsigned int v8; // ebx
  struct IShellPositionerPriority *v9; // rbx
  __int64 (__fastcall *v10)(__int64); // rdi
  int CurrentPositioner; // eax
  int v12; // edi
  void (__fastcall *v13)(__int64, int); // rsi
  __int64 (__fastcall *v14)(__int64); // rsi
  int v15; // eax
  __int64 v17; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct IShellPositionerPriority *v19; // [rsp+60h] [rbp+8h] BYREF

  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v6 = (ShellPositionerManager *)(a1 - 64);
  PositionerPriorityForView = ShellPositionerManager::GetPositionerPriorityForView(v6, a2, &v19);
  v8 = PositionerPriorityForView;
  if ( PositionerPriorityForView < 0 )
  {
    v17 = 245LL;
LABEL_17:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)PositionerPriorityForView,
      -2);
    goto LABEL_11;
  }
  v9 = v19;
  v10 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL);
  if ( v10 == PositionerPriority::GetCurrentPositioner )
    CurrentPositioner = PositionerPriority::GetCurrentPositioner((__int64)v19);
  else
    CurrentPositioner = v10((__int64)v19);
  v12 = CurrentPositioner;
  v13 = *(void (__fastcall **)(__int64, int))(*(_QWORD *)v9 + 40LL);
  if ( v13 == PositionerPriority::AddPositioner )
    PositionerPriority::AddPositioner((__int64)v9, a3);
  else
    v13((__int64)v9, a3);
  ShellPositionerManager::PersistPositionerPriority(v6, a2);
  v14 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL);
  if ( v14 == PositionerPriority::GetCurrentPositioner )
    v15 = PositionerPriority::GetCurrentPositioner((__int64)v9);
  else
    v15 = v14((__int64)v9);
  if ( v15 != v12 )
  {
    PositionerPriorityForView = ShellPositionerManager::PerformPositionerHandoff((__int64)v6, (__int64)a2, v12);
    v8 = PositionerPriorityForView;
    if ( PositionerPriorityForView < 0 )
    {
      v17 = 262LL;
      goto LABEL_17;
    }
  }
  v8 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v8;
}
