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
  __int64 v12; // rax
  __int64 v13; // rsi
  ULONG_PTR v14; // rdx
  Scrollbar::NonClient *v15; // rcx
  ULONG_PTR v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  struct tagWND **v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  struct tagWND **v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 Prop; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rsi
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  void *v43; // rdi
  __int64 v44; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v46; // [rsp+60h] [rbp-38h] BYREF
  __int64 v47; // [rsp+A0h] [rbp+8h] BYREF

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
      UserSessionState = W32GetUserSessionState(672LL, 666LL);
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
        v11 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(672LL, 666LL) + 21040) + 7592LL);
      }
      else if ( v9 == 672 )
      {
        v11 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(672LL, 666LL) + 21040) + 7600LL);
      }
      else
      {
        v11 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(672LL, 666LL) + 21040) + 8LL * (v6 & 0x2FFF) - 4608);
      }
      SfnDWORD((__int64 *)a1, 112LL, 0LL, 0LL, 0LL, v11);
    }
    goto LABEL_14;
  }
LABEL_15:
  *(_WORD *)(*((_QWORD *)a1 + 5) + 42LL) |= 0x8000u;
  v12 = *((_QWORD *)a1 + 5);
  v13 = *(_QWORD *)(v12 + 296);
  if ( v13 )
  {
    if ( v13 != -1 )
    {
      *(_QWORD *)(v12 + 296) = 0LL;
      if ( (*(_DWORD *)(PsGetCurrentProcess(0x8000LL, v8, v4, v5) + 500) & 0x40000008) == 0
        && (_InterlockedCompareExchange((volatile signed __int32 *)a2 + 130, 0, 0) & 1) == 0 )
      {
        xxxClientFreeWindowClassExtraBytes((__int64)a1, v13);
      }
    }
  }
  *(_DWORD *)(*((_QWORD *)a1 + 5) + 200LL) = 0;
  if ( (unsigned int)Feature_UserModeNonClientScrollBars2__private_IsEnabledDeviceUsageNoInline()
    && Scrollbar::NonClient::UserModeSupportsPartitionedExtraBytes(v15) )
  {
    *(_DWORD *)(*((_QWORD *)a1 + 5) + 336LL) = 0;
  }
  v16 = *((_QWORD *)a1 + 15);
  if ( v16 )
  {
    v14 = v16 + 200;
    if ( *(struct tagWND **)(v16 + 200) == a1 )
    {
      v17 = *(_QWORD *)(v16 + 40);
      if ( *(char *)(v17 + 19) < 0 || *(char *)(v17 + 20) < 0 )
      {
        v16 = 0LL;
      }
      BugCheckParameter3[0] = v14;
      BugCheckParameter3[1] = v16;
      HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
      *(_OWORD *)BugCheckParameter3 = *(_OWORD *)LockPointer(
                                                   &v46,
                                                   *((_QWORD *)a1 + 15) + 200LL,
                                                   *(_QWORD *)(*((_QWORD *)a1 + 15) + 200LL));
      HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
    }
  }
  if ( (**(_DWORD **)(W32GetUserSessionState(v15, v14) + 21040) & 4) != 0 && a1 == *((struct tagWND **)a2 + 102) )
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
  v19 = *((_QWORD *)a2 + 58);
  if ( a1 == *(struct tagWND **)(v19 + 136) )
  {
    tagQ::UnlockFocusWnd(v19);
    if ( *((_QWORD *)a2 + 58) == *(_QWORD *)(W32GetUserSessionState(v21, v20) + 20056) )
    {
      zzzInputFocusLostWindowEvent((__int64 *)a1, 10LL);
    }
  }
  v22 = (struct tagWND **)(*((_QWORD *)a2 + 58) + 152LL);
  if ( a1 == *v22 )
  {
    HMAssignmentUnlock((__int64)v22);
  }
  v23 = *((_QWORD *)a2 + 58);
  if ( a1 == *(struct tagWND **)(v23 + 144) )
  {
    tagQ::SetActiveWindow(v23, 0LL);
  }
  v24 = *((_QWORD *)a2 + 58);
  if ( a1 == *(struct tagWND **)(v24 + 160) )
  {
    ClearDelegationCapture(v24);
  }
  if ( a1 == *(struct tagWND **)(W32GetUserSessionState(v24, v18) + 64616) )
  {
    v27 = W32GetUserSessionState(v26, v25);
    HMAssignmentUnlock(v27 + 64616);
  }
  v28 = (struct tagWND **)*((_QWORD *)a1 + 3);
  if ( v28 && a1 == v28[24] )
  {
    v47 = 0LL;
    NotifyShell::HitTestPartUpdate((NotifyShell *)v28, a1, 0LL, &v47);
    xxxOnTrackingWindowDestroyed(a2, *((struct tagDESKTOP **)a1 + 3));
    HMAssignmentUnlock(*((_QWORD *)a1 + 3) + 192LL);
    *(_DWORD *)(*((_QWORD *)a1 + 3) + 48LL) &= 0xFFFFFC3F;
  }
  if ( a1 == *(struct tagWND **)(*((_QWORD *)a2 + 58) + 128LL) )
  {
    xxxReleaseCapture();
  }
  if ( IsSysShadow((__int64)a1, v25) )
  {
    CleanupShadow((__int64)a1, v29);
  }
  else
  {
    xxxRemoveShadow((__int64)a1, v29);
  }
  DestroyWindowSmIcon(a1);
  *(_QWORD *)(*((_QWORD *)a1 + 5) + 272LL) = 0LL;
  v32 = *((_QWORD *)a1 + 18);
  if ( v32 && *(_QWORD *)(v32 + 24) )
  {
    v33 = W32GetUserSessionState(v31, v30);
    Prop = GetProp((__int64)a1, *(unsigned __int16 *)(v33 + 42520), 1u);
    v37 = Prop;
    if ( Prop )
    {
      Win32HM_LockIntoThread<0>((__int64)a2, Prop, BugCheckParameter3);
      xxxDDETrackWindowDying(v38, v37);
      Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
    }
    v39 = W32GetUserSessionState(v36, v35);
    v40 = InternalRemoveProp((__int64)a1, *(unsigned __int16 *)(v39 + 42524), 1u);
    v43 = (void *)v40;
    if ( v40 )
    {
      *(_WORD *)(v40 + 88) = 0;
      if ( !*(_WORD *)(v40 + 90) )
      {
        SeDeleteClientSecurity((PSECURITY_CLIENT_CONTEXT)(v40 + 16));
        Win32FreePool(v43);
      }
    }
    v44 = W32GetUserSessionState(v42, v41);
    InternalRemoveProp((__int64)a1, *(unsigned __int16 *)(v44 + 42546), 1u);
    DeleteStringPropertyAtoms((__int64)a1);
  }
  if ( (*((_DWORD *)a1 + 96) & 2) != 0 && (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) == 0 )
  {
    PostIAMShellHookMessage(0x12u, *(_QWORD *)a1);
  }
}
