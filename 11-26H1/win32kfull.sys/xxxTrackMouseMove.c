/*
 * XREFs of xxxTrackMouseMove
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?GetCompositionInputWindowUIOwner@@YAPEAUtagWND@@PEBU1@@Z
 *     ?HitTestPartUpdate@NotifyShell@@YAXAEBUtagDESKTOP@@PEAUtagWND@@HAEBUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?IsIndependentInputWindow@@YAHPEBUtagWND@@@Z
 *     ?IsTooltipHittest@@YA_NPEAUtagWND@@I@Z
 *     ?ManualLock@?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAAXPEAUtagDESKTOP@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PostEventMessageWindow@@YA_NPEAUtagWND@@K_K_J@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCreateTooltip@@YAXPEAUtagDESKTOP@@PEAUtagWND@@H@Z
 *     ?xxxTooltipCallback@@YAXW4tagTOOLTIPID@@PEAUHFONT__@@PEAUHWND__@@@Z
 *     _SetSystemTimer
 *     Feature_DisableCloseButtonHaptics__private_IsEnabledDeviceUsageNoInline
 *     Feature_HapticsCloseButtonSourceCheck__private_IsEnabledDeviceUsageNoInline
 *     FindTimer
 *     GetActiveTrackPwnd
 *     PopAndFreeW32ThreadLock
 *     SetRITTimer
 *     xxxCancelMouseMoveTracking
 *     xxxHotTrack
 */

__int64 __fastcall xxxTrackMouseMove(struct tagDESKTOP *a1, struct tagWND *a2, int a3, __int64 a4)
{
  unsigned int v5; // esi
  int v7; // r14d
  ULONG_PTR v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  const struct tagWND *v11; // rcx
  struct tagDESKTOP *CompositionInputWindowUIOwner; // rax
  __int64 v13; // r15
  __int64 v14; // r13
  struct tagTHREADINFO *v15; // r15
  struct tagTHREADINFO *v16; // rax
  struct tagQ *v17; // rdx
  unsigned int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 UserSessionState; // rax
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // rdx
  int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // rdx
  struct tagWND *ActiveTrackPwnd; // rdi
  unsigned int *v32; // rax
  struct tagTHREADINFO *v33; // rax
  __int64 result; // rax
  __int64 v35; // rdx
  ULONG_PTR v36; // [rsp+48h] [rbp-19h] BYREF
  struct tagDESKTOP *v37; // [rsp+50h] [rbp-11h]
  ULONG_PTR BugCheckParameter3[4]; // [rsp+58h] [rbp-9h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+78h] [rbp+17h] BYREF
  __int64 v40; // [rsp+88h] [rbp+27h]

  v40 = -1LL;
  BugCheckParameter3[2] = 0LL;
  v5 = (unsigned int)a2;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  v7 = 0;
  v8 = *((_QWORD *)PtiCurrent() + 61);
  Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&v36, (__int64)a1);
  if ( a3 == 512 && (*(_DWORD *)(W32GetUserSessionState(v10, v9) + 68148) & 1) != 0 )
  {
    if ( (unsigned int)IsIndependentInputWindow(a1) )
    {
      CompositionInputWindowUIOwner = GetCompositionInputWindowUIOwner(v11);
      if ( CompositionInputWindowUIOwner )
      {
        v13 = (__int64)v37;
        v37 = CompositionInputWindowUIOwner;
        a1 = CompositionInputWindowUIOwner;
        HMLockObject((__int64)CompositionInputWindowUIOwner);
        if ( v13 )
        {
          HMUnlockObject(v13);
        }
      }
    }
  }
  v14 = *(_QWORD *)(v8 + 192);
  if ( (*(_DWORD *)(v8 + 48) & 0x3C0) != 0 && v14 )
  {
    v15 = *(struct tagTHREADINFO **)(v14 + 16);
    v16 = PtiCurrent();
    v17 = (struct tagQ *)*((_QWORD *)v15 + 58);
    if ( *((struct tagQ **)v16 + 58) == v17 )
    {
      v7 = 512;
      if ( v15 != PtiCurrent() && (*(_DWORD *)(v8 + 48) & 0x100) != 0 )
      {
        PostEventMessageWindow(*(struct tagTHREADINFO ***)(v8 + 192), 0x1Au, *(int *)(v8 + 200), 1LL);
        *(_DWORD *)(v8 + 48) &= ~0x100u;
      }
    }
    else
    {
      v18 = *(_DWORD *)(v8 + 48);
      if ( (v18 & 0x200) != 0 )
      {
        PostEventMessageEx(v15, v17, 0xBu, *(struct tagWND **)(v8 + 192), v18, *(int *)(v8 + 200), 512LL, 0LL);
        *(_DWORD *)(v8 + 48) &= ~0x200u;
      }
    }
    if ( v5 == 1 || a3 != 512 )
    {
      v7 |= 0x100u;
    }
    if ( (struct tagDESKTOP *)v14 != a1 || (v5 == 1) != (*(_DWORD *)(v8 + 200) == 1) )
    {
      v7 |= 0xC0u;
    }
    Win32RawLockedNtObject<tagDESKTOP>::ManualLock(BugCheckParameter2, v8);
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, *(_QWORD *)(v8 + 192));
    xxxCancelMouseMoveTracking(*(_DWORD *)(v8 + 48), *(HWND *)(v8 + 192), *(_DWORD *)(v8 + 200), v7);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v19);
    *(_DWORD *)(v8 + 48) &= ~v7;
  }
  else
  {
    Win32RawLockedNtObject<tagDESKTOP>::ManualLock(BugCheckParameter2, v8);
  }
  if ( v5 != 1 && a3 == 512 && (*(_DWORD *)(W32GetUserSessionState(v21, v20) + 68148) & 0x80000080) == 0x80000080 )
  {
    if ( (unsigned int)xxxHotTrack((HWND)a1, v5, 1) )
    {
      *(_DWORD *)(v8 + 48) |= 0x200u;
    }
    if ( IsTooltipHittest(a1, (unsigned __int16)v5) )
    {
      if ( (*(_DWORD *)(v8 + 48) & 0x100) != 0 )
      {
        xxxTooltipCallback(0, 0LL, 0LL);
        xxxCreateTooltip((struct tagDESKTOP *)v8, a1, v5);
      }
      else
      {
        UserSessionState = W32GetUserSessionState(v23, v22);
        *(_QWORD *)(v8 + 120) = SetRITTimer(
                                  *(_QWORD *)(v8 + 120),
                                  3 * *(_DWORD *)(UserSessionState + 15728),
                                  (__int64)TooltipRitShowTimerCallback,
                                  1);
      }
    }
    else
    {
      v25 = *(_QWORD *)(v8 + 120);
      if ( v25 )
      {
        FindTimer(0LL, v25, 4u, 1, 0LL);
        *(_QWORD *)(v8 + 120) = 0LL;
      }
      v26 = *(_DWORD *)(v8 + 48);
      if ( (v26 & 0x100) != 0 )
      {
        *(_DWORD *)(v8 + 48) = v26 & 0xFFFFFEFF;
        xxxTooltipCallback(0, 0LL, 0LL);
      }
    }
  }
  NotifyShell::HitTestPartUpdate((NotifyShell *)v8, a1, (struct tagWND *)v5, (_WORD *)a4);
  if ( !(unsigned int)Feature_DisableCloseButtonHaptics__private_IsEnabledDeviceUsageNoInline()
    && v5 == 20
    && *(_DWORD *)(v8 + 200) != 20 )
  {
    if ( !(unsigned int)Feature_HapticsCloseButtonSourceCheck__private_IsEnabledDeviceUsageNoInline()
      || (v28 = *(_DWORD *)(a4 + 4), v28 == 1)
      || v28 == 2 )
    {
      InputHapticsTrigger(2LL);
    }
  }
  if ( (struct tagDESKTOP *)v14 != a1 )
  {
    BugCheckParameter3[1] = (ULONG_PTR)a1;
    BugCheckParameter3[0] = v8 + 192;
    HMAssignmentLock((__int64)BugCheckParameter3, 1LL);
    if ( a3 == 512 && (*(_DWORD *)(W32GetUserSessionState(v29, v27) + 68148) & 1) != 0 )
    {
      if ( *(_DWORD *)UPDWORDPointer(8194LL) )
      {
        ActiveTrackPwnd = GetActiveTrackPwnd(a1, v30);
        if ( ActiveTrackPwnd )
        {
          v32 = (unsigned int *)UPDWORDPointer(8194LL);
          SetSystemTimer((__int64)ActiveTrackPwnd, 65527LL, *v32, (__int64)xxxSystemTimerProc, 1);
        }
      }
      else
      {
        v33 = PtiCurrent();
        *(_DWORD *)(*((_QWORD *)v33 + 58) + 556LL) |= 0x200000u;
      }
    }
  }
  *(_DWORD *)(v8 + 200) = v5;
  result = Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&v36, v27);
  if ( v40 != -1 )
  {
    return PopAndFreeW32ThreadLock((__int64)BugCheckParameter2, v35);
  }
  return result;
}
