/*
 * XREFs of ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 * Callers:
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 *     xxxHardErrorControl
 *     xxxSetThreadDesktop
 *     xxxSwitchDesktop
 * Callees:
 *     ?CancelInputState@@YAXPEAUtagTHREADINFO@@K@Z
 *     ?CheckTransferState@tagQ@@AEAAKPEAUtagTHREADINFO@@PEQ1@PEAUtagWND@@_N@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RedistributeInput@@YAXPEAUtagQMSG@@PEAUtagQ@@PEAUtagTHREADINFO@@@Z
 *     ClearDelegationCapture
 *     EditionUpdateRawMouseMode
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     IsInsideMenuLoop
 *     LockCaptureWindow
 *     LockQCursor
 *     UnlockCaptureWindow
 *     WPP_RECORDER_AND_TRACE_SF_qqq
 */

void __fastcall tagQ::zzzAttachToQueue(tagQ *this, struct tagTHREADINFO *a2, struct tagQ *a3, __int64 a4)
{
  char v5; // bl
  int v8; // eax
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // r9
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // edx
  int v24; // eax
  __int64 v25; // rdx
  WPP_TRACE_CONTROL_BLOCK *v26; // rcx
  char *v27; // r8
  __int64 v28; // r9
  __int64 v29; // rcx
  __int64 v30; // rax
  char v31; // r15
  char v32; // r12
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 UserSessionState; // rax
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rax
  __int64 v42; // rbx
  struct tagQMSG *v43; // rcx
  __int64 v44; // [rsp+28h] [rbp-70h]
  _QWORD v45[2]; // [rsp+60h] [rbp-38h] BYREF

  v5 = a4;
  v8 = tagQ::CheckTransferState((__int64)this, (__int64)a2, 144LL, a4) - 1;
  if ( v8 )
  {
    if ( v8 == 1 )
    {
      tagQ::SetActiveWindow((__int64)this, *(_QWORD *)(*((_QWORD *)a2 + 58) + 144LL));
      tagQ::SetActiveWindow(*((_QWORD *)a2 + 58), 0LL);
      v10 = *((_QWORD *)a2 + 58);
      v11 = *(_QWORD *)(v10 + 464);
      if ( v11 )
      {
        if ( *(struct tagTHREADINFO **)(v11 + 16) == a2 && !*((_QWORD *)this + 58) )
        {
          *((_OWORD *)this + 29) = *(_OWORD *)(v10 + 464);
          *((_OWORD *)this + 30) = *(_OWORD *)(v10 + 480);
          *((_OWORD *)this + 31) = *(_OWORD *)(v10 + 496);
          *((_OWORD *)this + 32) = *(_OWORD *)(v10 + 512);
          *((_OWORD *)this + 33) = *(_OWORD *)(v10 + 528);
          *(_QWORD *)(*((_QWORD *)a2 + 58) + 464LL) = 0LL;
        }
      }
    }
  }
  else
  {
    CancelInputState(a2, 0);
  }
  LOBYTE(v9) = v5;
  v12 = tagQ::CheckTransferState((__int64)this, (__int64)a2, 136LL, v9) - 1;
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      tagQ::LockFocusWnd((__int64)this, *(_QWORD *)(*((_QWORD *)a2 + 58) + 136LL), 0LL);
      tagQ::UnlockFocusWnd(*((_QWORD *)a2 + 58));
    }
  }
  else
  {
    CancelInputState(a2, 1);
  }
  ClearDelegationCapture(*((_QWORD *)a2 + 58));
  ClearDelegationCapture((__int64)this);
  LOBYTE(v13) = v5;
  v14 = tagQ::CheckTransferState((__int64)this, (__int64)a2, 128LL, v13) - 1;
  if ( v14 )
  {
    if ( v14 == 1 )
    {
      LockCaptureWindow(this, *(struct tagWND **)(*((_QWORD *)a2 + 58) + 128LL), v15, v16);
      UnlockCaptureWindow(*((_QWORD *)a2 + 58), v17, v18, v19);
      EditionUpdateRawMouseMode((__int64)this, v20, v21, v22);
      v23 = *((_DWORD *)this + 139);
      *((_DWORD *)this + 43) = *(_DWORD *)(*((_QWORD *)a2 + 58) + 172LL);
      *((_DWORD *)this + 139) = v23 ^ (*(_DWORD *)(*((_QWORD *)a2 + 58) + 556LL) ^ v23) & 0x100000;
    }
  }
  else
  {
    CancelInputState(a2, 2);
  }
  LOBYTE(v16) = v5;
  v24 = tagQ::CheckTransferState((__int64)this, (__int64)a2, 152LL, v16) - 1;
  if ( v24 )
  {
    if ( v24 != 1 )
    {
      goto LABEL_25;
    }
    v45[0] = (char *)this + 152;
    v26 = *(WPP_TRACE_CONTROL_BLOCK **)(*((_QWORD *)a2 + 58) + 152LL);
    goto LABEL_24;
  }
  v25 = *((_QWORD *)this + 18);
  if ( v25 )
  {
    v27 = (char *)this + 152;
    if ( *((_QWORD *)this + 19) )
    {
      v26 = *(WPP_TRACE_CONTROL_BLOCK **)(*((_QWORD *)a2 + 58) + 152LL);
      if ( v26 )
      {
        if ( *(WPP_TRACE_CONTROL_BLOCK **)(v25 + 88) == v26 )
        {
          v45[0] = (char *)this + 152;
LABEL_24:
          v45[1] = v26;
          HMAssignmentLock((__int64)v45, 0LL);
          HMAssignmentUnlock(*((_QWORD *)a2 + 58) + 152LL);
        }
      }
    }
  }
LABEL_25:
  if ( a2 == *(struct tagTHREADINFO **)(*((_QWORD *)a2 + 58) + 88LL) )
  {
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      v29 = *((_QWORD *)a2 + 58);
      if ( (*(_DWORD *)(v29 + 556) & 0x20) != 0 )
      {
        UIPrivilegeIsolation::SourceSecurityIdentityStorage::EnsureValid(v29 + 336);
        v30 = *((_QWORD *)a2 + 58);
        *(_OWORD *)((char *)this + 264) = *(_OWORD *)(v30 + 264);
        *(_OWORD *)((char *)this + 280) = *(_OWORD *)(v30 + 280);
        *(_OWORD *)((char *)this + 296) = *(_OWORD *)(v30 + 296);
        *(_OWORD *)((char *)this + 312) = *(_OWORD *)(v30 + 312);
        *(_OWORD *)((char *)this + 328) = *(_OWORD *)(v30 + 328);
        *(_OWORD *)((char *)this + 344) = *(_OWORD *)(v30 + 344);
        *((_QWORD *)this + 45) = *(_QWORD *)(v30 + 360);
      }
    }
    *((_DWORD *)this + 139) ^= (*(_DWORD *)(*((_QWORD *)a2 + 58) + 556LL) ^ *((_DWORD *)this + 139)) & 0xFFEFFFFF;
    if ( !(unsigned int)IsInsideMenuLoop((__int64)a2) )
    {
      v25 = (unsigned int)v25 & 0xFFFFFFBF;
      *((_DWORD *)this + 139) = v25;
    }
    v26 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || (v31 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v31 = 0;
    }
    v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v31 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      PtiCurrent();
      UserSessionState = W32GetUserSessionState(v34, v33, v35, v36);
      WPP_RECORDER_AND_TRACE_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        v31,
        v32,
        *(void **)(UserSessionState + 70528),
        4u,
        v44,
        0x2Cu,
        (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
    }
    *(_QWORD *)(*((_QWORD *)a2 + 58) + 88LL) = 0LL;
  }
  v38 = *(_QWORD *)(W32GetUserSessionState(v26, v25, v27, v28) + 37424);
  if ( v38 && a2 == *(struct tagTHREADINFO **)(v38 + 16) )
  {
    LockQCursor(this, *(struct tagCURSOR **)(*((_QWORD *)a2 + 58) + 544LL), v39, v40);
  }
  *((_DWORD *)this + 138) += *((_DWORD *)a2 + 196);
  *((_QWORD *)this + 14) = a2;
  *((_QWORD *)this + 15) = a2;
  tagQ::RecalcUIPI((__int64)this, (__int64)a2, 1LL);
  v41 = tagTHREADINFO::AssignQueue((__int64)a2, (__int64)this);
  v42 = v41;
  if ( (struct tagQ *)v41 != a3 )
  {
    v43 = *(struct tagQMSG **)(v41 + 40);
    *(_QWORD *)(v41 + 40) = 0LL;
    *(_QWORD *)(v41 + 48) = 0LL;
    *(_QWORD *)(v41 + 72) = 0LL;
    *(_DWORD *)(v41 + 56) = 0;
    RedistributeInput(v43, (struct tagQ *)v41, 0LL);
    zzzDestroyQueue(v42, (__int64)a2);
  }
}
