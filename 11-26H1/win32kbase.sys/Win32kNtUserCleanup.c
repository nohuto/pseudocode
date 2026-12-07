/*
 * XREFs of ?Win32kNtUserCleanup@@YAHXZ
 * Callers:
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     ??9?$SGCRITTYPEgpresUser@PEAU_FAST_ERESOURCE@@@@QEBAH$$T@Z
 *     ?CLEANUP_CRIT_RESOURCE@@YAXAEAPEAU_FAST_ERESOURCE@@@Z
 *     ?Win32kNtUserCleanupInternal@@YAXXZ
 *     _guard_dispatch_icall
 *     CleanupLogonProcess
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     Feature_WebThreatDefenseToggle__private_IsEnabledPreCheck
 *     ImSessionStop
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall Win32kNtUserCleanup(__int64 a1, __int64 a2)
{
  char v2; // bl
  char v3; // di
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  void (*v15)(void); // rax
  _QWORD *v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  struct _FAST_ERESOURCE **v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  void (*v30)(void); // rax
  __int64 v31; // rdx
  void *v32; // rcx
  __int64 v33; // rcx
  int (*v34)(void); // rax
  __int64 v35; // rcx
  void (*v36)(void); // rax

  v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v3 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      v3,
      *(void **)(UserSessionState + 70512),
      4u,
      0xEu,
      0xAu,
      &WPP_127e1120706f33acb899680eeb1c0856_Traceguids);
  }
  Feature_WebThreatDefenseToggle__private_IsEnabledPreCheck();
  if ( *(_DWORD *)(W32GetUserSessionState(v6, v5) + 43720) )
  {
    ImSessionStop();
    *(_DWORD *)(W32GetUserSessionState(v10, v9) + 43720) = 0;
  }
  if ( SGCRITTYPEgpresUser<_FAST_ERESOURCE *>::operator!=(v8, v7) )
  {
    v14 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v12) + 48);
    v15 = *(void (**)(void))(v14 + 200);
    if ( v15 )
    {
      v15();
    }
    v16 = (_QWORD *)W32GetUserSessionState(v14, v13);
    v17 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            v16,
            1,
            0,
            (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    v16[2] = v17;
    if ( v17 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v17) )
    {
      DestroySharedUserCritDeferredUnlockList((__int64)(v16 + 2607), v18, v20);
      DestroyDeferredUnlockObjectAssignmentList(v16 + 2614);
      DestroyDeferredUnlockObjectAssignmentList(v16 + 2612);
    }
    Win32kNtUserCleanupInternal(v19, v18);
    UserSessionSwitchLeaveCritWithNonPaged(v22, v21, v23);
    v26 = (struct _FAST_ERESOURCE **)W32GetUserSessionState(v25, v24);
    CLEANUP_CRIT_RESOURCE(v26);
  }
  else
  {
    Win32kNtUserCleanupInternal(v12, v11);
  }
  v29 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v27) + 48);
  if ( *(_QWORD *)v29 )
  {
    if ( (*(int (**)(void))v29)() >= 0 )
    {
      v29 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v29) + 48);
      v30 = *(void (**)(void))(v29 + 8);
      if ( v30 )
      {
        v30();
      }
    }
  }
  v32 = *(void **)(W32GetUserSessionState(v29, v28) + 64728);
  if ( v32 )
  {
    ZwClose(v32);
  }
  CleanupLogonProcess(1LL, v31);
  v34 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v33) + 48) + 32LL);
  if ( v34 )
  {
    if ( v34() >= 0 )
    {
      v36 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v35) + 48) + 40LL);
      if ( v36 )
      {
        v36();
      }
    }
  }
  return 1LL;
}
