/*
 * XREFs of ?FindViewInfo@TouchKeyboardExperienceManager@@AEAAJIAEAV?$shared_ptr@UKBViewInfo@@@std@@@Z
 * Callers:
 *     ?AnimationGapTimerCallbackInternal@TouchKeyboardExperienceManager@@CAJPEAX@Z
 *     ?EnsureInputAppIsActivated@TouchKeyboardExperienceManager@@UEAAJXZ
 *     ?GetFrameWindowByViewId@TouchKeyboardExperienceManager@@AEAAJIPEAPEAUHWND__@@@Z
 *     ?HideInputView@TouchKeyboardExperienceManager@@AEAAJI_N@Z
 *     ?OnSizeOrModeChangeStoryboardCompleted@TouchKeyboardExperienceManager@@QEAAXW4AnimationType@@@Z
 *     ?OnStoryboardCompleted@TouchKeyboardExperienceManager@@UEAAXXZ
 *     ?SizeOrModeChangeFadeOutAnimationTimerCallback@TouchKeyboardExperienceManager@@CAJPEAX@Z
 *     _lambda_535cda81f56102f1b27ac51931f97a4c_::operator()
 *     _lambda_939ede04181d4efeb923265fe3cfcbad_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator$_ResumeCoro$1_const_&_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_
 *     _lambda_a8f221a66139164716cdabf9a2f40f47_::operator()
 *     _lambda_da86ed8d661c25183b18c02454e8bd0c_::operator()
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?IsValid@KBViewInfo@@QEBA_NXZ
 */

__int64 __fastcall TouchKeyboardExperienceManager::FindViewInfo(RTL_SRWLOCK *a1, int a2, KBViewInfo **a3)
{
  RTL_SRWLOCK *v3; // rbx
  KBViewInfo **Ptr; // r9
  KBViewInfo **v8; // r10
  KBViewInfo *v10; // rax
  KBViewInfo *v11; // rdx
  std::_Ref_count_base *v12; // rcx

  v3 = a1 + 52;
  AcquireSRWLockShared(a1 + 52);
  Ptr = (KBViewInfo **)a1[53].Ptr;
  v8 = (KBViewInfo **)a1[54].Ptr;
  while ( Ptr != v8 && (!KBViewInfo::IsValid(*Ptr) || *((_DWORD *)*Ptr + 26) != a2) )
  {
    Ptr += 2;
  }
  if ( Ptr == a1[54].Ptr )
  {
    if ( v3 )
    {
      ReleaseSRWLockShared(v3);
    }
    return 2147943568LL;
  }
  else
  {
    v10 = Ptr[1];
    if ( v10 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v10 + 2);
    }
    v11 = Ptr[1];
    *a3 = *Ptr;
    v12 = a3[1];
    a3[1] = v11;
    if ( v12 )
    {
      std::_Ref_count_base::_Decref(v12);
    }
    if ( v3 )
    {
      ReleaseSRWLockShared(v3);
    }
    return 0LL;
  }
}
