/*
 * XREFs of NtUserGetDC
 * Callers:
 *     <none>
 * Callees:
 *     ?CanPerformUIOperation@tagPROCESSINFO@@QEBA_NW4UIOperation@@@Z
 *     ?GrepLockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GrepUnlockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?HasUILimit@tagPROCESSINFO@@QEBA_NK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _GetDC
 *     EnterSharedCrit
 *     Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline
 *     GreCreateRectRgnIndirect
 *     GreSelectVisRgn
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     ValidateHwndEx
 */

__int64 __fastcall NtUserGetDC(__int64 a1, __int64 a2, __int64 a3)
{
  BOOL v4; // esi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagWND *v8; // rdi
  __int64 v9; // r8
  __int64 DC; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 *v13; // rcx
  __int64 v14; // rcx
  struct HOBJ__ *RectRgnIndirect; // rbx
  __int64 v16; // rcx
  __int64 SessionState; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int128 v25; // [rsp+28h] [rbp-30h] BYREF

  v4 = 1;
  v5 = EnterSharedCrit(0LL, 1LL, a3);
  if ( a1 )
  {
    v8 = (struct tagWND *)ValidateHwndEx(a1, 1LL, 0LL);
    if ( !v8 )
    {
      DC = 0LL;
      goto LABEL_21;
    }
  }
  else
  {
    v8 = 0LL;
  }
  if ( (unsigned int)Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !v8 && !tagPROCESSINFO::CanPerformUIOperation(*(_QWORD *)(v5 + 456), 1u) )
    {
      v12 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 24LL)
          ? **(_QWORD **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 24LL)
          : 0LL;
      if ( !ValidateHwndEx(v12, 1LL, 0LL) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1066);
      }
    }
  }
  else if ( tagPROCESSINFO::HasUILimit(*(tagPROCESSINFO **)(v5 + 456), 1) && !v8 )
  {
    v13 = *(__int64 **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 24LL);
    if ( v13 )
    {
      v14 = *v13;
    }
    else
    {
      v14 = 0LL;
    }
    v4 = ValidateHwndEx(v14, 1LL, 0LL) != 0;
  }
  DC = GetDC(v8, v11);
  if ( !v4 )
  {
    v25 = 0LL;
    RectRgnIndirect = GreCreateRectRgnIndirect((int *)&v25);
    SessionState = W32GetSessionState(v16);
    GrepLockVisRgn(*(_ERESOURCE ***)(SessionState + 88), v18, v19);
    GreSelectVisRgn(DC, (HRGN)RectRgnIndirect, 1);
    v21 = W32GetSessionState(v20);
    GrepUnlockVisRgn(*(_ERESOURCE ***)(v21 + 88), v22, v23);
  }
LABEL_21:
  UserSessionSwitchLeaveCritWithNonPaged(v7, v6, v9);
  return DC;
}
