/*
 * XREFs of ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?xxxFreeWindow@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ?HitTestPartUpdate@NotifyShell@@YAXAEBUtagDESKTOP@@PEAUtagWND@@HAEBUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndLastActive@UtagWND@@@tagWND@@PEAU_HEAD@@@Z
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 *     ?UserModeSupportsPartitionedExtraBytes@NonClient@Scrollbar@@YA_NXZ
 *     ?xxxOnTrackingWindowDestroyed@@YAXPEAUtagTHREADINFO@@PEAUtagDESKTOP@@@Z
 *     _GetProp
 *     _guard_dispatch_icall
 *     CleanupShadow
 *     ClearDelegationCapture
 *     DestroyWindowSmIcon
 *     Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline
 *     InternalRemoveProp
 *     IsSysShadow
 *     SetOrClrWF
 *     SfnDWORD
 *     xxxClientFreeWindowClassExtraBytes
 *     xxxDDETrackWindowDying
 *     xxxReleaseCapture
 *     xxxRemoveShadow
 *     xxxSendTransformableMessageTimeout
 *     zzzInputFocusLostWindowEvent
 */

void __fastcall xxxFreeWindow_Phase2(struct tagWND *a1, struct tagTHREADINFO *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int16 v6; // cx
  unsigned __int16 v7; // ax
  __int64 v8; // rdx
  unsigned __int16 v9; // si
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rsi
  ULONG_PTR v15; // rdx
  Scrollbar::NonClient *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  ULONG_PTR v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  struct tagWND **v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rax
  struct tagWND **v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // r9
  __int64 Prop; // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rsi
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // r9
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r9
  void *v62; // rdi
  __int64 v63; // rax
  __int64 v64; // r9
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v66; // [rsp+60h] [rbp-38h] BYREF
  __int64 v67; // [rsp+A0h] [rbp+8h] BYREF

  xxxSendTransformableMessageTimeout(a1, 0x82u, 0, 0, 0LL, 1, 1);
  SetOrClrWF(0, a1, 0x440u, 0);
  v6 = *(_WORD *)(*((_QWORD *)a1 + 5) + 42LL);
  v7 = v6 & 0x2FFF;
  v8 = 666LL;
  v9 = v6 & 0x2FFF;
  if ( (v6 & 0x2FFFu) >= 0x29A && (v6 & 0x4000) == 0 )
  {
    if ( v7 > 0x2A0u )
    {
      if ( v9 > 0x2AAu )
      {
        goto LABEL_14;
      }
    }
    else if ( v7 != 666 )
    {
      UserSessionState = W32GetUserSessionState(672LL, 666LL, v4, v5);
      (*(void (__fastcall **)(struct tagWND *, __int64, _QWORD, _QWORD, _QWORD))(UserSessionState
                                                                               + 8LL * (((_BYTE)v9 + 6) & 0x1F)
                                                                               + 72184))(
        a1,
        112LL,
        0LL,
        0LL,
        0LL);
LABEL_14:
      *(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) |= 0x4000u;
      goto LABEL_15;
    }
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)a2 + 130, 0, 0) & 1) == 0 )
    {
      if ( v9 == 666 )
      {
        v11 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(672LL, 666LL, v4, v5) + 21040) + 7592LL);
      }
      else if ( v9 == 672 )
      {
        v11 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(672LL, 666LL, v4, v5) + 21040) + 7600LL);
      }
      else
      {
        v11 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(672LL, 666LL, v4, v5) + 21040) + 8LL * (v6 & 0x2FFF) - 4608);
      }
      SfnDWORD((__int64 *)a1, 112LL, 0LL, 0LL, 0LL, v11);
    }
    goto LABEL_14;
  }
LABEL_15:
  v12 = 0x8000LL;
  *(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) |= 0x8000u;
  v13 = *((_QWORD *)a1 + 5);
  v14 = *(_QWORD *)(v13 + 296);
  if ( v14 )
  {
    if ( v14 != -1 )
    {
      *(_QWORD *)(v13 + 296) = 0LL;
      v12 = *(unsigned int *)(PsGetCurrentProcess(0x8000LL, v8, v4, v5) + 500);
      if ( (v12 & 0x40000008) == 0 && (_InterlockedCompareExchange((volatile signed __int32 *)a2 + 130, 0, 0) & 1) == 0 )
      {
        xxxClientFreeWindowClassExtraBytes((__int64)a1, v14);
      }
    }
  }
  *(_DWORD *)(*((_QWORD *)a1 + 5) + 200LL) = 0;
  if ( (unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline(v12, v8, v4, v5)
    && Scrollbar::NonClient::UserModeSupportsPartitionedExtraBytes(v16) )
  {
    *(_DWORD *)(*((_QWORD *)a1 + 5) + 336LL) = 0;
  }
  v19 = *((_QWORD *)a1 + 15);
  if ( v19 )
  {
    v15 = v19 + 200;
    if ( *(struct tagWND **)(v19 + 200) == a1 )
    {
      v20 = *(_QWORD *)(v19 + 40);
      if ( *(char *)(v20 + 19) < 0 || *(char *)(v20 + 20) < 0 )
      {
        v19 = 0LL;
      }
      BugCheckParameter3[0] = v15;
      BugCheckParameter3[1] = v19;
      HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
      *(_OWORD *)BugCheckParameter3 = *(_OWORD *)LockPointer(
                                                   &v66,
                                                   *((_QWORD *)a1 + 15) + 200LL,
                                                   *(_QWORD *)(*((_QWORD *)a1 + 15) + 200LL));
      HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
    }
  }
  if ( (**(_DWORD **)(W32GetUserSessionState(v16, v15, v17, v18) + 21040) & 4) != 0
    && a1 == *((struct tagWND **)a2 + 102) )
  {
    HMAssignmentUnlock((__int64)a2 + 816);
  }
  if ( *((struct tagWND **)a2 + 205) == a1 )
  {
    HMAssignmentUnlock((__int64)a2 + 1640);
  }
  if ( *((struct tagWND **)a2 + 214) == a1 )
  {
    HMAssignmentUnlock((__int64)a2 + 1712);
  }
  if ( *((struct tagWND **)a2 + 215) == a1 )
  {
    HMAssignmentUnlock((__int64)a2 + 1720);
  }
  v24 = *((_QWORD *)a2 + 58);
  if ( a1 == *(struct tagWND **)(v24 + 136) )
  {
    tagQ::UnlockFocusWnd(v24);
    if ( *((_QWORD *)a2 + 58) == *(_QWORD *)(W32GetUserSessionState(v26, v25, v27, v28) + 20056) )
    {
      zzzInputFocusLostWindowEvent((__int64 *)a1, 10LL, v22, v23);
    }
  }
  v29 = (struct tagWND **)(*((_QWORD *)a2 + 58) + 152LL);
  if ( a1 == *v29 )
  {
    HMAssignmentUnlock((__int64)v29);
  }
  v30 = *((_QWORD *)a2 + 58);
  if ( a1 == *(struct tagWND **)(v30 + 144) )
  {
    tagQ::SetActiveWindow(v30, 0LL);
  }
  v31 = *((_QWORD *)a2 + 58);
  if ( a1 == *(struct tagWND **)(v31 + 160) )
  {
    ClearDelegationCapture(v31);
  }
  if ( a1 == *(struct tagWND **)(W32GetUserSessionState(v31, v21, v22, v23) + 64616) )
  {
    v36 = W32GetUserSessionState(v33, v32, v34, v35);
    HMAssignmentUnlock(v36 + 64616);
  }
  v37 = (struct tagWND **)*((_QWORD *)a1 + 3);
  if ( v37 && a1 == v37[24] )
  {
    v67 = 0LL;
    NotifyShell::HitTestPartUpdate((NotifyShell *)v37, a1, 0LL, &v67);
    xxxOnTrackingWindowDestroyed(a2, *((struct tagDESKTOP **)a1 + 3));
    HMAssignmentUnlock(*((_QWORD *)a1 + 3) + 192LL);
    *(_DWORD *)(*((_QWORD *)a1 + 3) + 48LL) &= 0xFFFFFC3F;
  }
  if ( a1 == *(struct tagWND **)(*((_QWORD *)a2 + 58) + 128LL) )
  {
    xxxReleaseCapture();
  }
  if ( IsSysShadow((__int64)a1, v32, v34, v35) )
  {
    CleanupShadow((__int64)a1, v38, v39, v40);
  }
  else
  {
    xxxRemoveShadow((__int64)a1, v38, v39, v40);
  }
  DestroyWindowSmIcon(a1);
  *(_QWORD *)(*((_QWORD *)a1 + 5) + 272LL) = 0LL;
  v45 = *((_QWORD *)a1 + 18);
  if ( v45 && *(_QWORD *)(v45 + 24) )
  {
    v46 = W32GetUserSessionState(v42, v41, v43, v44);
    Prop = GetProp((__int64)a1, *(unsigned __int16 *)(v46 + 42520), 1LL, v47);
    v53 = Prop;
    if ( Prop )
    {
      Win32HM_LockIntoThread<0>((__int64)a2, Prop, BugCheckParameter3);
      xxxDDETrackWindowDying(v54, v53);
      Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
    }
    v55 = W32GetUserSessionState(v50, v49, v51, v52);
    v57 = InternalRemoveProp((__int64)a1, *(unsigned __int16 *)(v55 + 42524), 1LL, v56);
    v62 = (void *)v57;
    if ( v57 )
    {
      *(_WORD *)(v57 + 88) = 0;
      if ( !*(_WORD *)(v57 + 90) )
      {
        SeDeleteClientSecurity((PSECURITY_CLIENT_CONTEXT)(v57 + 16));
        Win32FreePool(v62);
      }
    }
    v63 = W32GetUserSessionState(v59, v58, v60, v61);
    InternalRemoveProp((__int64)a1, *(unsigned __int16 *)(v63 + 42546), 1LL, v64);
    DeleteStringPropertyAtoms((__int64)a1);
  }
  if ( (*((_DWORD *)a1 + 96) & 2) != 0 && (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) == 0 )
  {
    PostIAMShellHookMessage(0x12u, *(_QWORD *)a1);
  }
}
