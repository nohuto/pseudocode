/*
 * XREFs of ?_OnShellWindowManagementNotification@CShellSnapComponent@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x18049CD44
 * Callers:
 *     ?v_WndProc@CShellSnapComponent@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CCF90 (-v_WndProc@CShellSnapComponent@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_OnHotkey@CShellSnapComponent@@AEAAJ_K_J@Z @ 0x18049C988 (-_OnHotkey@CShellSnapComponent@@AEAAJ_K_J@Z.c)
 *     ?_OnMoveSizeAttempted@CShellSnapComponent@@AEAAXPEAUHWND__@@W4MOVE_SIZE_TYPE@@@Z @ 0x18049CADC (-_OnMoveSizeAttempted@CShellSnapComponent@@AEAAXPEAUHWND__@@W4MOVE_SIZE_TYPE@@@Z.c)
 *     ?_OnShellTrackedWindowPosChanged@CShellSnapComponent@@AEAAXPEAUHWND__@@AEBUtagSHELL_TRACKED_WINDOW_POS_CHANGED@@@Z @ 0x18049CB80 (-_OnShellTrackedWindowPosChanged@CShellSnapComponent@@AEAAXPEAUHWND__@@AEBUtagSHELL_TRACKED_WIND.c)
 *     ?_OnSizeConstraintsQueried@CShellSnapComponent@@AEAAXPEAUHWND__@@AEBUtagSHELL_TRACKED_WINDOW_TRACKING_INFO@@@Z @ 0x18049CF54 (-_OnSizeConstraintsQueried@CShellSnapComponent@@AEAAXPEAUHWND__@@AEBUtagSHELL_TRACKED_WINDOW_TRA.c)
 *     ?_OnWindowArrangementCompleted@CShellSnapComponent@@AEAAXPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x18049D048 (-_OnWindowArrangementCompleted@CShellSnapComponent@@AEAAXPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RES.c)
 *     ?_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z @ 0x18049D164 (-_SendAppSnapUnsnapEvent@CShellSnapComponent@@AEAAJPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@.c)
 */

void __fastcall CShellSnapComponent::_OnShellWindowManagementNotification(
        CShellSnapComponent *this,
        const struct _SHELL_WINDOWMANAGEMENT_NOTIFY_INFO *const a2)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  unsigned int v8; // ebx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *((_DWORD *)a2 + 2);
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          if ( v7 == 1 && GetKeyState(1) < 0 )
            CShellSnapComponent::_OnMoveSizeAttempted(
              (__int64)this,
              *(_QWORD *)a2,
              `CShellSnapComponent::MoveSizeTypeFromArrangementMessage'::`2'::MoveSizeMessageParamToMoveSizeTypeMap[*((_QWORD *)a2 + 2)]);
        }
        else
        {
          CShellSnapComponent::_OnHotkey(this, *((_QWORD *)a2 + 2), *((_QWORD *)a2 + 3));
        }
      }
      else
      {
        v8 = *((_DWORD *)a2 + 4);
        CShellSnapComponent::_OnWindowArrangementCompleted(this, *(_QWORD *)a2, v8);
        v9 = CShellSnapComponent::_SendAppSnapUnsnapEvent(this, *(_QWORD *)a2, v8);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1F9,
            (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
            (const char *)(unsigned int)v9);
      }
    }
    else
    {
      CShellSnapComponent::_OnSizeConstraintsQueried(
        this,
        *(HWND *)a2,
        (const struct _SHELL_WINDOWMANAGEMENT_NOTIFY_INFO *const)((char *)a2 + 16));
    }
  }
  else
  {
    CShellSnapComponent::_OnShellTrackedWindowPosChanged(
      this,
      *(HWND *)a2,
      (const struct _SHELL_WINDOWMANAGEMENT_NOTIFY_INFO *const)((char *)a2 + 16));
  }
}
