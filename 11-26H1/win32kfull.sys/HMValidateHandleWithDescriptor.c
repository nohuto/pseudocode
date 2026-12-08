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
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 UserSessionState; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 *v16; // r14
  __int16 v17; // ax
  char v18; // cl
  char v19; // al
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v21; // rdx
  __int16 v22; // r8
  _QWORD *v23; // rax
  __int64 v24; // rax
  int v26; // ecx

  v3 = a2;
  v4 = 0LL;
  PtiCurrent();
  v10 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 21040);
  if ( (unsigned __int64)(unsigned __int16)a1 >= *(_QWORD *)(v10 + 8) )
  {
    goto LABEL_29;
  }
  UserSessionState = W32GetUserSessionState(v10, v9);
  v14 = *(_DWORD *)(W32GetUserSessionState(v13, v12) + 21064) * (unsigned int)(unsigned __int16)a1
      + *(_QWORD *)(UserSessionState + 21056);
  v16 = (__int64 *)HMPkheFromPhe(v14);
  v17 = WORD1(a1) & 0x7FFF;
  if ( (WORD1(a1) & 0x7FFF) != *(_WORD *)(v14 + 26) && v17 != 0x7FFF && (v17 || !PsGetCurrentProcessWow64Process()) )
  {
    goto LABEL_29;
  }
  v18 = *(_BYTE *)(v14 + 25);
  if ( (v18 & 1) == 0 )
  {
    v19 = *(_BYTE *)(v14 + 24);
    if ( v19 == (_BYTE)v3 || (_BYTE)v3 == 0xFF && v19 )
    {
      v4 = *v16;
      if ( (v18 & 4) != 0 )
      {
        LOBYTE(v15) = v3;
        v4 &= -(__int64)((unsigned int)HMSDCheck(a1, v15, a3) != 0);
      }
    }
  }
  if ( (*(_BYTE *)(v14 + 25) & 4) == 0 )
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
    if ( *(char *)(v14 + 25) < 0 )
    {
      CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process();
      v21 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        if ( *CurrentProcessWin32Process )
        {
          v22 = gahti[12 * *(unsigned __int8 *)(v14 + 24) + 6];
          if ( (v22 & 2) != 0 )
          {
            v23 = (_QWORD *)v16[1];
LABEL_25:
            if ( v23 && v23 != v21 )
            {
              goto LABEL_29;
            }
            goto LABEL_27;
          }
          if ( (v22 & 1) != 0 )
          {
            v24 = v16[1];
            if ( v24 )
            {
              v23 = *(_QWORD **)(v24 + 456);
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
      v26 = 1400;
      break;
    case 2:
      v26 = 1401;
      break;
    case 3:
      v26 = 1402;
      break;
    case 4:
      v26 = 1405;
      break;
    case 5:
      v26 = 1404;
      break;
    case 8:
      v26 = 1403;
      break;
    default:
      v26 = 6;
      break;
  }
  UserSetLastError(v26);
  return 0LL;
}
