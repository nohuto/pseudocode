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
        struct _WINDOW_ACTION *a3,
        __int64 a4)
{
  WINDOW_ACTION_KINDS kinds; // eax
  struct CHECKPOINT *v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  char v10; // si
  bool v11; // r15
  bool v12; // al
  char v13; // r13
  char v14; // r12
  __int64 v15; // rbx
  void *v16; // r9
  const char *v17; // rax
  BOOL v18; // r12d
  CMonitorTopology *v19; // r15
  int v20; // r12d
  LONG y; // ecx
  const struct CMonitorTopology::MonitorData *v22; // rax
  __int64 v23; // rcx
  __int64 *v24; // rbx
  struct tagRECT v25; // xmm6
  const struct CMonitorTopology::MonitorData *v26; // rax
  WINDOW_ACTION_MODIFIERS modifiers; // ecx
  RECT workArea; // xmm0
  unsigned __int16 dpi; // r15
  __int64 v30; // rbx
  struct tagTHREADINFO *v31; // rax
  struct tagRECT normalRect; // [rsp+58h] [rbp-49h] BYREF
  CMonitorTopology *v34; // [rsp+68h] [rbp-39h] BYREF
  struct CHECKPOINT *v35; // [rsp+70h] [rbp-31h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+78h] [rbp-29h] BYREF
  RECT v37; // [rsp+88h] [rbp-19h] BYREF
  __m128i v38; // [rsp+98h] [rbp-9h] BYREF

  kinds = a3->kinds;
  v34 = a2;
  if ( (kinds & 0xC0) == 0 || (kinds & 0x20) != 0 && a3->placementState == WPS_ARRANGED || (a3->modifiers & 0xE0) != 0 )
  {
    return 1;
  }
  v11 = (v7 = CHECKPOINT::Get(a1, (__int64)a2, (__int64)a3, a4),
         v35 = v7,
         v10 = 0,
         (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0)
     && (*((_DWORD *)v7 + 4) & 8) != 0
     || IsArranged(a1) && (a3->kinds & 0x20) != 0 && a3->placementState == WPS_MINIMIZED;
  v12 = (a3->kinds & 0x20) != 0 ? a3->placementState == WPS_ARRANGED : IsArranged(a1);
  if ( !v12 && !v11 || (a3->kinds & 0x400) != 0 )
  {
    return 1;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v13 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v14 = 0;
  }
  if ( v13 || v14 )
  {
    v15 = *(_QWORD *)a1;
    v16 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v7, v8, v9) + 70528);
    v17 = "minimized";
    if ( !v11 )
    {
      v17 = byte_140368531;
    }
    WPP_RECORDER_AND_TRACE_SF_sq(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      v16,
      5u,
      4u,
      0x62u,
      (GUID *)&WPP_473e9ae1ddf83ea7c667c0d7270740cf_Traceguids,
      v17,
      v15);
  }
  v18 = v11;
  v19 = v34;
  v20 = v18 + 1;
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
  v22 = CMonitorTopology::MonitorDataFromRect(v34, &normalRect, 2uLL, 0x12u);
  v23 = *((_QWORD *)a1 + 5);
  v24 = (__int64 *)v22;
  if ( (*(_BYTE *)(v23 + 31) & 0x20) != 0 )
  {
    v25 = *(struct tagRECT *)((char *)v35 + 36);
  }
  else
  {
    v25 = *(struct tagRECT *)(v23 + 88);
  }
  normalRect = v25;
  v26 = CMonitorTopology::MonitorDataFromRect(v19, &normalRect, 2uLL, 0x12u);
  modifiers = a3->modifiers;
  v37 = 0LL;
  if ( (modifiers & 0x100) != 0 )
  {
    workArea = a3->workArea;
  }
  else
  {
    workArea = *(RECT *)((char *)v26 + 24);
  }
  v37 = workArea;
  if ( (modifiers & 0x200) != 0 )
  {
    dpi = a3->dpi;
  }
  else
  {
    dpi = *((_WORD *)v26 + 20);
  }
  v38 = *CalculateLogicalMonitorRect(
           (__m128i *)&normalRect,
           (__m128i *)&v37,
           dpi,
           (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) >> 8) & 0x1FF,
           0);
  v30 = ValidateHmonitor(*v24);
  v31 = PtiCurrent();
  Win32HM_LockIntoThread<0>((__int64)v31, v30, BugCheckParameter3);
  LODWORD(v34) = 0;
  normalRect = v25;
  if ( xxxUpdateActionForArrangeMigrate(
         (struct tagRECT *)a1,
         v30,
         v38.m128i_i64,
         (__int64 *)&v37.left,
         dpi,
         v20,
         &normalRect,
         (int *)&v34,
         (int *)a3) )
  {
    a3->kinds &= ~0x80u;
    a3->pointOnMonitor = 0LL;
    v10 = 1;
  }
  Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
  return v10;
}
