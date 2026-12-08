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

char __fastcall WindowArrangement::xxxSetSnapArrangementPos(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v4; // r13
  int v5; // ebx
  const struct tagWND *v9; // r14
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // r12
  RECT *MonitorWorkRectForWindow; // rax
  __int64 v16; // rdx
  struct tagWND *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct tagWND *v20; // rbx
  __int64 v21; // r14
  struct tagTHREADINFO *v22; // rax
  struct tagMONITOR *v23; // r8
  unsigned int v24; // ebx
  struct tagWND *v25; // rdx
  __int128 v26; // xmm0
  const struct AdvancedWindowPos::WINDOWPOSANDSTATE *v27; // r8
  __int64 v28; // rcx
  struct tagWND *v29; // rbx
  struct tagTHREADINFO *v30; // rax
  struct tagMONITOR *v31; // r8
  __int64 v32; // rsi
  struct tagWND *v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rdx
  int FrameBoundsOverlapInfo; // [rsp+30h] [rbp-D0h]
  RECT rcSrc2; // [rsp+38h] [rbp-C8h] BYREF
  tagRECT rcDst; // [rsp+48h] [rbp-B8h] BYREF
  ULONG_PTR v39[2]; // [rsp+58h] [rbp-A8h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v41; // [rsp+78h] [rbp-88h] BYREF
  RECT v42; // [rsp+80h] [rbp-80h]
  _BYTE v43[40]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v44; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v45; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v46; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v47; // [rsp+E0h] [rbp-20h] BYREF
  int v48; // [rsp+E8h] [rbp-18h]
  int v49; // [rsp+ECh] [rbp-14h]
  __int128 v50; // [rsp+F0h] [rbp-10h]
  int v51; // [rsp+100h] [rbp+0h]

  v4 = a4;
  v5 = 0;
  v9 = *(const struct tagWND **)(*((_QWORD *)PtiCurrent() + 61) + 5480LL);
  if ( !v9 )
  {
    return 0;
  }
  CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v43, (struct tagWND *)a1);
  v11 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v11, (__int64)v9, (__int64 *)BugCheckParameter3);
  v39[1] = 0LL;
  v39[0] = -1LL;
  if ( !*((_QWORD *)PtiCurrent() + 88) )
  {
    v13 = MonitorFromRect(a2, 0, 0x12u);
    v14 = v13;
    if ( v13 )
    {
      Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v39, v13);
      MonitorWorkRectForWindow = (RECT *)GetMonitorWorkRectForWindow((__m128i *)&rcSrc2, v14, v9);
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
              && !IsGhostWindowClass((const struct tagWND *)a1, v16)
              && (unsigned int)EvaluateArrangeState(a1) != 4 )
            {
              if ( (*(_DWORD *)(a1 + 384) & 0x10) != 0 )
              {
                WindowActions::xxxInterceptSetSnapArrangementPos((struct tagWND *)a1, (__int128 *)a2, a3, v4);
              }
              else
              {
                if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x21) == 0 && !IsArranged((const struct tagWND *)a1) )
                {
                  rcSrc2 = 0LL;
                  GetRect((const struct tagWND *)a1, (__int64)&rcSrc2, 66);
                  CHECKPOINT::Restore((struct tagWND *)a1, &rcSrc2);
                }
                v17 = (struct tagWND *)MonitorFromRect(a2, 2u, 0x12u);
                v19 = *(_QWORD *)(a1 + 40);
                v20 = v17;
                v21 = *(_QWORD *)v17;
                if ( *(_QWORD *)(v19 + 256) != *(_QWORD *)v17 )
                {
                  v22 = PtiCurrent();
                  Win32HM_LockIntoThread<1>((__int64)v22, (__int64)v20, (__int64 *)&rcSrc2.left);
                  AdvancedWindowPos::xxxMigrateCheckpoint((AdvancedWindowPos *)a1, v20, v23);
                  Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(&rcSrc2);
                }
                v24 = (*(_DWORD *)(W32GetUserSessionState(v19, v18) + 68144) & 0x10000 | 0x4000u) >> 7;
                if ( (a3 & 1) != 0 )
                {
                  v24 |= 0x20u;
                }
                else if ( (a3 & 2) != 0 )
                {
                  v24 |= 1u;
                }
                if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x21) != 0 )
                {
                  v24 |= 8u;
                }
                else if ( IsArranged((const struct tagWND *)a1) )
                {
                  *(_DWORD *)(a1 + 380) &= ~0x4000000u;
                }
                v41 = *(_QWORD *)a1;
                rcSrc2 = 0LL;
                GetNormalRect((const struct tagWND *)a1, &rcSrc2);
                v46 = 0LL;
                v42 = rcSrc2;
                v44 = 0LL;
                v45 = 0LL;
                xxxInitSendValidateMinMaxInfoEx((struct tagWND *)a1, (__int64)&v44, 0LL);
                TransformShellProvidedRectangle(a1, (int *)&v46, (int *)&v45 + 2, v14, FrameBoundsOverlapInfo, a2);
                *(_DWORD *)(a1 + 380) |= 0x200000u;
                *(_QWORD *)&rcDst.left = a1;
                LOWORD(rcDst.right) = 1;
                AdvancedWindowPos::MarkWindowAsArranged((AdvancedWindowPos *)a1, v25);
                v26 = *(_OWORD *)a2;
                v47 = 0LL;
                v48 = 0;
                v49 = v24 | 0x140;
                v50 = v26;
                v51 = v4;
                AdvancedWindowPos::xxxApplyWindowPos((AdvancedWindowPos *)a1, (struct tagWND *)&v47, v27);
                *(_DWORD *)(a1 + 380) |= 0x4000000u;
                DwmNotifyMoveReason::~DwmNotifyMoveReason((DwmNotifyMoveReason *)&rcDst);
                CSaveRestoreCheckPoint::~CSaveRestoreCheckPoint((CSaveRestoreCheckPoint *)&v41);
                v28 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 256LL);
                if ( v21 != v28 )
                {
                  v29 = (struct tagWND *)ValidateHmonitorNoRip(v28);
                  v30 = PtiCurrent();
                  Win32HM_LockIntoThread<1>((__int64)v30, (__int64)v29, (__int64 *)&rcSrc2.left);
                  AdvancedWindowPos::xxxMigrateCheckpoint((AdvancedWindowPos *)a1, v29, v31);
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
      Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v39, v16);
    }
  }
  v32 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v12);
  if ( v32 )
  {
    if ( v5 )
    {
      NotifyShell::ArrangementCompleted((const struct tagWND *)a1, v4, v5);
    }
    if ( (a3 & 1) != 0 )
    {
      LastWokenThread::Set(*(_QWORD *)(v32 + 16), 1LL, 0LL);
    }
    if ( ShellWindowManagement::WindowSubjectToBehavior(a1, 16LL, 0, 1) )
    {
      LOBYTE(v33) = 1;
      NotifyShell::TrackedWindowPosChanged((NotifyShell *)a1, v33);
    }
  }
  Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(v39);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v34);
  CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v43, v35);
  return v5;
}
