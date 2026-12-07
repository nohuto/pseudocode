/*
 * XREFs of ?xxxUserProcessInitCallout@@YAJPEAU_W32PROCESS@@PEAU_WIN32_PROCESS_CALLOUT_PARAMETERS@@@Z
 * Callers:
 *     xxxUserProcessCallout
 * Callees:
 *     ?HandleConvertToGui@Win32JobObject@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?UserProcessImmersiveType@@YAJPEAU_WIN32_PROCESS_CALLOUT_PARAMETERS@@PEAXPEAW4_PROCESS_IMMERSIVE_TYPE@@PEAKPEAU_PS_PKG_CLAIM@@@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroyProcessInfo
 *     DestroySharedUserCritDeferredUnlockList
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxInitProcessInfo
 */

__int64 __fastcall xxxUserProcessInitCallout(struct _W32PROCESS *this, PEPROCESS *a2)
{
  char v4; // di
  PACCESS_TOKEN v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  int inited; // ebx
  _QWORD *UserSessionState; // rbx
  __int64 v11; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  struct tagPROCESSINFO *v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  __int64 v19; // r8
  char v20; // si
  __int64 v21; // rax
  PVOID v22; // [rsp+70h] [rbp+8h] BYREF
  int v23; // [rsp+80h] [rbp+18h] BYREF
  struct _PS_PKG_CLAIM v24; // [rsp+88h] [rbp+20h] BYREF

  v23 = 0;
  LODWORD(v22) = 0;
  v24 = 0LL;
  v4 = 1;
  if ( *((_BYTE *)this + 1192) == 1 )
  {
    return 1073741851LL;
  }
  v6 = PsReferencePrimaryToken(a2[2]);
  if ( !v6 )
  {
    return 3221225596LL;
  }
  inited = UserProcessImmersiveType(
             (struct _WIN32_PROCESS_CALLOUT_PARAMETERS *)a2,
             v6,
             (enum _PROCESS_IMMERSIVE_TYPE *)&v23,
             &v22,
             &v24);
  if ( inited >= 0 )
  {
    UserSessionState = (_QWORD *)W32GetUserSessionState(v8, v7);
    v11 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            UserSessionState,
            1,
            0,
            (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    UserSessionState[2] = v11;
    if ( v11 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v11 + 520), 0, 0) & 0x1000000) != 0
        && *(char *)(v11 + 1360) >= 0 )
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v11);
        if ( CurrentProcessWin32Process )
        {
          if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1192) == 1 )
          {
            DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v13, v14);
            DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
            DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
          }
        }
      }
    }
    inited = xxxInitProcessInfo((_LUID *)this, v6, v23, (int)v22, &v24);
    PsDereferencePrimaryToken(v6);
    if ( inited >= 0 )
    {
      Win32JobObject::HandleConvertToGui(this, v15);
    }
    else if ( (unsigned int)DestroyProcessInfo(this, (__int64)v15, v16) )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v4 = 0;
      }
      v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v4,
          v20,
          *(void **)(v21 + 70512),
          2u,
          0xEu,
          0x21u,
          (GUID *)&WPP_db5db45898b3313297879f615892ed14_Traceguids);
      }
    }
    UserSessionSwitchLeaveCritWithNonPaged((__int64)v18, v17, v19);
  }
  else
  {
    PsDereferencePrimaryToken(v6);
  }
  return (unsigned int)inited;
}
