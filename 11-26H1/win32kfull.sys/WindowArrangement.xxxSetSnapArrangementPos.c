/*
 * XREFs of ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 * Callers:
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ?xxxVerticalMaximize@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0CDwmWindowNotifyBatch@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$00$0A@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagMONITOR@@$00$00@@QEAA@XZ
 *     ??1CDwmNotifyBatch@@IEAA@XZ
 *     ??1CSaveRestoreCheckPoint@@QEAA@XZ
 *     ??1DwmNotifyMoveReason@@QEAA@XZ
 *     ?ArrangementCompleted@NotifyShell@@YAXPEBUtagWND@@_JW4ARRANGEMENT_COMPLETED_RESULT@@@Z
 *     ?ArrangementStyleFromOverlap@@YA?AW4ArrStyleFromOverlap@@W4FrameBoundsOverlapInfo@@@Z
 *     ?EvaluateArrangeState@@YA?AW4_WARR_STATES@@PEAUtagWND@@@Z
 *     ?GetFrameBoundsOverlapInfo@@YA?AW4FrameBoundsOverlapInfo@@AEBUtagRECT@@0_N@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?IsGhostWindowClass@@YA_NPEBUtagWND@@@Z
 *     ?MarkWindowAsArranged@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 *     ?TrackedWindowPosChanged@NotifyShell@@YAXPEAUtagWND@@_N@Z
 *     ?TransformShellProvidedRectangle@@YAXPEBUtagWND@@AEBUtagPOINT@@1PEAUtagMONITOR@@W4FrameBoundsOverlapInfo@@PEAUtagRECT@@@Z
 *     ?WindowSubjectToBehavior@ShellWindowManagement@@YA_NPEBUtagWND@@KW4ShellWindowManagementStates@@W4AdditionalWindowCheck@1@@Z
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxInterceptSetSnapArrangementPos@WindowActions@@YAXPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@WindowArrangement@@K@Z
 *     ?xxxMigrateCheckpoint@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 *     __security_check_cookie
 *     _MonitorFromRect
 *     GetMonitorWorkRectForWindow
 *     GetNormalRect
 *     GetRect
 *     IntersectRect
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxInitSendValidateMinMaxInfoEx
 */

char __fastcall WindowArrangement::xxxSetSnapArrangementPos(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // r13
  unsigned int v5; // ebx
  __int64 v9; // r8
  __int64 v10; // r9
  const struct tagWND *v11; // r14
  struct tagTHREADINFO *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // r12
  RECT *MonitorWorkRectForWindow; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  struct tagWND *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  struct tagWND *v26; // rbx
  __int64 v27; // r14
  struct tagTHREADINFO *v28; // rax
  struct tagMONITOR *v29; // r8
  __int64 v30; // r9
  unsigned int v31; // ebx
  __int64 v32; // r8
  __int64 v33; // r9
  struct tagWND *v34; // rdx
  __int128 v35; // xmm0
  const struct AdvancedWindowPos::WINDOWPOSANDSTATE *v36; // r8
  __int64 v37; // rcx
  struct tagWND *v38; // rbx
  struct tagTHREADINFO *v39; // rax
  struct tagMONITOR *v40; // r8
  __int64 v41; // r9
  __int64 v42; // rsi
  struct tagWND *v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // rdx
  int FrameBoundsOverlapInfo; // [rsp+30h] [rbp-D0h]
  RECT rcSrc2; // [rsp+38h] [rbp-C8h] BYREF
  tagRECT rcDst; // [rsp+48h] [rbp-B8h] BYREF
  ULONG_PTR v49[2]; // [rsp+58h] [rbp-A8h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v51; // [rsp+78h] [rbp-88h] BYREF
  RECT v52; // [rsp+80h] [rbp-80h]
  _BYTE v53[40]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v54; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v55; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v56; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v57; // [rsp+E0h] [rbp-20h] BYREF
  int v58; // [rsp+E8h] [rbp-18h]
  int v59; // [rsp+ECh] [rbp-14h]
  __int128 v60; // [rsp+F0h] [rbp-10h]
  int v61; // [rsp+100h] [rbp+0h]

  v4 = a4;
  v5 = 0;
  v11 = *(const struct tagWND **)(*((_QWORD *)PtiCurrent() + 61) + 5480LL);
  if ( !v11 )
  {
    return 0;
  }
  CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v53, (struct tagWND *)a1, v9, v10);
  v13 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v13, (__int64)v11, (__int64 *)BugCheckParameter3);
  v49[1] = 0LL;
  v49[0] = -1LL;
  if ( !*((_QWORD *)PtiCurrent() + 88) )
  {
    v15 = MonitorFromRect(a2, 0, 0x12u);
    v16 = v15;
    if ( v15 )
    {
      Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v49, v15);
      MonitorWorkRectForWindow = (RECT *)GetMonitorWorkRectForWindow((__m128i *)&rcSrc2, v16, v11);
      rcDst = 0LL;
      rcSrc2 = *MonitorWorkRectForWindow;
      if ( IntersectRect(&rcDst, (const RECT *)a2, &rcSrc2) )
      {
        if ( *(_QWORD *)&rcDst.left == *(_QWORD *)a2 && *(_QWORD *)&rcDst.right == *(_QWORD *)(a2 + 8) )
        {
          FrameBoundsOverlapInfo = GetFrameBoundsOverlapInfo(&rcSrc2, (_DWORD *)a2, 1);
          if ( (unsigned int)ArrangementStyleFromOverlap(FrameBoundsOverlapInfo) )
          {
            if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 30LL) & 4) != 0
              && !IsGhostWindowClass((const struct tagWND *)a1, v18, v19, v20)
              && (unsigned int)EvaluateArrangeState(a1) != 4 )
            {
              if ( (*(_DWORD *)(a1 + 384) & 0x10) != 0 )
              {
                WindowActions::xxxInterceptSetSnapArrangementPos(
                  (struct tagWND *)a1,
                  (__int128 *)a2,
                  a3,
                  (unsigned int)v4);
              }
              else
              {
                if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x21) == 0 && !IsArranged((const struct tagWND *)a1) )
                {
                  rcSrc2 = 0LL;
                  GetRect((const struct tagWND *)a1, (__int64)&rcSrc2, 66);
                  CHECKPOINT::Restore((struct tagWND *)a1, &rcSrc2);
                }
                v21 = (struct tagWND *)MonitorFromRect(a2, 2u, 0x12u);
                v25 = *(_QWORD *)(a1 + 40);
                v26 = v21;
                v27 = *(_QWORD *)v21;
                if ( *(_QWORD *)(v25 + 256) != *(_QWORD *)v21 )
                {
                  v28 = PtiCurrent();
                  Win32HM_LockIntoThread<1>((__int64)v28, (__int64)v26, (__int64 *)&rcSrc2.left);
                  AdvancedWindowPos::xxxMigrateCheckpoint((AdvancedWindowPos *)a1, v26, v29, v30);
                  Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(&rcSrc2);
                }
                v31 = (*(_DWORD *)(W32GetUserSessionState(v25, v22, v23, v24) + 68144) & 0x10000 | 0x4000u) >> 7;
                if ( (a3 & 1) != 0 )
                {
                  v31 |= 0x20u;
                }
                else if ( (a3 & 2) != 0 )
                {
                  v31 |= 1u;
                }
                if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x21) != 0 )
                {
                  v31 |= 8u;
                }
                else if ( IsArranged((const struct tagWND *)a1) )
                {
                  *(_DWORD *)(a1 + 380) &= ~0x4000000u;
                }
                v51 = *(_QWORD *)a1;
                rcSrc2 = 0LL;
                GetNormalRect((const struct tagWND *)a1, &rcSrc2, v32, v33);
                v56 = 0LL;
                v52 = rcSrc2;
                v54 = 0LL;
                v55 = 0LL;
                xxxInitSendValidateMinMaxInfoEx((struct tagWND *)a1, (__int64)&v54, 0LL);
                TransformShellProvidedRectangle(a1, (int *)&v56, (int *)&v55 + 2, v16, FrameBoundsOverlapInfo, a2);
                *(_DWORD *)(a1 + 380) |= 0x200000u;
                *(_QWORD *)&rcDst.left = a1;
                LOWORD(rcDst.right) = 1;
                AdvancedWindowPos::MarkWindowAsArranged((AdvancedWindowPos *)a1, v34);
                v35 = *(_OWORD *)a2;
                v57 = 0LL;
                v58 = 0;
                v59 = v31 | 0x140;
                v60 = v35;
                v61 = v4;
                AdvancedWindowPos::xxxApplyWindowPos((AdvancedWindowPos *)a1, (struct tagWND *)&v57, v36);
                *(_DWORD *)(a1 + 380) |= 0x4000000u;
                DwmNotifyMoveReason::~DwmNotifyMoveReason((DwmNotifyMoveReason *)&rcDst);
                CSaveRestoreCheckPoint::~CSaveRestoreCheckPoint((CSaveRestoreCheckPoint *)&v51);
                v37 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 256LL);
                if ( v27 != v37 )
                {
                  v38 = (struct tagWND *)ValidateHmonitorNoRip(v37);
                  v39 = PtiCurrent();
                  Win32HM_LockIntoThread<1>((__int64)v39, (__int64)v38, (__int64 *)&rcSrc2.left);
                  AdvancedWindowPos::xxxMigrateCheckpoint((AdvancedWindowPos *)a1, v38, v40, v41);
                  Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(&rcSrc2);
                }
                if ( !IsArranged((const struct tagWND *)a1) )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8003);
                }
                v5 = 1;
              }
            }
          }
        }
      }
      Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v49, v18);
    }
  }
  v42 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v14);
  if ( v42 )
  {
    if ( v5 )
    {
      NotifyShell::ArrangementCompleted((const struct tagWND *)a1, v4, v5);
    }
    if ( (a3 & 1) != 0 )
    {
      LastWokenThread::Set(*(_QWORD *)(v42 + 16), 1LL, 0LL);
    }
    if ( ShellWindowManagement::WindowSubjectToBehavior(a1, 16LL, 0, 1) )
    {
      LOBYTE(v43) = 1;
      NotifyShell::TrackedWindowPosChanged((NotifyShell *)a1, v43);
    }
  }
  Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(v49);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v44);
  CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v53, v45);
  return v5;
}
