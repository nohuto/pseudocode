/*
 * XREFs of ?ClosePeopleShare@PeoplePaneViewManager@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?CloseView@PeoplePaneViewManager@@AEAAJPEAUIApplicationView@@@Z
 *     ?FindViewInfoByApplicationViewId@PeoplePaneViewManager@@AEAAJHAEAV?$shared_ptr@UPeoplePaneViewInfo@@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PeoplePaneViewManager::ClosePeopleShare(RTL_SRWLOCK *this, int a2)
{
  PeoplePaneViewManager *v2; // rcx
  int ViewInfoByApplicationViewId; // ebx
  __int64 v4; // rdx
  std::_Ref_count_base *v6[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_OWORD *)v6 = 0LL;
  ViewInfoByApplicationViewId = PeoplePaneViewManager::FindViewInfoByApplicationViewId(this - 11, a2, v6);
  if ( ViewInfoByApplicationViewId >= 0 )
  {
    if ( *((_DWORD *)v6[0] + 15) == 1 )
    {
      ViewInfoByApplicationViewId = PeoplePaneViewManager::CloseView(
                                      v2,
                                      *((__int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))v6[0] + 4));
      if ( ViewInfoByApplicationViewId >= 0 )
      {
        goto LABEL_8;
      }
      v4 = 446LL;
    }
    else
    {
      ViewInfoByApplicationViewId = -2147024809;
      v4 = 444LL;
    }
  }
  else
  {
    v4 = 443LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
    (const char *)(unsigned int)ViewInfoByApplicationViewId);
LABEL_8:
  if ( v6[1] )
  {
    std::_Ref_count_base::_Decref(v6[1]);
  }
  return (unsigned int)ViewInfoByApplicationViewId;
}
