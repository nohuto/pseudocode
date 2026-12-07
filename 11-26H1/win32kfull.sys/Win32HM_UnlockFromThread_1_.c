/*
 * XREFs of ??$Win32HM_UnlockFromThread@$00@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 * Callers:
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$00$0A@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagMONITOR@@$00$00@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagTIMER@@$00$00@@QEAA@XZ
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV5@W4MigrateWindowOptions@@PEAKPEAU6@@Z
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 *     xxxInitSendValidateMinMaxInfoEx
 *     xxxInterSendMsgEx
 *     xxxTimersProc
 *     xxxTimersProc_Old
 * Callees:
 *     <none>
 */

__int64 __fastcall Win32HM_UnlockFromThread<1>(ULONG_PTR BugCheckParameter2, _QWORD *BugCheckParameter3)
{
  _QWORD *v2; // r8
  __int64 result; // rax

  v2 = *(_QWORD **)(BugCheckParameter2 + 448);
  if ( v2 != BugCheckParameter3 )
  {
    KeBugCheckEx(0x164u, 0x3BuLL, BugCheckParameter2, (ULONG_PTR)BugCheckParameter3, 0LL);
  }
  *(_QWORD *)(BugCheckParameter2 + 448) = *v2;
  result = v2[1];
  if ( result )
  {
    return HMUnlockObject(v2[1]);
  }
  return result;
}
