/*
 * XREFs of ?UnregisterViewCoordinatorEvents@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ??1UndockedSearchAppExperienceManager@@UEAA@XZ
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 *     ?Hide@UndockedSearchAppExperienceManager@@UEAAJXZ
 *     ?HideWithArgs@UndockedSearchAppExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??1_parameters_@?4??cancel_asynchronously@?$await_adapter@U?$IAsyncOperation@W4GamingPostureSystemDialogResult@Posture@GamingExperiences@Internal@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@CA?AUfire_and_forget@4@U?$IAsyncOperation@W4GamingPostureSystemDialogResult@Posture@GamingExperiences@Internal@Windows@winrt@@@Foundation@Windows@4@@Z@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?HasRegisterViewCoordinatorEvents@UndockedSearchAppExperienceManager@@AEAA_NXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_29bac85c686e46317a18359d2b1a2026_::_lambda_29bac85c686e46317a18359d2b1a2026_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_29bac85c686e46317a18359d2b1a2026___
 */

// Hidden C++ exception states: #wind=1
void __fastcall UndockedSearchAppExperienceManager::UnregisterViewCoordinatorEvents(
        UndockedSearchAppExperienceManager *this)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF
  RTL_SRWLOCK *v10; // [rsp+68h] [rbp+20h] BYREF

  if ( UndockedSearchAppExperienceManager::HasRegisterViewCoordinatorEvents((RTL_SRWLOCK *)this) )
  {
    wil::AcquireSRWLockExclusive(&v10, (RTL_SRWLOCK *)this + 38);
    v9 = *((_QWORD *)this + 40);
    *((_QWORD *)this + 40) = 0LL;
    v8 = *((_QWORD *)this + 41);
    *((_QWORD *)this + 41) = 0LL;
    v2 = lambda_29bac85c686e46317a18359d2b1a2026_::_lambda_29bac85c686e46317a18359d2b1a2026_(
           v6,
           (__int64 *)this + 39,
           &v9,
           &v8);
    v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_29bac85c686e46317a18359d2b1a2026___(
           v4,
           v3,
           *((_DWORD *)this + 42),
           v2);
    `winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<enum winrt::Windows::Internal::GamingExperiences::Posture::GamingPostureSystemDialogResult>,1>::cancel_asynchronously'::`5'::_parameters_::~_parameters_((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v6);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        4164LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
        (const char *)(unsigned int)v5,
        v6[0]);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v10);
  }
}
