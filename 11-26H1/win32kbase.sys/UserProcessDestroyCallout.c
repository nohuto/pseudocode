/*
 * XREFs of ?UserProcessDestroyCallout@@YAXPEAU_W32PROCESS@@@Z
 * Callers:
 *     xxxUserProcessCallout
 * Callees:
 *     ?CloseCoreMsgPort@InputExtensibilityCallout@@QEAAXXZ
 *     ?GrepLockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GrepUnlockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?RemoveInjectionDevicesForSessionUninitialize@CBaseInput@@SAXXZ
 *     _guard_dispatch_icall
 *     DestroyCacheDC
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroyProcessInfo
 *     DestroySharedUserCritDeferredUnlockList
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall UserProcessDestroyCallout(struct _W32PROCESS *this, __int64 a2)
{
  _QWORD *UserSessionState; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 CurrentThreadWin32Thread; // rsi
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  char v18; // bp
  char v19; // bl
  char v20; // di
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  unsigned __int64 v30; // rcx
  unsigned int v31; // edi
  unsigned __int64 i; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdi
  __int64 v36; // rcx
  __int64 SessionState; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  _QWORD **v40; // rdi
  _QWORD *v41; // rcx
  _QWORD *v42; // rbx
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // rcx
  int (*v47)(void); // rax
  void (__fastcall *v48)(__int64); // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rax

  UserSessionState = (_QWORD *)W32GetUserSessionState(this, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         UserSessionState,
         1,
         0,
         (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  UserSessionState[2] = v4;
  v6 = v4;
  if ( v4 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 520), 0, 0) & 0x1000000) != 0
      && *(char *)(v4 + 1360) >= 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1192) == 1 )
        {
          DestroySharedUserCritDeferredUnlockList((__int64)(UserSessionState + 2607), v6, v8);
          DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2614);
          DestroyDeferredUnlockObjectAssignmentList(UserSessionState + 2612);
        }
      }
    }
  }
  if ( !*(_QWORD *)W32GetUserSessionState(v5, v6)
    || (v12 = *(unsigned int *)(PsGetCurrentThreadWin32Thread(v10, v9) + 24), (v12 & 0xC) == 0) )
  {
    KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v12, v11);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v16 = *(_QWORD *)(W32GetUserGdiSessionState(v14) + 40);
  if ( *(_QWORD *)this == v16 )
  {
    v18 = 1;
    if ( *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v16, v15) + 37544) + 384LL) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v19 = 0;
      }
      v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          v20,
          *(void **)(v21 + 70512),
          3u,
          0xEu,
          0x20u,
          (GUID *)&WPP_db5db45898b3313297879f615892ed14_Traceguids);
      }
    }
  }
  else
  {
    v18 = 0;
  }
  if ( (unsigned int)DestroyProcessInfo(this, v15, v17) )
  {
    v25 = W32GetUserSessionState(v23, v22);
    v28 = W32GetUserSessionState(v27, v26);
    v30 = *(_QWORD *)(v25 + 21056);
    v31 = *(_DWORD *)(v28 + 20984);
    for ( i = v30 + 32LL * v31; i > v30 && !*(_BYTE *)(i + 24); i -= 32LL )
    {
      --v31;
    }
    *(_DWORD *)(W32GetUserSessionState(v30, v29) + 20984) = v31;
    v35 = *(_QWORD *)(W32GetUserSessionState(v34, v33) + 58104);
    SessionState = W32GetSessionState(v36);
    GrepLockVisRgn(*(_ERESOURCE ***)(SessionState + 88), v38, v39);
    v40 = (_QWORD **)(v35 + 24);
    v41 = *v40;
    if ( *v40 != v40 )
    {
      do
      {
        v42 = (_QWORD *)*v41;
        if ( (v41[6] & 0x400000) != 0 )
        {
          DestroyCacheDC(v41, v41[2]);
        }
        v41 = v42;
      }
      while ( v42 != v40 );
    }
    v43 = W32GetSessionState(v41);
    GrepUnlockVisRgn(*(_ERESOURCE ***)(v43 + 88), v44, v45);
    v23 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v46) + 48);
    v47 = *(int (**)(void))(v23 + 6136);
    if ( v47 )
    {
      if ( v47() >= 0 )
      {
        v22 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v23) + 48);
        v48 = *(void (__fastcall **)(__int64))(v22 + 6144);
        if ( v48 )
        {
          v48(1LL);
        }
      }
    }
    if ( v18 )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v23, v22) + 17416) )
      {
        v51 = W32GetUserSessionState(v50, v49);
        InputExtensibilityCallout::CloseCoreMsgPort(*(InputExtensibilityCallout **)(v51 + 17416));
      }
      CBaseInput::RemoveInjectionDevicesForSessionUninitialize(v50, v49);
    }
  }
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
  UserSessionSwitchLeaveCritWithNonPaged(v23, v22, v24);
}
