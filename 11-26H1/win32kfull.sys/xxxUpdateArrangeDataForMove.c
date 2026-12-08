/*
 * XREFs of ?xxxUpdateArrangeDataForMove@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@2@Z
 * Callers:
 *     ?xxxSizeOrMoveRect@@YA_NPEAUMOVESIZEDATA@@UtagPOINT@@PEAUtagRECT@@PEAI@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$00$0A@@@QEAA@XZ
 *     ?ClearPreviewRect@MOVESIZEDATA@@QEAAXXZ
 *     ?MakeArrangedStateObservable@@YAXPEBUMOVESIZEDATA@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ResetArrangement@NotifyShell@@YAXPEBUMOVESIZEDATA@@W4ShellNotificationWindowKind@@@Z
 *     ?SendShrinkWidthToDwm@DWM_ARRANGEMENT_DATA@@QEAAXPEBUMOVESIZEDATA@@@Z
 *     ?SetPreviewInsertAfter@DWM_ARRANGEMENT_DATA@@QEAAXPEAUHWND__@@PEBUMOVESIZEDATA@@@Z
 *     ?SetPreviewRect@MOVESIZEDATA@@QEAAXAEBUtagRECT@@@Z
 *     ?SetShrinkWidth@DWM_ARRANGEMENT_DATA@@QEAAXIPEBUMOVESIZEDATA@@@Z
 *     ?SHData_GetCustomDockTargetWindow@MOVESIZEDATA@@QEBAPEAUtagWND@@XZ
 *     ?SHData_ResetRuntimeState@MOVESIZEDATA@@QEAAXXZ
 *     ?xxxGetArrangeRectFromHitTarget@@YA_NPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4ShellNotificationWindowKind@@W4THRESHOLD_MARGIN_DIRECTION@@PEAUtagRECT@@@Z
 *     __security_check_cookie
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall xxxUpdateArrangeDataForMove(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // rdx
  struct tagTHREADINFO *v11; // rax
  char ArrangeRectFromHitTarget; // bl
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-38h] BYREF
  struct tagRECT v14; // [rsp+40h] [rbp-28h] BYREF

  if ( (a3 != 4) != (a4 != 4) && *(_BYTE *)(a1 + 392) )
  {
    NotifyShell::ResetArrangement(a1, a3 != 4);
  }
  MOVESIZEDATA::SHData_ResetRuntimeState((MOVESIZEDATA *)a1, a2);
  *(_DWORD *)(a1 + 200) &= ~0x10000000u;
  v14 = 0LL;
  if ( a3 == 4 && !MOVESIZEDATA::SHData_GetCustomDockTargetWindow((MOVESIZEDATA *)a1) )
  {
    DWM_ARRANGEMENT_DATA::SetShrinkWidth((DWM_ARRANGEMENT_DATA *)(a1 + 400), 0LL, (const struct MOVESIZEDATA *)a1);
    DWM_ARRANGEMENT_DATA::SendShrinkWidthToDwm(
      (DWM_ARRANGEMENT_DATA *)(a1 + 400),
      (const struct MOVESIZEDATA *)a1,
      v7,
      v8);
    DWM_ARRANGEMENT_DATA::SetPreviewInsertAfter(
      (DWM_ARRANGEMENT_DATA *)(a1 + 400),
      0LL,
      (const struct MOVESIZEDATA *)a1,
      v9);
LABEL_7:
    MOVESIZEDATA::ClearPreviewRect((MOVESIZEDATA *)a1, v10);
    goto LABEL_8;
  }
  v11 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v11, a2, (__int64 *)BugCheckParameter3);
  ArrangeRectFromHitTarget = xxxGetArrangeRectFromHitTarget(a1, a2, a3 == 4, a3, (__m128i *)&v14);
  Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(BugCheckParameter3);
  if ( !ArrangeRectFromHitTarget )
  {
    goto LABEL_7;
  }
  MOVESIZEDATA::SetPreviewRect((MOVESIZEDATA *)a1, &v14);
LABEL_8:
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    MakeArrangedStateObservable((const struct MOVESIZEDATA *)a1);
  }
}
