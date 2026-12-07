/*
 * XREFs of ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 * Callers:
 *     ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?GetTopLevelHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?GetTopLevelHostForComponent@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?GetWindowCloakStateComponentUIAware@@YA?AW4CloakState@@PEBUtagWND@@@Z
 *     ?IsComponentThreadOf@CoreWindowProp@@SAHPEBUtagTHREADINFO@@PEBUtagWND@@@Z
 *     ?IsCompositeAppOrSelfDisabled@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsCompositionInputWindowForHitTest@@YA_NPEAUtagWND@@@Z
 *     ?IsHostThreadOf@CoreWindowProp@@SAHPEBUtagTHREADINFO@@PEBUtagWND@@@Z
 *     ?IsPartOfCompositeApplication@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsWindowShellCloakedComponentUIAware@@YA_NPEBUtagWND@@_N@Z
 *     ?SetCompositionInputWindowUIOwner@@YA_NPEAUtagWND@@0@Z
 *     ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::xxxSendNCActivateMessage
 *     NtUserSetWindowCompositionAttribute
 *     ValidateHwndIAMComponetUIAware
 *     xxxCreateWindowEx
 *     xxxRealDefWindowProc
 *     xxxSetWindowData
 *     xxxSetWindowPos
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

__int64 __fastcall CoreWindowProp::IsComponent(const struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  __int64 v7; // rdi
  __int64 v8; // rbp
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // rcx
  tagObjLock **v21; // rdi
  int v22; // esi
  __int64 Prop; // rbx
  __int128 v24; // [rsp+30h] [rbp-28h] BYREF
  char v25; // [rsp+40h] [rbp-18h]
  char v26; // [rsp+48h] [rbp-10h]

  if ( !a1 || (*((_DWORD *)a1 + 95) & 0x1000) == 0 )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  v7 = *((_QWORD *)a1 + 18);
  v8 = *(unsigned __int16 *)(UserSessionState + 43426);
  v25 = 0;
  W32GetUserSessionState(v10, v9, v11, v12);
  v24 = 0LL;
  v26 = 0;
  if ( (unsigned int)GET_USERCRIT_DISPOSITION(v14, v13) == 1 )
  {
    v26 = 1;
    v19 = W32GetUserSessionState(v16, v15, v17, v18);
    v20 = 0LL;
    if ( v7 != v19 + 43624 )
    {
      v20 = v7;
    }
    *(_QWORD *)&v24 = v20;
    v21 = (tagObjLock **)&v24;
    v22 = 0;
    do
    {
      if ( *v21 )
      {
        tagObjLock::LockExclusive(*v21);
      }
      ++v22;
      ++v21;
    }
    while ( !v22 );
    v25 = 1;
  }
  Prop = RealGetProp(*((_QWORD *)a1 + 18), v8, 1LL);
  if ( v25 && v26 )
  {
    if ( (_QWORD)v24 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v24);
    }
    v25 = 0;
  }
  if ( Prop )
  {
    return *(unsigned int *)(Prop + 28);
  }
  else
  {
    return 0LL;
  }
}
