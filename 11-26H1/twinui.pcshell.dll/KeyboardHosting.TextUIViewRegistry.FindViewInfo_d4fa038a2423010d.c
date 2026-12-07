/*
 * XREFs of ?FindViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAJIAEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 * Callers:
 *     ?GetFrameWindowByViewId@TextUIViewRegistry@KeyboardHosting@@QEAAJIPEAPEAUHWND__@@@Z
 *     ?HideInputView@TextUIController@KeyboardHosting@@AEAAJI_N@Z
 *     ?InsertViewType@TextUIViewRegistry@KeyboardHosting@@QEAAJIII@Z
 *     ?OnAnimationGapTimeout@TextUIController@KeyboardHosting@@AEAAJXZ
 *     ?OnHwndHostMoveCompleted@TextUIController@KeyboardHosting@@QEAAJIAEBUtagRECT@@@Z
 *     ?OnHwndHostMoveStarted@TextUIController@KeyboardHosting@@QEAAJI@Z
 *     ?OnKeyboardLayoutChangePending@TextUIController@KeyboardHosting@@QEAAJ_N@Z
 *     ?OnSizeOrModeChangeFadeOutTimeout@TextUIController@KeyboardHosting@@AEAAJXZ
 *     ?OnSizeOrModeChangeStoryboardCompleted@TextUIController@KeyboardHosting@@QEAAXW4AnimationType@2@@Z
 *     ?OnStoryboardCompleted@TextUIController@KeyboardHosting@@UEAAXXZ
 *     ?ResumeInputAppIfSuspended@InputAppLifecycleController@KeyboardHosting@@QEAAJXZ
 *     ?Show@TouchKeyboardExperienceManager2@@UEAAJIURect@Foundation@Windows@@PEAUIViewOptions@KeyboardHosting@Shell@Internal@4@@Z
 *     _lambda_c135f4d840d78feb7ff56d499e2694e3_::operator()
 *     _lambda_e72e5590ade9f915f8643d64c8fb7955_::operator()
 *     KeyboardHosting::TextUIController::HandleViewCoordinatorShowRequest$_ResumeCoro$1
 * Callees:
 *     ??4?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?IsValid@TextUIViewInfo@KeyboardHosting@@QEBA_NXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 */

__int64 __fastcall KeyboardHosting::TextUIViewRegistry::FindViewInfo(RTL_SRWLOCK *a1, int a2, __int64 *a3)
{
  KeyboardHosting::TextUIViewInfo **Ptr; // rdx
  KeyboardHosting::TextUIViewInfo **v7; // r9
  _QWORD *v8; // rdx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, a1);
  Ptr = (KeyboardHosting::TextUIViewInfo **)a1[1].Ptr;
  v7 = (KeyboardHosting::TextUIViewInfo **)a1[2].Ptr;
  while ( 1 )
  {
    if ( Ptr == v7 )
    {
      if ( SRWLock )
      {
        ReleaseSRWLockShared(SRWLock);
      }
      return 2147943568LL;
    }
    if ( KeyboardHosting::TextUIViewInfo::IsValid(*Ptr) && *(_DWORD *)*v8 == a2 )
    {
      break;
    }
    Ptr = (KeyboardHosting::TextUIViewInfo **)(v8 + 2);
  }
  std::shared_ptr<KeyboardHosting::TextUIViewInfo>::operator=(a3, v8);
  if ( SRWLock )
  {
    ReleaseSRWLockShared(SRWLock);
  }
  return 0LL;
}
