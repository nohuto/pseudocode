/*
 * XREFs of ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 * Callers:
 *     xxxDesktopWndProc
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?SendNotifyMessageAlways@@YA_NPEAUtagWND@@I_K_JW4SNMAOptions@@@Z
 *     __security_check_cookie
 *     GreGetSystemPaletteUse
 *     GreRealizeDefaultPalette
 *     IsRemoteConnection
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PopAndFreeAlwaysW32ThreadLock
 *     SetDesktopPattern
 *     SetRITTimer
 *     xxxBeginPaint
 *     xxxDefWindowProc
 *     xxxDWP_UpdateUIState
 *     xxxEndPaint
 *     xxxInternalPaintDesktop
 *     xxxRealizeDesktop
 *     xxxRedrawWindow
 *     xxxSendNotifyMessage
 *     xxxSetThreadDesktop
 *     xxxSetWindowLong
 *     xxxValidateClassAndSize
 */

__int64 __fastcall xxxDesktopWndProcWorker(struct tagWND *a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int v13; // r8d
  struct tagWND *i; // rbx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 ProfileUserName; // rax
  __int64 v32; // rdx
  unsigned int CurrentProcessId; // eax
  unsigned int CurrentThreadId; // eax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 UserSessionState; // rax
  __int64 v48; // rbx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53[2]; // [rsp+40h] [rbp-69h] BYREF
  __int64 v54; // [rsp+50h] [rbp-59h]
  __int64 v55[10]; // [rsp+70h] [rbp-39h] BYREF

  memset_0(v55, 0, 0x48uLL);
  v53[0] = 0LL;
  if ( !(unsigned int)xxxValidateClassAndSize((__int64)a1, a2, a3, a4, 669, 1, v53) )
  {
    return v53[0];
  }
  if ( !*((_QWORD *)a1 + 13) )
  {
    if ( a2 != 128 )
    {
LABEL_5:
      v13 = a3;
      return xxxDefWindowProc((int)a1, a2, v13, a4);
    }
    return 0LL;
  }
  if ( a2 > 0x80 )
  {
    if ( a2 != 161 )
    {
      switch ( a2 )
      {
        case 0x112u:
          v13 = 61760;
          if ( a3 == 61760 )
          {
            return xxxDefWindowProc((int)a1, a2, v13, a4);
          }
          break;
        case 0x128u:
          return xxxDWP_UpdateUIState((struct tagWND **)a1, a3, a4, v11);
        case 0x203u:
          a2 = 274;
          LODWORD(a3) = 61744;
          goto LABEL_5;
        case 0x30Fu:
          goto LABEL_48;
        case 0x311u:
          if ( *(_QWORD *)a1 != a3 )
          {
LABEL_48:
            xxxRealizeDesktop((HWND)a1);
          }
          break;
        case 0x401u:
          if ( !IsRemoteConnection(v9, v8, v10, v11)
            && *(_DWORD *)(W32GetUserSessionState(v36, v35, v37, v38) + 17304)
            && !*(_QWORD *)(W32GetUserSessionState(v40, v39, v41, v42) + 17312) )
          {
            UserSessionState = W32GetUserSessionState(v44, v43, v45, v46);
            v48 = SetRITTimer(*(_QWORD *)(UserSessionState + 17312), 0x14u, (__int64)HideMouseTrails, 0);
            *(_QWORD *)(W32GetUserSessionState(v50, v49, v51, v52) + 17312) = v48;
          }
          return 0LL;
        default:
          goto LABEL_5;
      }
    }
    return 0LL;
  }
  switch ( a2 )
  {
    case 0x80u:
      return 0LL;
    case 1u:
      v54 = -1LL;
      *(_OWORD *)v53 = 0LL;
      ProfileUserName = CreateProfileUserName((__int64)v53);
      SetDesktopPattern(ProfileUserName, 0LL);
      if ( v54 != -1 )
      {
        PopAndFreeAlwaysW32ThreadLock((__int64)v53, v32);
      }
      xxxSendNotifyMessage(a1, 0x15u, 0LL, 0LL, 1);
      xxxRealizeDesktop((HWND)a1);
      CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
      xxxSetWindowLong(a1, 0, CurrentProcessId, 0, 0);
      CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
      xxxSetWindowLong(a1, 4, CurrentThreadId, 0, 0);
      return 0LL;
    case 0xFu:
      xxxBeginPaint((unsigned int **)a1, (__int64)v55, v10, v11);
      xxxEndPaint(a1, v55);
      return 0LL;
    case 0x10u:
      return 0LL;
  }
  if ( a2 != 20 )
  {
    switch ( a2 )
    {
      case 0x15u:
        xxxRedrawWindow(a1, 0LL, 0LL, 133LL);
        break;
      case 0x3Au:
        LODWORD(v53[0]) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1458);
        break;
      case 0x46u:
        if ( (*(_DWORD *)(a4 + 32) & 4) == 0 && !*(_QWORD *)(a4 + 8) )
        {
          v15 = W32GetUserSessionState(v9, v8, v10, v11);
          xxxSetThreadDesktop(0LL, *(_QWORD *)(v15 + 20312));
          v20 = W32GetUserSessionState(v17, v16, v18, v19);
          if ( (unsigned int)GreGetSystemPaletteUse(*(_QWORD *)(*(_QWORD *)(v20 + 58104) + 56LL)) != 1 )
          {
            v25 = W32GetUserSessionState(v22, v21, v23, v24);
            GreRealizeDefaultPalette(*(Gre::Base **)(*(_QWORD *)(v25 + 58104) + 56LL));
          }
          if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v22, v21, v23, v24) + 20312) + 48LL) & 1) != 0 )
          {
            xxxSendNotifyMessage((struct tagWND *)0xFFFFFFFFFFFFFFFFLL, 0x311u, *(_QWORD *)a1, 0LL, 1);
            v30 = W32GetUserSessionState(v27, v26, v28, v29);
            *(_DWORD *)(*(_QWORD *)(v30 + 20312) + 48LL) &= ~1u;
          }
        }
        break;
      case 0x51u:
        AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v53, v8, v10, v11);
        for ( i = (struct tagWND *)*((_QWORD *)a1 + 14); i; i = (struct tagWND *)*((_QWORD *)i + 11) )
        {
          SendNotifyMessageAlways(i, 81LL, a3, a4, 1u);
        }
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v53);
        break;
      default:
        goto LABEL_5;
    }
    return 0LL;
  }
  if ( !(unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    xxxInternalPaintDesktop((__int64)a1, a3, 1);
  }
  return 1LL;
}
