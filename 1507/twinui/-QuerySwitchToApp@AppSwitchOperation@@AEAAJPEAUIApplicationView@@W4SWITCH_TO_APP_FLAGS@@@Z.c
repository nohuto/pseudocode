/*
 * XREFs of ?QuerySwitchToApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z @ 0x1804C7DE8
 * Callers:
 *     ?QueryAppToAppSwitch@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01PEAW4FinalizeLayoutFlags@@@Z @ 0x1804C7850 (-QueryAppToAppSwitch@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREF.c)
 *     ?SwitchToApp@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z @ 0x1804C7EB0 (-SwitchToApp@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x180572330 (-_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE.c)
 */

__int64 __fastcall AppSwitchOperation::QuerySwitchToApp(__int64 a1, __int64 a2, char a3)
{
  int ViewFullScreen; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v10; // [rsp+40h] [rbp+18h] BYREF

  if ( (a3 & 4) != 0
    || (*(int (__fastcall **)(_QWORD, _QWORD, char *))(**(_QWORD **)(a1 + 48) + 152LL))(*(_QWORD *)(a1 + 48), 0LL, &v10) < 0 )
  {
    ViewFullScreen = CAppLayoutOperation::_MakeViewFullScreen(a1 + 16, a2, 5LL);
    v6 = ViewFullScreen;
    if ( ViewFullScreen < 0 )
    {
      v7 = 195LL;
      goto LABEL_7;
    }
  }
  else
  {
    ViewFullScreen = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 48) + 232LL))(
                       *(_QWORD *)(a1 + 48),
                       0LL,
                       a2);
    v6 = ViewFullScreen;
    if ( ViewFullScreen < 0 )
    {
      v7 = 201LL;
LABEL_7:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
        (const char *)(unsigned int)ViewFullScreen);
      return v6;
    }
  }
  return 0LL;
}
