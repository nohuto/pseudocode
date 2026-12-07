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

void __fastcall xxxUpdateArrangeDataForMove(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  struct tagTHREADINFO *v14; // rax
  char ArrangeRectFromHitTarget; // bl
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-38h] BYREF
  struct tagRECT v17; // [rsp+40h] [rbp-28h] BYREF

  v5 = a3;
  if ( ((_DWORD)a3 != 4) != ((_DWORD)a4 != 4) && *(_BYTE *)(a1 + 392) )
  {
    NotifyShell::ResetArrangement(a1, (_DWORD)a3 != 4, a3, a4);
  }
  MOVESIZEDATA::SHData_ResetRuntimeState((MOVESIZEDATA *)a1, a2, a3, a4);
  *(_DWORD *)(a1 + 200) &= ~0x10000000u;
  v17 = 0LL;
  if ( v5 == 4 && !MOVESIZEDATA::SHData_GetCustomDockTargetWindow((MOVESIZEDATA *)a1) )
  {
    DWM_ARRANGEMENT_DATA::SetShrinkWidth((DWM_ARRANGEMENT_DATA *)(a1 + 400), 0LL, (const struct MOVESIZEDATA *)a1, v7);
    DWM_ARRANGEMENT_DATA::SendShrinkWidthToDwm(
      (DWM_ARRANGEMENT_DATA *)(a1 + 400),
      (const struct MOVESIZEDATA *)a1,
      v8,
      v9);
    DWM_ARRANGEMENT_DATA::SetPreviewInsertAfter(
      (DWM_ARRANGEMENT_DATA *)(a1 + 400),
      0LL,
      (const struct MOVESIZEDATA *)a1,
      v10);
LABEL_7:
    MOVESIZEDATA::ClearPreviewRect((MOVESIZEDATA *)a1, v11, v12, v13);
    goto LABEL_8;
  }
  v14 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v14, a2, (__int64 *)BugCheckParameter3);
  ArrangeRectFromHitTarget = xxxGetArrangeRectFromHitTarget(a1, a2, v5 == 4, v5, (__m128i *)&v17);
  Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(BugCheckParameter3);
  if ( !ArrangeRectFromHitTarget )
  {
    goto LABEL_7;
  }
  MOVESIZEDATA::SetPreviewRect((MOVESIZEDATA *)a1, &v17, v12, v13);
LABEL_8:
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    MakeArrangedStateObservable((const struct MOVESIZEDATA *)a1);
  }
}
