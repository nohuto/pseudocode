/*
 * XREFs of zzzDestroyQueue
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ?IsAnyThreadAttached@tagQ@@QEBA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RemoveThreadFromQSharingLists@tagTHREADINFO@@QEAA_NPEAUtagQ@@@Z
 *     ?UnlockFocusWnd@tagQ@@QEAAPEAUtagWND@@XZ
 *     _guard_dispatch_icall
 *     ApiSetEditionSystemGenerateMove
 *     ApiSetEditionUpdateRawMouseMode
 *     ClearDelegationCapture
 *     FreeMessageList
 *     FreeQueue
 *     HMAssignmentUnlock
 *     IsClearDelegationCaptureSupported
 *     IsFreeMessageListSupported
 *     LockQCursor
 *     RecalculateQueueInfo
 *     SetWakeBit
 *     WPP_RECORDER_AND_TRACE_SF_qqq
 *     xxxWindowEvent
 */

void __fastcall zzzDestroyQueue(__int64 *a1, tagTHREADINFO *this)
{
  int v4; // ebp
  __int64 v5; // rdx
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int (*v11)(void); // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  void (__fastcall *v15)(__int64 *); // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 i; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  void (*v37)(void); // rax
  __int64 v38; // rdx
  __int64 v39; // rbx
  __int64 v40; // r9
  __int64 v41; // r8
  __int64 v42; // r14
  int (*v43)(void); // rax
  __int64 v44; // rax
  int v45; // ecx
  char v46; // r14
  char v47; // r15
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 UserSessionState; // rax
  __int64 v52; // [rsp+20h] [rbp-68h]

  v4 = 0;
  if ( this )
  {
    tagTHREADINFO::RemoveThreadFromQSharingLists(this, (struct tagQ *)a1);
  }
  if ( tagQ::IsAnyThreadAttached((tagQ *)a1) )
  {
    if ( (tagTHREADINFO *)a1[11] == this )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0
        || (v46 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v46 = 0;
      }
      v47 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v46 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        PtiCurrent();
        UserSessionState = W32GetUserSessionState(v49, v48, v50);
        WPP_RECORDER_AND_TRACE_SF_qqq(
          WPP_GLOBAL_Control->Logger,
          v46,
          v47,
          *(void **)(UserSessionState + 70512),
          v52,
          0x13u,
          0x17u,
          (GUID *)&WPP_f11ceb60544e3d6ec1a5767dac95aad4_Traceguids);
      }
      a1[11] = 0LL;
    }
    if ( this && ((tagTHREADINFO *)a1[15] == this || (tagTHREADINFO *)a1[14] == this) )
    {
      v38 = a1[79];
      v39 = 0LL;
      v40 = 0LL;
      v41 = 0LL;
      while ( v38 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v38 + 520), 0, 0) & 1) == 0 )
        {
          v39 = v38;
          if ( (*(_DWORD *)(*((_QWORD *)this + 60) + 8LL) & 6) != 0
            && (*(_DWORD *)(*(_QWORD *)(v38 + 480) + 16LL) & 6) != 0 )
          {
            v40 = v38;
          }
          if ( (*(_DWORD *)(*((_QWORD *)this + 60) + 8LL) & 1) != 0
            && (*(_DWORD *)(*(_QWORD *)(v38 + 480) + 16LL) & 1) != 0 )
          {
            v41 = v38;
          }
          v6 = (WPP_TRACE_CONTROL_BLOCK *)*(unsigned int *)(*((_QWORD *)this + 60) + 16LL);
          if ( ((unsigned __int16)v6 & 0x400) != 0 )
          {
            v6 = (WPP_TRACE_CONTROL_BLOCK *)*(unsigned int *)(*(_QWORD *)(v38 + 480) + 16LL);
            if ( ((unsigned __int16)v6 & 0x400) != 0 )
            {
              v41 = v38;
            }
          }
        }
        v38 = *(_QWORD *)(v38 + 1744);
      }
      v42 = v39;
      if ( v40 )
      {
        v42 = v40;
      }
      if ( v41 )
      {
        v39 = v41;
      }
      v43 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v6) + 48) + 1088LL);
      if ( v43 && v43() >= 0 )
      {
        if ( v42 )
        {
          SetWakeBit(v42, *(_DWORD *)(*((_QWORD *)this + 60) + 8LL) & 6);
        }
        if ( v39 )
        {
          SetWakeBit(v39, *(_DWORD *)(*((_QWORD *)this + 60) + 8LL) & 1);
          SetWakeBit(v39, *(_DWORD *)(*((_QWORD *)this + 60) + 8LL) & 0x400);
        }
      }
      if ( (tagTHREADINFO *)a1[15] == this )
      {
        a1[15] = v39;
      }
      if ( (tagTHREADINFO *)a1[14] == this )
      {
        a1[14] = v42;
        ApiSetEditionUpdateRawMouseMode((__int64)a1);
      }
    }
    RecalculateQueueInfo();
  }
  else
  {
    if ( *(__int64 **)(W32GetUserSessionState(v6, v5, v7) + 20056) == a1 && a1[17] )
    {
      v44 = W32GetUserSessionState(v9, v8, v10);
      v45 = 51;
      if ( !*(_DWORD *)(v44 + 71872) )
      {
        v45 = 49;
      }
      xxxWindowEvent(2147483651LL, a1[17], 0, 6u, v45);
    }
    v11 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9) + 48) + 1120LL);
    if ( v11 )
    {
      if ( v11() >= 0 )
      {
        v15 = *(void (__fastcall **)(__int64 *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v14) + 48) + 1128LL);
        if ( v15 )
        {
          v15(a1);
        }
      }
    }
    tagQ::UnlockFocusWnd((tagQ *)a1, v12, v13);
    for ( i = a1[79]; i; i = *(_QWORD *)(i + 1744) )
    {
      *(_QWORD *)(*(_QWORD *)(i + 480) + 40LL) = 0LL;
    }
    HMAssignmentUnlock(a1 + 18, v16, v17);
    HMAssignmentUnlock(a1 + 19, v19, v20);
    if ( (int)IsClearDelegationCaptureSupported(v21) >= 0 )
    {
      ClearDelegationCapture((__int64)a1);
    }
    HMAssignmentUnlock(a1 + 58, v22, v23);
    LockQCursor((__int64)a1, 0LL);
    if ( (int)IsFreeMessageListSupported(v24) >= 0 )
    {
      FreeMessageList((__int64)(a1 + 5));
    }
    if ( *(__int64 **)(W32GetUserSessionState(v26, v25, v27) + 20056) == a1 )
    {
      v29 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v29) + 48);
      v37 = *(void (**)(void))(v29 + 1152);
      if ( v37 )
      {
        v37();
      }
    }
    if ( *(__int64 **)(W32GetUserSessionState(v29, v28, v30) + 20064) == a1 )
    {
      *(_QWORD *)(W32GetUserSessionState(v32, v31, v33) + 20064) = 0LL;
    }
    if ( *(__int64 **)(W32GetUserSessionState(v32, v31, v33) + 20344) == a1 )
    {
      v4 = 1;
      *(_QWORD *)(W32GetUserSessionState(v35, v34, v36) + 20344) = 0LL;
    }
    if ( *((_DWORD *)a1 + 140) )
    {
      *((_DWORD *)a1 + 139) |= 0x4000000u;
    }
    else
    {
      FreeQueue((char *)a1, v34, v36);
    }
    if ( v4 )
    {
      ApiSetEditionSystemGenerateMove(2LL);
    }
  }
}
