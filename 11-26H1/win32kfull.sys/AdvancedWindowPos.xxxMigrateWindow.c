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
  __int64 v15; // r8
  __int64 v16; // r9
  char v17; // bp
  unsigned int v18; // r13d
  __int64 UserSessionState; // rax
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  CHECKPOINT *Prop; // r15
  struct tagTHREADINFO *v25; // rax
  __int128 v27; // xmm6
  struct CHECKPOINT *v28; // rax
  struct tagRECT *v29; // r9
  struct tagTHREADINFO *v30; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v32; // [rsp+50h] [rbp-68h] BYREF
  __int128 v33; // [rsp+58h] [rbp-60h]

  v12 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v12, a2, (__int64 *)BugCheckParameter3);
  v17 = 1;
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
    v30 = PtiCurrent();
    Win32HM_UnlockFromThread<1>((ULONG_PTR)v30, BugCheckParameter3);
    return 0LL;
  }
  else
  {
    if ( (a6 & 8) != 0 )
    {
      *(_DWORD *)(a1 + 380) |= 0x200u;
    }
    v18 = 0;
    UserSessionState = W32GetUserSessionState(v14, v13, v15, v16);
    Prop = (CHECKPOINT *)GetProp(a1, *(unsigned __int16 *)(UserSessionState + 42518), 1LL, v20);
    if ( Prop && HasValidCheckpointPosition((struct tagWND *)a1) )
    {
      v18 = anonymous_namespace_::xxxMigrateWindowCheckpoint(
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
      v17 = 0;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x20) == 0 )
    {
      v32 = *(_QWORD *)a1;
      v27 = 0LL;
      v28 = CHECKPOINT::Get((const struct tagWND *)a1, v21, v22, v23);
      if ( v28 )
      {
        v27 = *(_OWORD *)((char *)v28 + 20);
      }
      v29 = 0LL;
      v33 = v27;
      if ( a5 && !v17 )
      {
        v29 = a4;
        a3 = a5;
      }
      anonymous_namespace_::xxxMigrateWindowPosition((AdvancedWindowPos *)a1, a2, a3, v29, a6, *a7, a8);
      CSaveRestoreCheckPoint::~CSaveRestoreCheckPoint((CSaveRestoreCheckPoint *)&v32);
    }
    if ( (a6 & 8) != 0 )
    {
      *(_DWORD *)(a1 + 380) &= ~0x200u;
    }
    v25 = PtiCurrent();
    Win32HM_UnlockFromThread<1>((ULONG_PTR)v25, BugCheckParameter3);
    return v18;
  }
}
