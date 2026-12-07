/*
 * XREFs of ?_HideApplication@CImmersiveApp@@AEAA?AW4HIDE_WINDOW_RESULT@1@W4PROCESS_HIDE_OPTION_HOW@1@@Z
 * Callers:
 *     ?_SetPos_HideApplication@CImmersiveApp@@AEAAXPEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@W4PROCESS_HIDE_OPTION_HOW@1@@Z
 *     ?ForgetThisApp@CImmersiveApp@@UEAAXW4ForgetReason@@PEA_N@Z
 * Callees:
 *     ?_UpdateAppStateAndSendNotifications@CImmersiveApp@@AEAAXXZ
 *     ?GetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEBAPEAUHWND__@@XZ
 *     ?GetVisibleRootOwner@CApplicationManagerUtility@@YAPEAUHWND__@@PEAU2@W4RootOwnerType@1@@Z
 *     ?HideVisibleAppWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAXW4PROCESS_HIDE_OPTION_HOW@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveApp::_HideApplication(__int64 a1, __int64 a2)
{
  int v3; // ebx
  char v4; // cl
  unsigned int v5; // esi
  __int64 result; // rax
  HWND ForegroundWindow; // rax
  HWND VisibleRootOwner; // rbx

  v3 = *(_DWORD *)(a1 + 568) & 2;
  if ( (*(_DWORD *)(a1 + 568) & 4) != 0 )
  {
    v4 = 1;
  }
  else
  {
    v4 = 0;
    v5 = 0;
    if ( !v3 )
    {
      goto LABEL_3;
    }
  }
  if ( v4 )
  {
    CImmersiveApp::CImmersiveWindowCollection::HideVisibleAppWindow(a1 + 288, a2);
    CImmersiveApp::_UpdateAppStateAndSendNotifications((CImmersiveApp *)a1);
    GetSystemTimeAsFileTime((LPFILETIME)(a1 + 700));
  }
  v5 = (v3 != 0) + 1;
  if ( v3 )
  {
    ForegroundWindow = GetForegroundWindow();
    VisibleRootOwner = CApplicationManagerUtility::GetVisibleRootOwner(ForegroundWindow, 0);
    if ( VisibleRootOwner == CImmersiveApp::CImmersiveWindowCollection::GetApplicationWindow((CImmersiveApp::CImmersiveWindowCollection *)(a1 + 288)) )
    {
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)CApplicationManagerUtility::g_pIAMGlobals[21].Ptr + 24LL))(CApplicationManagerUtility::g_pIAMGlobals[21].Ptr);
    }
  }
LABEL_3:
  result = v5;
  *(_DWORD *)(a1 + 656) = 0;
  return result;
}
