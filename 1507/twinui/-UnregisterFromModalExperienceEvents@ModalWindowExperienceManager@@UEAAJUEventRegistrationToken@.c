/*
 * XREFs of ?UnregisterFromModalExperienceEvents@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1804FB1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Remove@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QEAAJUEventRegistrationToken@@@Z @ 0x1804F9770 (-Remove@-$AsyncEventSourceT@U-$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperie.c)
 *     ?_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1804FBF9C (-_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV-$share.c)
 */

__int64 __fastcall ModalWindowExperienceManager::UnregisterFromModalExperienceEvents(
        ModalWindowExperienceManager *this,
        struct EventRegistrationToken a2)
{
  int ViewInfoByToken; // eax
  unsigned int v4; // ebx
  int v5; // eax
  std::_Ref_count_base *v7[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+40h] [rbp+8h] BYREF
  __int64 value; // [rsp+48h] [rbp+10h] BYREF

  value = a2.value;
  *(_OWORD *)v7 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 112, (__int64)&lpCriticalSection);
  ViewInfoByToken = ModalWindowExperienceManager::_FindViewInfoByToken((char *)this - 96, &value, v7);
  v4 = ViewInfoByToken;
  if ( ViewInfoByToken >= 0 )
  {
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
    v5 = wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::Remove(
           *((RTL_SRWLOCK **)v7[0] + 8),
           *((struct IUnknown **)v7[0] + 4));
    v4 = v5;
    if ( v5 >= 0 )
      v4 = 0;
    else
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2EF,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2ED,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)ViewInfoByToken);
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
  }
  if ( v7[1] )
    std::_Ref_count_base::_Decref(v7[1]);
  return v4;
}
