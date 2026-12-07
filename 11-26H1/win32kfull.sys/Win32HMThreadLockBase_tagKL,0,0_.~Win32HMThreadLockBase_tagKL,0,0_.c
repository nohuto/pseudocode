/*
 * XREFs of ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 * Callers:
 *     ??1?$Win32HMThreadLockAlways@UtagACCELTABLE@@@@QEAA@XZ
 *     ??1Win32HMThreadLockAlwaysMenuNoModify@@QEAA@XZ
 *     ?HandleLLHookMsg@@YA_JPEAUtagTHREADINFO@@PEAUtagSMS@@@Z
 *     ?xxxApplyGlobalInputSettings@@YAXH@Z
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxInterceptMinimizeOnMigrate@WindowActions@@YAXPEAUtagWND@@PEBUMonitorData@CMonitorTopology@@PEAK@Z
 *     ?xxxResolveArrangePosition@@YA_NPEAUtagWND@@PEBVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 *     ?zzzAnimateCursor@@YAXPEAUtagWND@@I_K_J@Z
 *     CheckFullScreen
 *     NtUserEnableMenuItem
 *     NtUserHiliteMenuItem
 *     NtUserMenuItemFromPoint
 *     NtUserSetSystemMenu
 *     xxxCalcClientRect
 *     xxxCalcMenuBar
 *     xxxCsDdeInitialize
 *     xxxDDETrackPostHook
 *     xxxDoScrollMenu
 *     xxxInitSendValidateMinMaxInfoEx
 *     xxxMenuBarDraw
 *     xxxMenuWindowProc
 *     xxxPaintMenuBar
 *     xxxSetSysMenu
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(_QWORD *BugCheckParameter3)
{
  struct tagTHREADINFO *v2; // rax
  _QWORD *v3; // rcx

  v2 = PtiCurrent();
  v3 = (_QWORD *)*((_QWORD *)v2 + 56);
  if ( v3 != BugCheckParameter3 )
  {
    KeBugCheckEx(0x164u, 0x3BuLL, (ULONG_PTR)v2, (ULONG_PTR)BugCheckParameter3, 0LL);
  }
  *((_QWORD *)v2 + 56) = *v3;
  return HMUnlockObject(v3[1]);
}
