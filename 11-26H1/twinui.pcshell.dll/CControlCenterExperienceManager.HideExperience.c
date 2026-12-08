/*
 * XREFs of ?HideExperience@CControlCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?Hide@CControlCenterExperienceManager@@UEAAJPEAUHSTRING__@@E@Z
 * Callees:
 *     ??$com_weak_query@PEAVCControlCenterExperienceManager@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVCControlCenterExperienceManager@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1Item@AgileRegistrationList@@QEAA@XZ
 *     ??4?$com_ptr_t@UISnapSignalData@DataEngine@TaskFlow@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RaiseHideExperienceRequestedEvent@CControlCenterExperienceManager@@AEAAJ_N_K11@Z
 *     _lambda_bf3a05332e284c078092dab55d26056a_::_lambda_bf3a05332e284c078092dab55d26056a_
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_e42ff9ffcd3368a4558d518826f3b602___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CControlCenterExperienceManager::HideExperience(CControlCenterExperienceManager *this)
{
  int v2; // eax
  __int64 *v3; // rax
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  volatile signed __int32 *v7; // r8
  int v8; // ebx
  HSTRING_HEADER v10; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  CControlCenterExperienceManager *v13; // [rsp+58h] [rbp+10h] BYREF
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF

  if ( *((_DWORD *)this + 40) == 2 )
  {
    v2 = CControlCenterExperienceManager::RaiseHideExperienceRequestedEvent(this, *((_BYTE *)this + 768));
    if ( v2 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1206LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v2);
    }
    *((_BYTE *)this + 454) = 1;
    v12 = 0LL;
    v13 = this;
    v3 = wil::com_weak_query<CControlCenterExperienceManager *>(&v14, (__int64 *)&v13);
    wil::com_ptr_t<Windows::Internal::Shell::TaskFlow::DataEngine::ISnapSignalData,wil::err_exception_policy>::operator=(
      &v12,
      v3);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v14);
    v4 = lambda_bf3a05332e284c078092dab55d26056a_::_lambda_bf3a05332e284c078092dab55d26056a_(&v10, (__int64)this, &v12);
    v8 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_e42ff9ffcd3368a4558d518826f3b602___(v6, v5, v7, v4);
    AgileRegistrationList::Item::~Item((AgileRegistrationList::Item *)&v10);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1228LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v12);
  }
  return 0LL;
}
