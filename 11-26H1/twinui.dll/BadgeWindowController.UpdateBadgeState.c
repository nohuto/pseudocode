/*
 * XREFs of ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z
 * Callers:
 *     ?ToggleBadgeState@BadgeWindowController@@AEAAJ_N@Z
 *     ?UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ
 *     _lambda_1512901166db3f4f3570d462d137268a_::operator()
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z
 *     ?lock@?$locked_struct@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@BadgeWindowController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BadgeWindowController::UpdateBadgeState(BadgeWindowController *a1, int a2)
{
  struct IApplicationView *v4; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+20h] [rbp-40h] BYREF
  __int128 v10; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h]
  char v12; // [rsp+48h] [rbp-18h]
  int v13; // [rsp+4Ch] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  wil::locked_struct<BadgeWindowController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
    (__int64)a1 + 400,
    &v9);
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  v13 = 100;
  v4 = *(struct IApplicationView **)v9.Ptr;
  if ( a2 == 1 )
  {
    v5 = BadgeWindowController::ComputeExpandedBadgePositionForView(a1, v4, (struct BadgePosition *)&v10);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 790LL;
      goto LABEL_6;
    }
  }
  else
  {
    v5 = BadgeWindowController::ComputeCollapsedBadgePositionForView(a1, v4, (struct BadgePosition *)&v10);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 794LL;
      goto LABEL_6;
    }
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)a1 + 3) + 96LL))(*((_QWORD *)a1 + 3), &v10);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = 0;
    goto LABEL_10;
  }
  v7 = 796LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
    (const char *)(unsigned int)v5);
LABEL_10:
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)&v9);
  return v6;
}
