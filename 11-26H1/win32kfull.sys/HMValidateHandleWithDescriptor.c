/*
 * XREFs of HMValidateHandleWithDescriptor
 * Callers:
 *     ?_DuplicateCursor@@YAPEAUtagCURSOR@@PEAU1@_N@Z
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?_SetCursorIconDataEx@@YA_NPEAUtagCURSOR@@PEAU_UNICODE_STRING@@1PEAUtagCURSORDATA@@KI@Z
 *     ?DestroyMenu@Menus@@YA_NPEAX_N@Z
 *     ?SaveMessageInfoHandle@@YAXPEAUtagTHREADINFO@@PEAUtagMSG@@@Z
 *     ?SetWindowMenu@Menus@@YA_NPEAUtagWND@@PEAX@Z
 *     ?xxxGetDummyPalette@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxQueryDropObject@@YAPEAUtagCURSOR@@PEAUtagWND@@PEAUtagDROPSTRUCT@@@Z
 *     ?xxxSetClassCursor@@YA_KPEAUtagWND@@PEAUtagCLS@@K_K@Z
 *     _MapDesktopObject
 *     fnHkINLPMSG
 *     Menus::ApplyMenuItemOperation
 *     Menus::DeleteItem
 *     Menus::DestroyMenuTree
 *     Menus::GetSubMenu
 *     Menus::InsertItem
 *     Menus::IsMenuInSubtree
 *     Menus::SetItem
 *     Menus::SetItemLayout
 *     Menus::SetItemState
 *     Menus::SetMenuData
 *     Menus::SetMenuLayout
 *     Menus::SetMenuWindow
 *     Menus::SetWindowSysMenu
 *     NtUserAssociateInputContext
 *     NtUserCopyAcceleratorTable
 *     NtUserCreateLocalMemHandle
 *     NtUserDeferWindowPosAndBand
 *     NtUserDestroyAcceleratorTable
 *     NtUserDestroyCursor
 *     NtUserDestroyInputContext
 *     NtUserDragObject
 *     NtUserDrawCaptionTemp
 *     NtUserDrawIconEx
 *     NtUserEndDeferWindowPosEx
 *     NtUserFindExistingCursorIcon
 *     NtUserGetCursorFrameInfo
 *     NtUserGetGestureExtArgs
 *     NtUserGetGestureInfo
 *     NtUserGetIconInfo
 *     NtUserGetIconSize
 *     NtUserGetRawInputDeviceInfo
 *     NtUserGetRequiredCursorSizes
 *     NtUserGetTouchInputInfo
 *     NtUserGetTouchValidationStatus
 *     NtUserLinkDpiCursor
 *     NtUserQueryInputContext
 *     NtUserRegisterEdgy
 *     NtUserSetCalibrationData
 *     NtUserSetCursorIconDataEx
 *     NtUserSetDisplayMapping
 *     NtUserSetSystemCursor
 *     NtUserTranslateAccelerator
 *     NtUserUnhookWindowsHookEx
 *     NtUserUnhookWinEvent
 *     NtUserUpdateInputContext
 *     NtUserUserHandleGrantAccess
 *     SfnGESTURE
 *     SfnTOUCH
 *     xxxInterSendMsgEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall HMValidateHandleWithDescriptor(__int64 a1, unsigned __int8 a2, unsigned int a3)
{
  int v3; // ebp
  __int64 v4; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 UserSessionState; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 *v22; // r14
  __int16 v23; // ax
  char v24; // cl
  char v25; // al
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v27; // rdx
  __int16 v28; // r8
  _QWORD *v29; // rax
  __int64 v30; // rax
  int v32; // ecx

  v3 = a2;
  v4 = 0LL;
  PtiCurrent();
  v12 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 21040);
  if ( (unsigned __int64)(unsigned __int16)a1 >= *(_QWORD *)(v12 + 8) )
  {
    goto LABEL_29;
  }
  UserSessionState = W32GetUserSessionState(v12, v11, v13, v14);
  v20 = *(_DWORD *)(W32GetUserSessionState(v17, v16, v18, v19) + 21064) * (unsigned int)(unsigned __int16)a1
      + *(_QWORD *)(UserSessionState + 21056);
  v22 = (__int64 *)HMPkheFromPhe(v20);
  v23 = WORD1(a1) & 0x7FFF;
  if ( (WORD1(a1) & 0x7FFF) != *(_WORD *)(v20 + 26) && v23 != 0x7FFF && (v23 || !PsGetCurrentProcessWow64Process()) )
  {
    goto LABEL_29;
  }
  v24 = *(_BYTE *)(v20 + 25);
  if ( (v24 & 1) == 0 )
  {
    v25 = *(_BYTE *)(v20 + 24);
    if ( v25 == (_BYTE)v3 || (_BYTE)v3 == 0xFF && v25 )
    {
      v4 = *v22;
      if ( (v24 & 4) != 0 )
      {
        LOBYTE(v21) = v3;
        v4 &= -(__int64)((unsigned int)HMSDCheck(a1, v21, a3) != 0);
      }
    }
  }
  if ( (*(_BYTE *)(v20 + 25) & 4) == 0 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0) & 0x20000000) != 0 )
    {
      if ( !(unsigned int)ValidateHandleSecure(a1, 3LL) )
      {
        v4 = 0LL;
      }
    }
    else
    {
      v4 &= -(__int64)((unsigned int)ValidateHandleSecure(a1, 2LL) != 0);
    }
    if ( *(char *)(v20 + 25) < 0 )
    {
      CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process();
      v27 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        if ( *CurrentProcessWin32Process )
        {
          v28 = gahti[12 * *(unsigned __int8 *)(v20 + 24) + 6];
          if ( (v28 & 2) != 0 )
          {
            v29 = (_QWORD *)v22[1];
LABEL_25:
            if ( v29 && v29 != v27 )
            {
              goto LABEL_29;
            }
            goto LABEL_27;
          }
          if ( (v28 & 1) != 0 )
          {
            v30 = v22[1];
            if ( v30 )
            {
              v29 = *(_QWORD **)(v30 + 456);
              goto LABEL_25;
            }
          }
        }
      }
    }
  }
LABEL_27:
  if ( v4 )
  {
    return v4;
  }
LABEL_29:
  switch ( v3 )
  {
    case 1:
      v32 = 1400;
      break;
    case 2:
      v32 = 1401;
      break;
    case 3:
      v32 = 1402;
      break;
    case 4:
      v32 = 1405;
      break;
    case 5:
      v32 = 1404;
      break;
    case 8:
      v32 = 1403;
      break;
    default:
      v32 = 6;
      break;
  }
  UserSetLastError(v32);
  return 0LL;
}
