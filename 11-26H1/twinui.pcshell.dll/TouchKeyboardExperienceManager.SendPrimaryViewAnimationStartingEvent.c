/*
 * XREFs of ?SendPrimaryViewAnimationStartingEvent@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z
 * Callers:
 *     ?AnimationGapTimerCallbackInternal@TouchKeyboardExperienceManager@@CAJPEAX@Z
 * Callees:
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBUtagRECT@@@Z
 *     ?load@?$_Atomic_storage@I$03@std@@QEBAIW4memory_order@2@@Z
 *     ?NotifyPrimaryViewAnimationStarting@TabTipAdapter@KeyboardHosting@@QEAAJAEBUtagRECT@@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TouchKeyboardExperienceManager::SendPrimaryViewAnimationStartingEvent(
        TouchKeyboardExperienceManager *this,
        const struct tagRECT *a2)
{
  unsigned int *v2; // r10
  unsigned int v3; // eax
  const struct tagRECT *v4; // r9
  RTL_SRWLOCK *v5; // r11
  int v6; // ebx
  __int64 v7; // rdx
  unsigned int v9; // eax
  __int64 v10; // r8
  RTL_SRWLOCK *v11; // r11
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( KeyboardHosting::IsRectNull((KeyboardHosting *)&a2[8].right, a2) )
  {
    v9 = std::_Atomic_storage<unsigned int,4>::load(v2, 5LL);
    v6 = KeyboardHosting::TabTipAdapter::NotifyPrimaryViewAnimationStarting(
           v11,
           (const struct tagRECT *)(v10 + 120),
           v9);
    if ( v6 < 0 )
    {
      v7 = 1055LL;
      goto LABEL_4;
    }
  }
  else
  {
    v3 = std::_Atomic_storage<unsigned int,4>::load(v2, 5LL);
    v6 = KeyboardHosting::TabTipAdapter::NotifyPrimaryViewAnimationStarting(v5, v4, v3);
    if ( v6 < 0 )
    {
      v7 = 1049LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
  }
  return 0LL;
}
