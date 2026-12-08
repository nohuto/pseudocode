/*
 * XREFs of ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV5@W4MigrateWindowOptions@@PEAKPEAU6@@Z
 * Callers:
 *     ?xxxArrangeWindow@@YAXPEAUtagWND@@W4_WINDOW_ARRANGEMENT_COMMAND@@@Z
 *     ?xxxFullscreenRestore@CRecalcState@@QEAAXPEAUtagWND@@AEBVCMonitorTopology@@PEAVCRecalcContext@@@Z
 *     ?xxxMigrate@CRecalcState@@QEAAXPEAUtagWND@@PEAUtagRECT@@PEAVCMonitorTopology@@PEAVCRecalcContext@@@Z
 *     ?xxxProcessPositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_UnlockFromThread@$00@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1CSaveRestoreCheckPoint@@QEAA@XZ
 *     ?Get@CHECKPOINT@@SAPEAU1@PEBUtagWND@@@Z
 *     ?HasValidCheckpointPosition@@YA_NPEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxInterceptMigrateWindow@WindowActions@@YAXPEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV4@W4MigrateWindowOptions@@PEAK@Z
 *     _anonymous_namespace_::xxxMigrateWindowCheckpoint
 *     _anonymous_namespace_::xxxMigrateWindowPosition
 *     _GetProp
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall AdvancedWindowPos::xxxMigrateWindow(
        __int64 a1,
        __int64 a2,
        CMonitorTopology *a3,
        struct tagRECT *a4,
        CMonitorTopology *a5,
        unsigned int a6,
        int *a7,
        __m128i *a8)
{
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  char v15; // bp
  unsigned int v16; // r13d
  __int64 UserSessionState; // rax
  __int64 v18; // rdx
  CHECKPOINT *Prop; // r15
  struct tagTHREADINFO *v20; // rax
  __int128 v22; // xmm6
  struct CHECKPOINT *v23; // rax
  struct tagRECT *v24; // r9
  struct tagTHREADINFO *v25; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v27; // [rsp+50h] [rbp-68h] BYREF
  __int128 v28; // [rsp+58h] [rbp-60h]

  v12 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v12, a2, (__int64 *)BugCheckParameter3);
  v15 = 1;
  if ( (*(_DWORD *)(a1 + 384) & 0x10) != 0 && (a6 & 1) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1152);
  }
  if ( (*(_DWORD *)(a1 + 384) & 0x10) != 0 && a8 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1154);
  }
  if ( (*(_DWORD *)(a1 + 384) & 0x10) != 0 )
  {
    WindowActions::xxxInterceptMigrateWindow((struct tagWND *)a1, a2, a3, a4, a5, a6, a7);
    v25 = PtiCurrent();
    Win32HM_UnlockFromThread<1>((ULONG_PTR)v25, BugCheckParameter3);
    return 0LL;
  }
  else
  {
    if ( (a6 & 8) != 0 )
    {
      *(_DWORD *)(a1 + 380) |= 0x200u;
    }
    v16 = 0;
    UserSessionState = W32GetUserSessionState(v14, v13);
    Prop = (CHECKPOINT *)GetProp(a1, *(unsigned __int16 *)(UserSessionState + 42518), 1u);
    if ( Prop && HasValidCheckpointPosition((struct tagWND *)a1) )
    {
      v16 = anonymous_namespace_::xxxMigrateWindowCheckpoint(
              (struct tagWND *)a1,
              Prop,
              a2,
              a3,
              a4,
              (__int64)a5,
              a6,
              (__int64)a7);
    }
    else
    {
      v15 = 0;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x20) == 0 )
    {
      v27 = *(_QWORD *)a1;
      v22 = 0LL;
      v23 = CHECKPOINT::Get((const struct tagWND *)a1, v18);
      if ( v23 )
      {
        v22 = *(_OWORD *)((char *)v23 + 20);
      }
      v24 = 0LL;
      v28 = v22;
      if ( a5 && !v15 )
      {
        v24 = a4;
        a3 = a5;
      }
      anonymous_namespace_::xxxMigrateWindowPosition((AdvancedWindowPos *)a1, a2, a3, v24, a6, *a7, a8);
      CSaveRestoreCheckPoint::~CSaveRestoreCheckPoint((CSaveRestoreCheckPoint *)&v27);
    }
    if ( (a6 & 8) != 0 )
    {
      *(_DWORD *)(a1 + 380) &= ~0x200u;
    }
    v20 = PtiCurrent();
    Win32HM_UnlockFromThread<1>((ULONG_PTR)v20, BugCheckParameter3);
    return v16;
  }
}
