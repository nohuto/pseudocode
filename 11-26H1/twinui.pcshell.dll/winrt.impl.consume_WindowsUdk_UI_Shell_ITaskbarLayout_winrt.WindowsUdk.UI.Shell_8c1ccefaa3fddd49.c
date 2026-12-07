/*
 * XREFs of ?GetLocation@?$consume_WindowsUdk_UI_Shell_ITaskbarLayout@UITaskbarLayout@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z
 * Callers:
 *     ?CalculateMACFlyoutPosition@MeetAndChatManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AU?$pair@URect@Foundation@Windows@winrt@@W4TaskbarLocation@Shell@UI@WindowsUdk@4@@std@@PEAUHWND__@@QEAU9@@Z
 *     ?GetMonitorInformation@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_NPEAPEAUHMONITOR__@@@Z
 *     ?GetTaskbarEdgeLocation@EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@AEBA?AW4EdgeLocation@34567@XZ
 *     ?GetTaskbarEdgeLocation@TouchEdgeGestureProcessor@@AEBA?AW4EdgeLocation@Animations@Shell@Internal@Windows@winrt@@XZ
 *     ?GetTaskbarThickness@@YA?AUThickness@Xaml@UI@Windows@winrt@@AEBUDisplayMonitorInfo@Shell@3WindowsUdk@5@PEAUHMONITOR__@@AEBV?$com_ptr_t@UIImmersiveMonitor@@Uerr_exception_policy@wil@@@wil@@@Z
 *     ?PositionView@CToastCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::consume_WindowsUdk_UI_Shell_ITaskbarLayout<winrt::WindowsUdk::UI::Shell::ITaskbarLayout>::GetLocation(
        __int64 **a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 *v3; // rcx
  __int64 v5; // rax
  signed int v6; // eax
  unsigned int v8; // [rsp+28h] [rbp-20h] BYREF
  __int128 v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = a2;
  v3 = *a1;
  v10 = 0LL;
  v8 = 0;
  v5 = *v3;
  v9 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v5 + 56))(v3, a3, &v10);
  winrt::check_hresult((signed int *)&v11, v6, &v8);
  *a2 = v10;
  return a2;
}
