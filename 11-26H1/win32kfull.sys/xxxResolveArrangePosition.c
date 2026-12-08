/*
 * XREFs of ?xxxResolveArrangePosition@@YA_NPEAUtagWND@@PEBVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 * Callers:
 *     ?xxxApplyActionAsyncImpl@@YA_NPEAUtagWND@@PEAVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxApplyActionOld@WindowActions@@YAKPEAUtagWND@@_NPEAU_WINDOW_ACTION@@@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ?Get@CHECKPOINT@@SAPEAU1@PEBUtagWND@@@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@UtagRECT@@KK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxUpdateActionForArrangeMigrate@@YA_NPEAUtagWND@@PEAUtagMONITOR@@AEBUtagRECT@@2GW4_SHELL_MIGRATE_WINDOW_REASON@@U3@PEAKPEAU_WINDOW_ACTION@@@Z
 *     __security_check_cookie
 *     CalculateLogicalMonitorRect
 *     WPP_RECORDER_AND_TRACE_SF_sq
 */

char __fastcall xxxResolveArrangePosition(
        struct tagWND *a1,
        const struct CMonitorTopology *a2,
        struct _WINDOW_ACTION *a3)
{
  WINDOW_ACTION_KINDS kinds; // eax
  struct CHECKPOINT *v6; // rdx
  char v7; // si
  bool v8; // r15
  bool v9; // al
  char v10; // r13
  char v11; // r12
  __int64 v12; // rbx
  void *v13; // r9
  const char *v14; // rax
  BOOL v15; // r12d
  CMonitorTopology *v16; // r15
  int v17; // r12d
  LONG y; // ecx
  const struct CMonitorTopology::MonitorData *v19; // rax
  __int64 v20; // rcx
  __int64 *v21; // rbx
  struct tagRECT v22; // xmm6
  const struct CMonitorTopology::MonitorData *v23; // rax
  WINDOW_ACTION_MODIFIERS modifiers; // ecx
  RECT workArea; // xmm0
  unsigned __int16 dpi; // r15
  __int64 v27; // rbx
  struct tagTHREADINFO *v28; // rax
  struct tagRECT normalRect; // [rsp+58h] [rbp-49h] BYREF
  CMonitorTopology *v31; // [rsp+68h] [rbp-39h] BYREF
  struct CHECKPOINT *v32; // [rsp+70h] [rbp-31h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+78h] [rbp-29h] BYREF
  RECT v34; // [rsp+88h] [rbp-19h] BYREF
  __m128i v35; // [rsp+98h] [rbp-9h] BYREF

  kinds = a3->kinds;
  v31 = a2;
  if ( (kinds & 0xC0) == 0 || (kinds & 0x20) != 0 && a3->placementState == WPS_ARRANGED || (a3->modifiers & 0xE0) != 0 )
  {
    return 1;
  }
  v8 = (v6 = CHECKPOINT::Get(a1, (__int64)a2), v32 = v6, v7 = 0, (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0)
    && (*((_DWORD *)v6 + 4) & 8) != 0
    || IsArranged(a1) && (a3->kinds & 0x20) != 0 && a3->placementState == WPS_MINIMIZED;
  v9 = (a3->kinds & 0x20) != 0 ? a3->placementState == WPS_ARRANGED : IsArranged(a1);
  if ( !v9 && !v8 || (a3->kinds & 0x400) != 0 )
  {
    return 1;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v10 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v11 = 0;
  }
  if ( v10 || v11 )
  {
    v12 = *(_QWORD *)a1;
    v13 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v6) + 70528);
    v14 = "minimized";
    if ( !v8 )
    {
      v14 = byte_140368531;
    }
    WPP_RECORDER_AND_TRACE_SF_sq(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      v13,
      5u,
      4u,
      0x62u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v14,
      v12);
  }
  v15 = v8;
  v16 = v31;
  v17 = v15 + 1;
  if ( (a3->kinds & 0x80u) == 0 )
  {
    normalRect = a3->normalRect;
  }
  else
  {
    y = a3->pointOnMonitor.y;
    normalRect.left = a3->pointOnMonitor.x;
    normalRect.top = y;
    normalRect.right = normalRect.left;
    normalRect.bottom = y;
  }
  v19 = CMonitorTopology::MonitorDataFromRect(v31, &normalRect, 2, 0x12u);
  v20 = *((_QWORD *)a1 + 5);
  v21 = (__int64 *)v19;
  if ( (*(_BYTE *)(v20 + 31) & 0x20) != 0 )
  {
    v22 = *(struct tagRECT *)((char *)v32 + 36);
  }
  else
  {
    v22 = *(struct tagRECT *)(v20 + 88);
  }
  normalRect = v22;
  v23 = CMonitorTopology::MonitorDataFromRect(v16, &normalRect, 2, 0x12u);
  modifiers = a3->modifiers;
  v34 = 0LL;
  if ( (modifiers & 0x100) != 0 )
  {
    workArea = a3->workArea;
  }
  else
  {
    workArea = *(RECT *)((char *)v23 + 24);
  }
  v34 = workArea;
  if ( (modifiers & 0x200) != 0 )
  {
    dpi = a3->dpi;
  }
  else
  {
    dpi = *((_WORD *)v23 + 20);
  }
  v35 = *CalculateLogicalMonitorRect(
           (__m128i *)&normalRect,
           (__m128i *)&v34,
           dpi,
           (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) >> 8) & 0x1FF,
           0);
  v27 = ValidateHmonitor(*v21);
  v28 = PtiCurrent();
  Win32HM_LockIntoThread<0>((__int64)v28, v27, BugCheckParameter3);
  LODWORD(v31) = 0;
  normalRect = v22;
  if ( xxxUpdateActionForArrangeMigrate(
         (struct tagRECT *)a1,
         v27,
         v35.m128i_i64,
         (__int64 *)&v34.left,
         dpi,
         v17,
         &normalRect,
         (int *)&v31,
         (int *)a3) )
  {
    a3->kinds &= ~0x80u;
    a3->pointOnMonitor = 0LL;
    v7 = 1;
  }
  Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
  return v7;
}
