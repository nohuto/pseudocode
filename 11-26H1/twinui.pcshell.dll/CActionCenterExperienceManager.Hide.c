/*
 * XREFs of ?Hide@CActionCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?HotKeyInvoked@CActionCenterExperienceManager@@UEAAJW4HotKeyKind@Experience@Shell@Internal@Windows@@@Z
 *     ?OnDismiss@CActionCenterExperienceManager@@UEAAJXZ
 *     ?OnEventQueued@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnTargetedMessage@CActionCenterExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z
 *     ?put_IsVisible@CActionCenterExperienceManager@@UEAAJE@Z
 *     ?StartSwipe@CActionCenterExperienceManager@@UEAAJIUtagPOINT@@@Z
 *     CActionCenterExperienceManager::DismissRequested$_ResumeCoro$1
 * Callees:
 *     ??$com_weak_query@PEAVCActionCenterExperienceManager@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVCActionCenterExperienceManager@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1Item@AgileRegistrationList@@QEAA@XZ
 *     ??4?$com_ptr_t@UISnapSignalData@DataEngine@TaskFlow@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CompleteHide@CActionCenterExperienceManager@@AEAAJXZ
 *     ?RaiseHideExperienceRequestedEvent@CActionCenterExperienceManager@@AEAAJ_N@Z
 *     _lambda_bf3a05332e284c078092dab55d26056a_::_lambda_bf3a05332e284c078092dab55d26056a_
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_c1a8a92f8f8f89c040eaa04a105f8019___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActionCenterExperienceManager::Hide(CActionCenterExperienceManager *this)
{
  int v2; // eax
  __int64 *v3; // rax
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  volatile signed __int32 *v7; // r8
  int v8; // ebx
  HSTRING_HEADER v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  CActionCenterExperienceManager *v13; // [rsp+48h] [rbp+10h] BYREF
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  if ( *((_DWORD *)this + 42) == 2 )
  {
    if ( *((_BYTE *)this + 376) )
    {
      CActionCenterExperienceManager::CompleteHide(this);
    }
    else
    {
      if ( !*((_BYTE *)this + 377) )
      {
        v2 = CActionCenterExperienceManager::RaiseHideExperienceRequestedEvent(this);
        if ( v2 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1061LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
            (const char *)(unsigned int)v2);
        }
      }
      *((_BYTE *)this + 377) = 1;
      v12 = 0LL;
      v13 = this;
      v3 = wil::com_weak_query<CActionCenterExperienceManager *>(&v14, &v13);
      wil::com_ptr_t<Windows::Internal::Shell::TaskFlow::DataEngine::ISnapSignalData,wil::err_exception_policy>::operator=(
        &v12,
        v3);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v14);
      v4 = lambda_bf3a05332e284c078092dab55d26056a_::_lambda_bf3a05332e284c078092dab55d26056a_(
             &v10,
             (__int64)this,
             &v12);
      v8 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_c1a8a92f8f8f89c040eaa04a105f8019___(
             v6,
             v5,
             v7,
             v4);
      AgileRegistrationList::Item::~Item((AgileRegistrationList::Item *)&v10);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1085LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
          (const char *)(unsigned int)v8);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v12);
    }
  }
  return 0LL;
}
